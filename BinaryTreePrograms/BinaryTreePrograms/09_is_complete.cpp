#include "tree.h"

// In level order, no node may appear after the first gap
bool isComplete(Node* root) {
    queue<Node*> q;
    q.push(root);
    bool gap = false;
    while (!q.empty()) {
        Node* n = q.front(); q.pop();
        if (!n) { gap = true; continue; }
        if (gap) return false;
        q.push(n->left);
        q.push(n->right);
    }
    return true;
}

int main() {
    Node* root = createTree();
    cout << (isComplete(root) ? "Complete" : "Not complete") << " binary tree" << endl;
    freeTree(root);
    return 0;
}
