#include <bits/stdc++.h>
using namespace std;

const int INF = numeric_limits<int>::max();
const int V = 4; // Number of vertices

// Function to find the vertex with the minimum distance
int findMinDistance(const vector<int> &distance, const vector<bool> &visited)
{
    int min = INF, minIndex = -1;
    for (int i = 0; i < V; i++)
    {
        if (!visited[i] && distance[i] <= min)
        {
            min = distance[i];
            minIndex = i;
        }
    }
    return minIndex;
}

// Dijkstra's Algorithm
void dijkstra(const vector<vector<int>> &graph, int start)
{
    vector<int> distance(V, INF);   // Distance array
    vector<bool> visited(V, false); // Visited array

    distance[start] = 0; // Distance to source is 0

    // Process each vertex
    for (int count = 0; count < V - 1; count++)
    {
        int u = findMinDistance(distance, visited);
        visited[u] = true; // Mark as visited

        // Update distances of neighboring vertices
        for (int v = 0; v < V; v++)
        {
            if (!visited[v] && graph[u][v] && distance[u] != INF &&
                distance[u] + graph[u][v] < distance[v])
            {
                distance[v] = distance[u] + graph[u][v];
            }
        }
    }

    // Print the results
    cout << "Vertex\tDistance from Source\n";
    for (int i = 0; i < V; i++)
    {
        cout << i << "\t" << distance[i] << "\n";
    }
}

int main()
{
    vector<vector<int>> graph = {
        {0, 1, 4, 0},
        {1, 0, 2, 6},
        {4, 2, 0, 3},
        {0, 6, 3, 0}};

    int startVertex = 0; // Source vertex
    dijkstra(graph, startVertex);

    return 0;
}
