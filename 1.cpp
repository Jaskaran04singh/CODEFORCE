#include <iostream>
#include <vector>
#include <algorithm>
#include <queue>
#include <climits>
#include <tuple>

using namespace std;


using ll = long long;

int main() {
    

    int n, m, k;
    cin >> n >> m >> k;

    vector<int> locked(n);
    for (int i = 0; i < n; ++i) {
        cin >> locked[i];
    }

    vector<vector<pair<int, ll>>> adj(n);
    for (int i = 0; i < m; ++i) {
        int u, v;
        ll w;
        cin >> u >> v >> w;
        adj[u].emplace_back(v, w);
        adj[v].emplace_back(u, w); 
    }

    int start, dest;
    cin >> start >> dest;

    if (start == dest) {
        cout << 0 << '\n';
        return 0;
    }

    vector<vector<ll>> dist(n, vector<ll>(k + 1, LLONG_MAX));
    
    
    priority_queue<tuple<ll, int, int>, vector<tuple<ll, int, int>>, greater<>> pq;

  
    int initial_used = locked[start];

    if (initial_used <= k) {
        dist[start][initial_used] = 0;
        pq.emplace(0, start, initial_used);
    }

    while (!pq.empty()) {
       
        auto [d, u, used] = pq.top();
        pq.pop();

        if (d > dist[u][used]) {
            continue;
        }

        for (auto& edge : adj[u]) {
            int v = edge.first;
            ll w = edge.second;

            
            int new_used = used + locked[v];

            if (new_used <= k && d + w < dist[v][new_used]) {
                
                dist[v][new_used] = d + w;
              
                pq.emplace(dist[v][new_used], v, new_used);
            }
        }
    }

 
    ll ans = LLONG_MAX;
    for (int i = 0; i <= k; ++i) {
        ans = min(ans, dist[dest][i]);
    }
    if (ans == LLONG_MAX) {
        cout << "-1\n";
    } else {
        cout << ans << '\n';
    }

    return 0;
}