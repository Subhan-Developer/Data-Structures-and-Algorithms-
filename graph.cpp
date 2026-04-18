#include <iostream>
#include <vector>
using namespace std;

class Graph {
private:
    int vertex;
    vector<vector<bool>> AdjMat;
    vector<vector<int>> AdjList;

public:
    Graph(int v) 
    {
        vertex = v;
        AdjMat.resize(vertex, vector<bool>(vertex, false));
        AdjList.resize(vertex);
    }

    void addEdge(int u, int v) {
        if (u >= vertex || v >= vertex) {
            cout << "Invalid vertices!\n";
            return;
        }
        AdjMat[u][v] = AdjMat[v][u] = true;
        AdjList[u].push_back(v);
        AdjList[v].push_back(u);
        cout << "Edge added successfully.\n";
    }

    void checkEdge(int u, int v) {
        if (u >= vertex || v >= vertex) {
            cout << "Invalid vertices!\n";
            return;
        }
        if (AdjMat[u][v])
            cout << "Edge exists between " << u << " and " << v << endl;
        else
            cout << "No edge between " << u << " and " << v << endl;
    }

    void displayMatrix() {
        cout << "\nAdjacency Matrix:\n";
        for (int i = 0; i < vertex; i++) {
            for (int j = 0; j < vertex; j++)
                cout << AdjMat[i][j] << " ";
            cout << endl;
        }
    }

    void displayList() {
        cout << "\nAdjacency List:\n";
        for (int i = 0; i < vertex; i++) {
            cout << i << " -> ";
            for (int j : AdjList[i])
                cout << j << " ";
            cout << endl;
        }
    }
};

int main() {
    int vertex, choice;
    cout << "Enter number of vertices: ";
    cin >> vertex;

    Graph g(vertex);

    do {
        cout << "\n----- GRAPH MENU -----\n";
        cout << "1. Add Edge\n";
        cout << "2. Display Matrix\n";
        cout << "3. Display List\n";
        cout << "4. Check Edge\n";
        cout << "0. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        int u, v;
        switch (choice) {
            case 1:
                cout << "Enter vertices u and v: ";
                cin >> u >> v;
                g.addEdge(u, v);
                break;
            case 2:
                g.displayMatrix();
                break;
            case 3:
                g.displayList();
                break;
            case 4:
                cout << "Enter vertices u and v to check edge: ";
                cin >> u >> v;
                g.checkEdge(u, v);
                break;
            case 0:
                cout << "Exiting program...\n";
                break;
            default:
                cout << "Invalid choice!\n";
        }
    } while (choice != 0);

    return 0;
}
