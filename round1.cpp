#include <iostream>
#include <vector>
#include <queue>
#include <limits>

using namespace std;

class Solution {
public:
    vector<int> solve(int A, vector<int> &B, vector<vector<int>> &C, int D) {
        // A: number of markets (1 to A)
        // B: prices (B[i] corresponds to market i+1)
        // C: roads [u, v, w]
        // D: tax factor

        // 1. Build the adjacency list representation of the graph.
        // adj[i] stores pairs of {neighbor, road_price} for market i.
        vector<pair<int, int>> adj[A + 1];
        for (const auto& road : C) {
            int u = road[0];
            int v = road[1];
            int w = road[2];
            adj[u].push_back({v, w});
            adj[v].push_back({u, w}); // Roads are bi-directional
        }

        // 2. Initialize for Dijkstra's algorithm.
        // Use long long for costs to prevent potential integer overflow.
        long long travel_cost_factor = D + 1;
        vector<long long> min_costs(A + 1, numeric_limits<long long>::max());

        // Min-priority queue to store {cost, market_id}.
        // 'greater' makes it a min-heap.
        priority_queue<pair<long long, int>, vector<pair<long long, int>>, greater<pair<long long, int>>> pq;

        // Initialize costs with the price of buying locally at each market.
        // This is the "multi-source" part of the algorithm.
        for (int i = 0; i < A; ++i) {
            int market_id = i + 1;
            min_costs[market_id] = B[i];
            pq.push({(long long)B[i], market_id});
        }

        // 3. Run Dijkstra's algorithm.
        while (!pq.empty()) {
            long long current_cost = pq.top().first;
            int u = pq.top().second;
            pq.pop();

            // If we found a shorter path to 'u' already, skip this one.
            if (current_cost > min_costs[u]) {
                continue;
            }

            // Explore neighbors of the current market 'u'.
            for (auto& edge : adj[u]) {
                int v = edge.first;
                int w = edge.second;

                // Calculate the new potential cost for market 'v' if we travel from 'u'.
                // This is the cost to get oranges to 'u' plus the round-trip travel cost from 'u' to 'v'.
                long long new_cost = min_costs[u] + (long long)w * travel_cost_factor;

                // Relaxation step: If we found a cheaper way, update the cost and add to the queue.
                if (new_cost < min_costs[v]) {
                    min_costs[v] = new_cost;
                    pq.push({new_cost, v});
                }
            }
        }

        // 4. Format the output vector.
        vector<int> result;
        for (int i = 1; i <= A; ++i) {
            result.push_back(static_cast<int>(min_costs[i]));
        }

        return result;
    }
};