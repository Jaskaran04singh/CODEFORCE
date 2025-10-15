#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>
#include <map>
#include <queue>

using namespace std;

vector<vector<int>> adj;

map<pair<int, int>, int> memo;


pair<int, int> bfs(int start, int n) {
    if (start == 0) return {0,0};
    vector<int> dist(n + 1, -1);
    queue<int> q;

    dist[start] = 0;
    q.push(start);
    int farthest_node = start;

    while (!q.empty()) {
        int u = q.front();
        q.pop();

        for (int v : adj[u]) {
            if (dist[v] == -1) {
                dist[v] = dist[u] + 1;
                q.push(v);
                if (dist[v] > dist[farthest_node]) {
                    farthest_node = v;
                }
            }
        }
    }
    return {farthest_node, dist[farthest_node]};
}

int count_branch_ops(int u, int p) {
   
    if (memo.count({u, p})) {
        return memo[{u, p}];
    }

  
    int child_ops_sum = 0;
    for (int v : adj[u]) {
        if (v == p) {
            continue; 
        }
        child_ops_sum += count_branch_ops(v, u);
    }
    

    int result = max(1, child_ops_sum);
    
  
    return memo[{u, p}] = result;
}


void solve() {
    int n;
    cin >> n;

    adj.assign(n + 1, vector<int>());
    vector<int> degree(n + 1, 0);

    for (int i = 0; i < n - 1; ++i) {
        int u, v;
        cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
        degree[u]++;
        degree[v]++;
    }

  
    pair<int, int> farthest_from_1 = bfs(1, n);
    pair<int, int> diameter_ep = bfs(farthest_from_1.first, n);`
    int diameter = diameter_ep.second;

    if (diameter <= 2) {
        cout << 0 << '\n';
        return;
    }

    int min_ops = n; 
    for (int c = 1; c <= n; ++c) {
        int current_ops = 0;
        memo.clear(); 

   
        for (int neighbor : adj[c]) {
     
            if (degree[neighbor] == 1) {
                continue;
            }

            current_ops += count_branch_ops(neighbor, c);
        }
        min_ops = min(min_ops, current_ops);
    }

    cout << min_ops << '\n';
}

int main() {
  
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}