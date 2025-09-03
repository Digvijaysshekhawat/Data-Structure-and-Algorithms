#include <iostream>
#include <vector>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

Node* buildTree(const vector<int>& preOrderInput, int& idx) {
    if (idx >= preOrderInput.size()) {
        return NULL;
    }

    if (preOrderInput[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(preOrderInput[idx]);
    idx++;
    root->left = buildTree(preOrderInput, idx);
    idx++;
    root->right = buildTree(preOrderInput, idx);

    return root;
}

void InOrderTraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    InOrderTraversal(root->left);
    cout << root->data << " ";
    InOrderTraversal(root->right);
}

int main() {
    vector<int> preOrderInput = {1, 2, -1, -1, 3, 4, -1, -1, -5};
    int idx = 0;
    Node* root = buildTree(preOrderInput, idx);
    InOrderTraversal(root);
    cout << endl;
    return 0;
}