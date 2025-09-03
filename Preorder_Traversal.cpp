#include<iostream>
#include<vector>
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

int idx = -1;

Node* buildTree(vector<int>& PreOrder) {
    idx++;
    if (PreOrder[idx] == -1) {
        return NULL;
    }

    Node* root = new Node(PreOrder[idx]);
    root->left = buildTree(PreOrder);
    root->right = buildTree(PreOrder);
    return root;
}

void PreOrderTraversal(Node* root) {
    if (root == NULL) {
        return;
    }
    cout << root->data << " ";
    PreOrderTraversal(root->left);
    PreOrderTraversal(root->right);
}

int main() {
    vector<int> preOrder = {1, 2, -1, -1, 3, 4, -1, -1, 5, -1, -1};
    Node* root = buildTree(preOrder);
    PreOrderTraversal(root);
    cout << endl;
    return 0;
}
