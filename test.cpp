// // CODE FOR GRAPH USING ADJACENCY MATRIX
// // #include <iostream>     // For input/output
// // #include <vector>       // STL vector
// // using namespace std;


// // // Graph class using adjacency matrix
// // class GraphMatrix {
// // private:
// //     // 2D vector to store adjacency matrix
// //     vector<vector<int>> matrix;

// // public:
// //     // Constructor: initializes graph with v vertices
// //     GraphMatrix(int v = 0) {
// //         // Create v x v matrix filled with 0
// //         matrix.resize(v, vector<int>(v, 0));
// //     }

// //     // Function to add a new vertex
// //     void addVertex() {
// //         int v = matrix.size();  // current number of vertices

// //         // Add a new column (0) to each existing row
// //         for (auto &row : matrix)
// //             row.push_back(0);

// //         // Add a new row of size (v+1) initialized with 0
// //         matrix.push_back(vector<int>(v + 1, 0));

// //         cout << "Vertex added.\n";
// //     }

// //     // Function to delete a vertex
// //     void deleteVertex(int v) {
// //         // Check for valid vertex
// //         if (v < 0 || v >= matrix.size()) {
// //             cout << "Invalid vertex.\n";
// //             return;
// //         }

// //         // Remove the row corresponding to vertex v
// //         matrix.erase(matrix.begin() + v);

// //         // Remove the column corresponding to vertex v
// //         for (auto &row : matrix)
// //             row.erase(row.begin() + v);

// //         cout << "Vertex deleted.\n";
// //     }

// //     // Function to add an undirected edge
// //     void addEdge(int u, int v) {
// //         // Check valid vertices
// //         if (u >= 0 && v >= 0 && u < matrix.size() && v < matrix.size()) {
// //             matrix[u][v] = 1;   // edge u → v
// //             matrix[v][u] = 1;   // edge v → u
// //             cout << "Edge added.\n";
// //         }
// //     }

// //     // Function to delete an edge
// //     void deleteEdge(int u, int v) {
// //         if (u >= 0 && v >= 0 && u < matrix.size() && v < matrix.size()) {
// //             matrix[u][v] = 0;
// //             matrix[v][u] = 0;
// //             cout << "Edge deleted.\n";
// //         }
// //     }

// //     // Display adjacency matrix
// //     void display() {
// //         cout << "Adjacency Matrix:\n";
// //         for (auto &row : matrix) {
// //             for (int val : row)
// //                 cout << val << " ";
// //             cout << endl;
// //         }
// //     }
// // };

// // // ---------------- MAIN FUNCTION ----------------
// // int main() {
// //     GraphMatrix g(3);   // Create graph with 3 vertices

// //     g.addEdge(0, 1);
// //     g.addEdge(1, 2);
// //     g.display();

// //     g.addVertex();      // Add vertex 3
// //     g.addEdge(2, 3);
// //     g.display();

// //     g.deleteVertex(1);  // Delete vertex 1
// //     g.display();

// //     g.deleteEdge(0, 1);
// //     g.display();

// //     return 0;
// // }


// //CODE FOR GRAPH USING ADJANCENCY LIST
// #include <iostream>   // For I/O
// #include <vector>     // STL vector
// #include <list>       // STL list
// using namespace std;

// // Graph class using adjacency list
// class GraphList {
// private:
//     // Vector of lists to store adjacency list
//     vector<list<int>> adjList;

// public:
//     // Constructor: initialize graph with v vertices
//     GraphList(int v = 0) {
//         adjList.resize(v);   // Create v empty lists
//     }

//     // Add a new vertex
//     void addVertex() {
//         adjList.push_back(list<int>());  // Add empty list
//         cout << "Vertex added.\n";
//     }

//     // Add an undirected edge
//     void addEdge(int u, int v) {
//         // Validate vertices
//         if (u < 0 || v < 0 || u >= adjList.size() || v >= adjList.size()) {
//             cout << "Invalid edge.\n";
//             return;
//         }

//         // Add v to u's list and u to v's list
//         adjList[u].push_back(v);
//         adjList[v].push_back(u);

//         cout << "Edge added.\n";
//     }

