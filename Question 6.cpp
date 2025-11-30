#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* buildTree(int data) {
    if(data == -1) return NULL;
    Node* n = new Node();
    n->data = data;
    n->left = n->right = NULL;
    return n;
}

int seen[10000] = {0};
bool duplicateFound = false;

void check(Node* root) {
    if(root == NULL) return;
    if(seen[root->data] == 1) {
        duplicateFound = true;
        return;
    }
    seen[root->data] = 1;
    check(root->left);
    check(root->right);
}

int main() {
    int n;
    cin >> n;

    Node* nodes[1000];
    for(int i=0;i<n;i++){
        int x;
        cin >> x; 
        nodes[i] = buildTree(x);
    }

    for(int i=0;i<n;i++){
        int l, r;
        cin >> l >> r;
        if(l != -1) nodes[i]->left = nodes[l];
        if(r != -1) nodes[i]->right = nodes[r];
    }

    check(nodes[0]);

    if(duplicateFound) cout<<"Duplicates Found";
    else cout<<"No Duplicates";
}
//output
//5
//5 3 7 2 3
//1 2
//3 4
//-1 -1
//-1 -1
//-1 -1
//Duplicates Found

