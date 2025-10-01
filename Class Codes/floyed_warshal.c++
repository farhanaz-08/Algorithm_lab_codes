#include <iostream>
#include <vector>
#include <iomanip> // For std::setw to format output

#define INF 99999 // Representing infinity
#define V 4       // Number of vertices

using namespace std;

// Function to perform the Floyd-Warshall algorithm
void floydWarshall(vector<vector<int>> &graph)
{
    // Update the graph matrix in place
    for (int k = 0; k < V; k++)
    { // Intermediate vertex
        for (int i = 0; i < V; i++)
        { // Source vertex
            for (int j = 0; j < V; j++)
            { // Destination vertex
                // Update graph[i][j] to the shortest path using vertex k
                if (graph[i][k] != INF && graph[k][j] != INF &&
                    graph[i][j] > graph[i][k] + graph[k][j])
                {
                    graph[i][j] = graph[i][k] + graph[k][j];
                }
            }
        }
    }

    // Print the shortest path matrix
    cout << "Shortest paths between every pair of vertices:\n";
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
        {
            if (graph[i][j] == INF)
                cout << setw(7) << "INF"; // Format "INF" for better alignment
            else
                cout << setw(7) << graph[i][j]; // Format numbers for alignment
        }
        cout << endl;
    }
}

// Main function
int main()
{
    // Initial adjacency matrix
    vector<vector<int>> graph = {
        {0, 3, INF, 5},
        {2, 0, INF, 4},
        {INF, 1, 0, INF},
        {INF, INF, 2, 0}};

    floydWarshall(graph);

    return 0;
}