//     // Delete an edge
//     void deleteEdge(int u, int v) {
//         if (u < 0 || v < 0 || u >= adjList.size() || v >= adjList.size())
//             return;

//         // Remove v from u's list and u from v's list
//         adjList[u].remove(v);
//         adjList[v].remove(u);

//         cout << "Edge deleted.\n";
//     }

//     // Delete a vertex
//     void deleteVertex(int v) {
//         if (v < 0 || v >= adjList.size()) {
//             cout << "Invalid vertex.\n";
//             return;
//         }

//         // Remove all edges pointing to vertex v
//         for (auto &lst : adjList)
//             lst.remove(v);

//         // Adjust vertex numbers greater than v
//         for (auto &lst : adjList) {
//             for (int &x : lst)
//                 if (x > v)
//                     x--;   // shift index
//         }

//         // Remove adjacency list of vertex v
//         adjList.erase(adjList.begin() + v);

//         cout << "Vertex deleted.\n";
//     }

//     // Display adjacency list
//     void display() {
//         cout << "Adjacency List:\n";
//         for (int i = 0; i < adjList.size(); i++) {
//             cout << i << " -> ";
//             for (int v : adjList[i])
//                 cout << v << " ";
//             cout << endl;
//         }
//     }
// };

// // ---------------- MAIN FUNCTION ----------------
// int main() {
//     GraphList g(3);   // Create graph with 3 vertices

//     g.addEdge(0, 1);
//     g.addEdge(1, 2);
//     g.display();

//     g.addVertex();    // Add vertex 3
//     g.addEdge(2, 3);
//     g.display();

//     g.deleteEdge(0, 1);
//     g.deleteVertex(1);
//     g.display();

//     return 0;
// }


//

//BFS and DFS for graph matrix(include queue)
// ---------- BFS using adjacency matrix ----------
// void BFS(int start) {
//     int n = matrix.size();

//     // Check for valid start vertex
//     if (start < 0 || start >= n) {
//         cout << "Invalid start vertex.\n";
//         return;
//     }

//     vector<bool> visited(n, false); // Track visited vertices
//     queue<int> q;

//     // Start BFS from the given vertex
//     visited[start] = true;
//     q.push(start);

//     cout << "BFS Traversal: ";

//     while (!q.empty()) {
//         int curr = q.front();
//         q.pop();

//         cout << curr << " ";

//         // Visit all adjacent vertices
//         for (int i = 0; i < n; i++) {
//             if (matrix[curr][i] == 1 && !visited[i]) {
//                 visited[i] = true;
//                 q.push(i);
//             }
//         }
//     }
//     cout << endl;
// }

// // ---------- DFS using adjacency matrix ----------
// void DFSUtil(int v, vector<bool> &visited) {
//     visited[v] = true;
//     cout << v << " ";

//     // Explore all adjacent vertices
//     for (int i = 0; i < matrix.size(); i++) {
//         if (matrix[v][i] == 1 && !visited[i]) {
//             DFSUtil(i, visited);
//         }
//     }
// }

// void DFS(int start) {
//     int n = matrix.size();

//     if (start < 0 || start >= n) {
//         cout << "Invalid start vertex.\n";
//         return;
//     }

//     vector<bool> visited(n, false);

//     cout << "DFS Traversal: ";
//     DFSUtil(start, visited);
//     cout << endl;
// }

//BFS and DFS for graph list(include queue)
// ---------- BFS using adjacency list ----------
// void BFS(int start) {
//     int n = adjList.size();

//     if (start < 0 || start >= n) {
//         cout << "Invalid start vertex.\n";
//         return;
//     }

//     vector<bool> visited(n, false);
//     queue<int> q;

//     visited[start] = true;
//     q.push(start);

//     cout << "BFS Traversal: ";

//     while (!q.empty()) {
//         int curr = q.front();
//         q.pop();

//         cout << curr << " ";

//         // Visit all neighbors
//         for (int neighbor : adjList[curr]) {
//             if (!visited[neighbor]) {
//                 visited[neighbor] = true;
//                 q.push(neighbor);
//             }
//         }
//     }
//     cout << endl;
// }

// // ---------- DFS using adjacency list ----------
// void DFSUtil(int v, vector<bool> &visited) {
//     visited[v] = true;
//     cout << v << " ";

