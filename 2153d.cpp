#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
const int MAXN = 400010;
const ll INF = 1LL << 60;

ll a[2 * MAXN];
ll pref[2 * MAXN];
vector<int> tree[4 * MAXN];
vector<ll> psum[4 * MAXN];
ll dp[2 * MAXN];
int N;

void build(int node, int nl, int nr) {
  if (nl == nr) {
    tree[node] = {(int)a[nl]};
    psum[node] = {0, a[nl]};
    return;
  }
  int mid = (nl + nr) / 2;
  build(2 * node, nl, mid);
  build(2 * node + 1, mid + 1, nr);
  tree[node].resize(tree[2 * node].size() + tree[2 * node + 1].size());
  merge(tree[2 * node].begin(), tree[2 * node].end(), tree[2 * node + 1].begin(), tree[2 * node + 1].end(), tree[node].begin());
  psum[node].resize(tree[node].size() + 1);
  psum[node][0] = 0;
  for (size_t j = 1; j <= tree[node].size(); ++j) {
    psum[node][j] = psum[node][j - 1] + tree[node][j - 1];
  }
}

void get_nodes(int l, int r, int node, int nl, int nr, vector<int>& nodes) {
  if (l > nr || r < nl) return;
  if (l <= nl && nr <= r) {
    nodes.push_back(node);
    return;
  }
  int mid = (nl + nr) / 2;
  get_nodes(l, r, 2 * node, nl, mid, nodes);
  get_nodes(l, r, 2 * node + 1, mid + 1, nr, nodes);
}

ll query_count(int l, int r, ll v, vector<int>& nodes) {
  ll res = 0;
  for (int id : nodes) {
    auto it = upper_bound(tree[id].begin(), tree[id].end(), v);
    res += it - tree[id].begin();
  }
  return res;
}

ll query_sum(int l, int r, ll v, vector<int>& nodes) {
  ll res = 0;
  for (int id : nodes) {
    auto it = upper_bound(tree[id].begin(), tree[id].end(), v);
    int pos = it - tree[id].begin();
    res += psum[id][pos];
  }
  return res;
}

ll find_kth(int l, int r, int k) {
  ll low = 0, high = 1000000001LL;
  while (low < high) {
    ll mid = low + (high - low) / 2;
    vector<int> nodes;
    get_nodes(l, r, 1, 1, N, nodes);
    if (query_count(l, r, mid, nodes) >= k) {
      high = mid;
    } else {
      low = mid + 1;
    }
  }
  return low;
}

ll get_cost(int l, int r) {
  int len = r - l + 1;
  if (len < 2) return INF;
  int k = (len + 1) / 2;
  ll med = find_kth(l, r, k);
  ll v = med - 1;
  vector<int> nodes;
  get_nodes(l, r, 1, 1, N, nodes);
  ll sum_less = query_sum(l, r, v, nodes);
  ll count_less = query_count(l, r, v, nodes);
  ll total_s = pref[r] - pref[l - 1];
  int total_c = len;
  ll sum_ge = total_s - sum_less;
  ll count_ge = total_c - count_less;
  ll abs_sum = sum_ge - med * count_ge + med * count_less - sum_less;
  return abs_sum;
}

void compute(int left, int right, int optleft, int optright) {
  if (left > right) return;
  int mid = (left + right) / 2;
  pair<ll, int> best = {INF, -1};
  for (int k = optleft; k <= min(mid - 2, optright); ++k) {
    ll cur = dp[k] + get_cost(k + 1, mid);
    if (cur < best.first) {
      best = {cur, k};
    }
  }
  dp[mid] = best.first;
  int opt = best.second;
  compute(left, mid - 1, optleft, opt);
  compute(mid + 1, right, opt, optright);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin >> t;
  for (int test = 0; test < t; ++test) {
    int n;
    cin >> n;
    N = 2 * n;
    for (int i = 1; i <= n; ++i) {
      cin >> a[i];
      a[n + i] = a[i];
    }
    pref[0] = 0;
    for (int i = 1; i <= N; ++i) {
      pref[i] = pref[i - 1] + a[i];
    }
    for (int i = 0; i < 4 * MAXN; ++i) {
      tree[i].clear();
      psum[i].clear();
    }
    build(1, 1, N);
    dp[0] = 0;
    for (int i = 1; i <= N; ++i) dp[i] = INF;
    compute(2, N, 0, N);
    ll ans = INF;
    for (int s = 0; s < n; ++s) {
      if (dp[s] < INF) {
        ans = min(ans, dp[s + n] - dp[s]);
      }
    }
    cout << ans << '\n';
  }
  return 0;
}