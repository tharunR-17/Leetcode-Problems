class Solution {
  public:
    vector<int> shortestPath(vector<vector<vector<int>>> &adj, int src, int dest) {
        int V = adj.size();
        const long long INF = 1e18;
        vector<long long> dist(V + 1, INF);

        // Min-heap storing {distance_to_dest, vertex}
        priority_queue<pair<long long, int>,
                       vector<pair<long long, int>>,
                       greater<pair<long long, int>>> pq;

        dist[dest] = 0;
        pq.push({0, dest});

        // 1. Reverse Dijkstra from dest
        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();

            if (d > dist[u]) continue;

            for (const auto &edge : adj[u - 1]) {
                int v = edge[0];
                int w = edge[1];
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        if (dist[src] == INF) return {-1};

        // 2. Greedily walk from src to dest picking the smallest valid neighbor
        vector<int> path;
        int curr = src;
        path.push_back(curr);

        while (curr != dest) {
            int bestNext = INT_MAX;
            for (const auto &edge : adj[curr - 1]) {
                int v = edge[0];
                int w = edge[1];
                if (dist[v] != INF && w + dist[v] == dist[curr]) {
                    bestNext = min(bestNext, v);
                }
            }
            curr = bestNext;
            path.push_back(curr);
        }

        return path;
    }
};

