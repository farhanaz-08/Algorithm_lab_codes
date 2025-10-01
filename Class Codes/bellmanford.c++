#include <iostream>
#include <vector>
#include <climits> // For INT_MAX

using namespace std;

// Define the structure for edges
struct Edge
{
    int source, destination, weight;
};

// Function to implement the Bellman-Ford algorithm
void bellmanFord(int vertices, int edgesCount, vector<Edge> &edges, int source)
{
    // Step 1: Initialize distances
    vector<int> distance(vertices, INT_MAX);
    distance[source] = 0; // Distance to source is 0

    // Step 2: Relax all edges |V| - 1 times
    for (int i = 1; i <= vertices - 1; i++)
    {
        for (int j = 0; j < edgesCount; j++)
        {
            int u = edges[j].source;
            int v = edges[j].destination;
            int weight = edges[j].weight;
            if (distance[u] != INT_MAX && distance[u] + weight < distance[v])
            {
                distance[v] = distance[u] + weight;
            }
        }
    }

    // Step 3: Check for negative-weight cycles
    for (int j = 0; j < edgesCount; j++)
    {
        int u = edges[j].source;
        int v = edges[j].destination;
        int weight = edges[j].weight;
        if (distance[u] != INT_MAX && distance[u] + weight < distance[v])
        {
            cout << "Graph contains a negative-weight cycle\n";
            return;
        }
    }

    // Print the distances
    cout << "Vertex Distance from Source:\n";
    for (int i = 0; i < vertices; i++)
    {
        cout << i << "\t\t" << distance[i] << "\n";
    }
}

// Driver function
int main()
{
    // Define the graph (3 vertices, 3 edges)
    int vertices = 3;   // Number of vertices
    int edgesCount = 3; // Number of edges

    // Define edges: {source, destination, weight}
    vector<Edge> edges = {
        {0, 1, 4}, // Edge 0 → 1 with weight 4
        {0, 2, 5}, // Edge 0 → 2 with weight 5
        {1, 2, -3} // Edge 1 → 2 with weight -3
    };

    int source = 0; // Starting vertex

    // Call the Bellman-Ford algorithm
    bellmanFord(vertices, edgesCount, edges, source);

    return 0;
}
