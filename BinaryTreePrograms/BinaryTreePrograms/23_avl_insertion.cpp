#include <algorithm>
#include <iostream>
using namespace std;

struct Node {
    int data, height;
    Node *left, *right;
    Node(int v) : data(v), height(1), left(nullptr), right(nullptr) {}
};

int height(Node* n) { return n ? n->height : 0; }
void update(Node* n) { n->height = 1 + max(height(n->left), height(n->right)); }

Node* rotateRight(Node* y) {
    Node* x = y->left;
    y->left = x->right;
    x->right = y;
    update(y);
    update(x);
    return x;
}
Node* rotateLeft(Node* x) {
    Node* y = x->right;
    x->right = y->left;
    y->left = x;
    update(x);
    update(y);
    return y;
}

Node* insert(Node* r, int key) {
    if (!r) return new Node(key);
    if (key < r->data) r->left = insert(r->left, key);
    else if (key > r->data) r->right = insert(r->right, key);
    else return r;

    update(r);
    int balance = height(r->left) - height(r->right);
    if (balance > 1) {
        if (key > r->left->data) r->left = rotateLeft(r->left);     // LR
        return rotateRight(r);                                      // LL
    }
    if (balance < -1) {
        if (key < r->right->data) r->right = rotateRight(r->right); // RL
        return rotateLeft(r);                                       // RR
    }
    return r;
}

void print(Node* r, int depth) {
    if (!r) return;
    print(r->right, depth + 1);
    for (int i = 0; i < depth; i++) cout << "    ";
    cout << r->data << '\n';
    print(r->left, depth + 1);
}

void freeTree(Node* r) {
    if (!r) return;
    freeTree(r->left);
    freeTree(r->right);
    delete r;
}

int main() {
    int n = 0, x;
    cout << "How many values? ";
    cin >> n;
    cout << "Enter values: ";
    Node* root = nullptr;
    while (n-- > 0 && cin >> x) root = insert(root, x);
    cout << "AVL tree (rotated, root on the left):\n";
    print(root, 0);
    freeTree(root);
    return 0;
}