//     for (int neighbor : adjList[v]) {
//         if (!visited[neighbor]) {
//             DFSUtil(neighbor, visited);
//         }
//     }
// }

// void DFS(int start) {
//     int n = adjList.size();

//     if (start < 0 || start >= n) {
//         cout << "Invalid start vertex.\n";
//         return;
//     }

//     vector<bool> visited(n, false);

//     cout << "DFS Traversal: ";
//     DFSUtil(start, visited);
//     cout << endl;
// }


// AVL TREE CODE
// #include <iostream>
// #include <algorithm>
// using namespace std;

// struct Node {
//     int data;
//     int height;
//     Node* left;
//     Node* right;

//     Node(int val) {
//         data = val;
//         height = 1;
//         left = right = nullptr;
//     }
// };

// /* Utility Functions */
// int getHeight(Node* node) {
//     if (node == nullptr)
//         return 0;
//     return node->height;
// }

// int getBalance(Node* node) {
//     if (node == nullptr)
//         return 0;
//     return getHeight(node->left) - getHeight(node->right);
// }

// /* Right Rotation (LL case) */
// Node* rightRotation(Node* y) {
//     Node* x = y->left;
//     Node* T2 = x->right;

//     x->right = y;
//     y->left = T2;

//     y->height = 1 + max(getHeight(y->left), getHeight(y->right));
//     x->height = 1 + max(getHeight(x->left), getHeight(x->right));

//     return x;
// }

// /* Left Rotation (RR case) */
// Node* leftRotation(Node* x) {
//     Node* y = x->right;
//     Node* T2 = y->left;

//     y->left = x;
//     x->right = T2;

//     x->height = 1 + max(getHeight(x->left), getHeight(x->right));
//     y->height = 1 + max(getHeight(y->left), getHeight(y->right));

//     return y;
// }

// /* AVL INSERTION */
// Node* insert(Node* node, int value) {

//     if (node == nullptr)
//         return new Node(value);

//     if (value < node->data)
//         node->left = insert(node->left, value);
//     else if (value > node->data)
//         node->right = insert(node->right, value);
//     else
//         return node;

//     node->height = 1 + max(getHeight(node->left), getHeight(node->right));

//     int balance = getBalance(node);

//     // LL
//     if (balance > 1 && value < node->left->data)
//         return rightRotation(node);

//     // RR
//     if (balance < -1 && value > node->right->data)
//         return leftRotation(node);

//     // LR
//     if (balance > 1 && value > node->left->data) {
//         node->left = leftRotation(node->left);
//         return rightRotation(node);
//     }

//     // RL
//     if (balance < -1 && value < node->right->data) {
//         node->right = rightRotation(node->right);
//         return leftRotation(node);
//     }

//     return node;
// }

// /* Minimum Value Node */
// Node* minValueNode(Node* node) {
//     Node* current = node;
//     while (current->left != nullptr)
//         current = current->left;
//     return current;
// }

// /* AVL DELETION */
// Node* deleteNode(Node* root, int value) {

//     if (root == nullptr)
//         return root;

//     if (value < root->data)
//         root->left = deleteNode(root->left, value);
//     else if (value > root->data)
//         root->right = deleteNode(root->right, value);
//     else {

//         // No child
//         if (root->left == nullptr && root->right == nullptr) {
//             delete root;
//             return nullptr;
//         }

//         // One child
//         if (root->left == nullptr) {
//             Node* temp = root->right;
//             delete root;
//             return temp;
//         }

//         if (root->right == nullptr) {
//             Node* temp = root->left;
//             delete root;
//             return temp;
//         }

//         // Two children
//         Node* temp = minValueNode(root->right);
//         root->data = temp->data;
//         root->right = deleteNode(root->right, temp->data);
//     }

//     root->height = 1 + max(getHeight(root->left), getHeight(root->right));
//     int balance = getBalance(root);

//     // LL
//     if (balance > 1 && getBalance(root->left) >= 0)
//         return rightRotation(root);

//     // LR
//     if (balance > 1 && getBalance(root->left) < 0) {
//         root->left = leftRotation(root->left);
//         return rightRotation(root);
//     }

