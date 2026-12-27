#include "tree.h"

void levelOrder(Node* root) {
    if (!root) return;
    queue<Node*> q;
    q.push(root);
    while (!q.empty()) {
        for (int i = q.size(); i > 0; i--) {      // one level per line
            Node* n = q.front(); q.pop();
            cout << n->data << ' ';
            if (n->left) q.push(n->left);
            if (n->right) q.push(n->right);
        }
        cout << '\n';
    }
}

int main() {
    Node* root = createTree();
    levelOrder(root);
    freeTree(root);
    return 0;
}
