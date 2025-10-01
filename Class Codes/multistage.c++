#include <bits/stdc++.h>
using namespace std;

// Function to find the shortest path in a multistage graph
void multistageGraph(const vector<vector<int>> &graph, int stages)
{
    int V = graph.size();         // Number of vertices
    vector<int> cost(V, INT_MAX); // Minimum cost from each vertex to the destination
    vector<int> path(V);          // Path to reconstruct the solution
    int destination = V - 1;      // Destination vertex (last stage)

    // Initialize cost of the destination vertex to 0
    cost[destination] = 0;
    path[destination] = destination;

    // Compute the cost for all vertices from (V-2) to 0
    for (int i = V - 2; i >= 0; i--)
    {
        int minCost = INT_MAX;

        // Check all possible vertices connected to vertex i
        for (int j = i + 1; j < V; j++)
        {
            if (graph[i][j] != 0 && cost[j] + graph[i][j] < minCost)
            {
                minCost = cost[j] + graph[i][j];
                path[i] = j;
            }
        }

        cost[i] = minCost;
    }

    // Print the shortest cost and path
    cout << "Minimum cost: " << cost[0] << endl;

    cout << "Path: ";
    int current = 0;
    while (current != destination)
    {
        cout << current << " -> ";
        current = path[current];
    }
    cout << destination << endl;
}

// Main function
int main()
{
    // Multistage graph represented as an adjacency matrix
    // 0 indicates no direct edge
    vector<vector<int>> graph = {
        {0, 2, 1, 0},
        {0, 0, 0, 3},
        {0, 0, 0, 1},
        {0, 0, 0, 0}};

    int stages = 3; // Number of stages in the graph

    multistageGraph(graph, stages);

    return 0;
}