//     // RR
//     if (balance < -1 && getBalance(root->right) <= 0)
//         return leftRotation(root);

//     // RL
//     if (balance < -1 && getBalance(root->right) > 0) {
//         root->right = rightRotation(root->right);
//         return leftRotation(root);
//     }

//     return root;
// }

// /* SEARCH (Same as BST) */
// Node* search(Node* root, int value) {
//     if (root == nullptr || root->data == value)
//         return root;

//     if (value < root->data)
//         return search(root->left, value);

//     return search(root->right, value);
// }

// /* Inorder Traversal */
// void inorder(Node* root) {
//     if (root == nullptr)
//         return;
//     inorder(root->left);
//     cout << root->data << " ";
//     inorder(root->right);
// }

// /* MAIN */
// int main() {
//     Node* root = nullptr;

//     root = insert(root, 10);
//     root = insert(root, 20);
//     root = insert(root, 30);
//     root = insert(root, 40);
//     root = insert(root, 50);
//     root = insert(root, 25);

//     cout << "Inorder traversal: ";
//     inorder(root);
//     cout << endl;

//     // Searching
//     int key = 25;
//     if (search(root, key))
//         cout << "Value " << key << " found\n";
//     else
//         cout << "Value " << key << " not found\n";

//     // Deletion
//     root = deleteNode(root, 40);

//     cout << "After deletion: ";
//     inorder(root);
//     cout << endl;

//     return 0;
// }

// BST CODE
// #include <iostream>
// using namespace std;

// struct Node {
//     int data;
//     Node* left;
//     Node* right;

//     Node(int val) {
//         data = val;
//         left = nullptr;
//         right = nullptr;
//     }
// };

// /* BST INSERTION */
// Node* insert(Node* root, int value) {

//     if (root == nullptr)
//         return new Node(value);

//     if (value < root->data)
//         root->left = insert(root->left, value);
//     else if (value > root->data)
//         root->right = insert(root->right, value);

//     return root;
// }

// /* MINIMUM VALUE NODE */
// Node* minValueNode(Node* node) {
//     Node* current = node;

//     while (current->left != nullptr)
//         current = current->left;

//     return current;
// }

// /* BST DELETION */
// Node* deleteNode(Node* root, int value) {

//     if (root == nullptr)
//         return root;

//     if (value < root->data)
//         root->left = deleteNode(root->left, value);

//     else if (value > root->data)
//         root->right = deleteNode(root->right, value);

//     else {
//         // No child
//         if (root->left == nullptr && root->right == nullptr) {
//             delete root;
//             return nullptr;
//         }

//         // One child
//         if (root->left == nullptr) {
//             Node* temp = root->right;
//             delete root;
//             return temp;
//         }

//         if (root->right == nullptr) {
//             Node* temp = root->left;
//             delete root;
//             return temp;
//         }

//         // Two children
//         Node* temp = minValueNode(root->right);
//         root->data = temp->data;
//         root->right = deleteNode(root->right, temp->data);
//     }

//     return root;
// }

// /* SEARCH (Same logic as AVL) */
// Node* search(Node* root, int value) {

//     if (root == nullptr || root->data == value)
//         return root;

//     if (value < root->data)
//         return search(root->left, value);

//     return search(root->right, value);
// }

// /* INORDER TRAVERSAL */
// void inorder(Node* root) {
//     if (root == nullptr)
//         return;

//     inorder(root->left);
//     cout << root->data << " ";
//     inorder(root->right);
// }

// /* MAIN FUNCTION */
// int main() {

//     Node* root = nullptr;

//     root = insert(root, 50);
//     root = insert(root, 30);
//     root = insert(root, 20);
//     root = insert(root, 40);
//     root = insert(root, 70);
//     root = insert(root, 60);
//     root = insert(root, 80);

//     cout << "Inorder traversal: ";
//     inorder(root);
//     cout << endl;

//     int key = 40;
//     if (search(root, key))
//         cout << "Value " << key << " found\n";
//     else
//         cout << "Value " << key << " not found\n";

//     root = deleteNode(root, 20);

//     cout << "After deletion: ";
//     inorder(root);
//     cout << endl;

//     return 0;
// }
