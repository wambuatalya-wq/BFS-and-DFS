#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main()
{
    int vertices, edges;

    cout << "Enter number of vertices: ";
    cin >> vertices;

    cout << "Enter number of edges: ";
    cin >> edges;

    vector<vector<int>> graph(vertices);

    cout << "Enter the edges:\n";

    for (int i = 0; i < edges; i++)
    {
        int u, v;
        cin >> u >> v;

        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<bool> visited(vertices, false);
    stack<int> s;

    int start;
    cout << "Enter starting vertex: ";
    cin >> start;

    s.push(start);

    cout << "DFS Traversal: ";

    while (!s.empty())
    {
        int current = s.top();
        s.pop();

        if (!visited[current])
        {
            visited[current] = true;

            cout << current << " ";

            for (int neighbour : graph[current])
            {
                if (!visited[neighbour])
                {
                    s.push(neighbour);
                }
            }
        }
    }

    return 0;
}