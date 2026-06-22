// #include <iostream>
// #include <vector>
// using namespace std;

// int main() {
//     int V = 4;
//     vector<int> adjList[V];

//     // Adding edges
//     adjList[0].push_back(1);
//     adjList[1].push_back(0);

//     adjList[0].push_back(2);
//     adjList[2].push_back(0);

//     adjList[1].push_back(3);
//     adjList[3].push_back(1);

//     // Display adjacency list
//     cout << "Adjacency List:\n";
//     for (int i = 0; i < V; i++) {
//         cout << i << ": ";
//         for (int neighbor : adjList[i]) {
//             cout << neighbor << " ";
//         }
//         cout << endl;
//     }

//     return 0;
// }



#include <iostream>
#include <vector>
using namespace std;

int main() {
    int V = 4;
    vector<int> adjList[V];    

    // Adding edges
    adjList[0].push_back(1);    //For directed graph
    adjList[1].push_back(0);

    adjList[0].push_back(2);
    adjList[2].push_back(0);

    adjList[1].push_back(3);
    adjList[3].push_back(1);

    // Display adjacency list
    cout << "Adjacency List:\n";
    for (int i = 0; i < V; i++) {
        cout << i << ": ";
        for (int neighbor : adjList[i]) {
            cout << neighbor << " ";
        }
        cout << endl;
    }

    return 0;
}
