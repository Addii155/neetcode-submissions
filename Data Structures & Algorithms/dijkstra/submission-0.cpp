class Solution {
   public:
    void solve(int curr, int dis, vector<bool>& isvis, unordered_map<int, int>& mp,
               unordered_map<int, vector<pair<int, int>>>& nmp) {
        if (isvis[curr]) return;
        isvis[curr] = 1;

        for (auto& it : nmp[curr]) {
            int nextNode = it.first;
            int weight = it.second;
            int total = dis + weight;

            if (mp[nextNode]==-1 ||  total < mp[nextNode]) {
                mp[nextNode] = total;
                solve(nextNode, total, isvis, mp, nmp);
            }
        }
    }
    unordered_map<int, int> shortestPath(int n, vector<vector<int>>& edges, int src) {
      unordered_map<int, vector<pair<int, int>>> adj;
        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            int w = edge[2];
            adj[u].push_back({v, w});
        }

        unordered_map<int, int> dist;
        for (int i = 0; i < n; ++i) {
            dist[i] = -1;
        }
        dist[src] = 0;

        // Min-heap of {distance_from_src, node}
        priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
        pq.push({0, src});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            // Skip outdated entries
            // if (dist[u] != -1 && d > dist[u]) continue;

            for (auto& [v, w] : adj[u]) {
                int newDist = d + w;
                if (dist[v] == -1 || newDist < dist[v]) {
                    dist[v] = newDist;
                    pq.push({newDist, v});
                }
            }
        }

        return dist;
    }
};
