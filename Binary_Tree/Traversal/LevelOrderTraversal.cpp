#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void nthLevel(Node* root , int currLevel , int level){
    if(root == NULL) return;
    if(currLevel == level) {
        cout<<root->val<<" ";
        return;
    }
    nthLevel(root->left,currLevel+1,level);
    nthLevel(root->right,currLevel+1,level);
}

void nthLevelRev(Node* root , int currLevel , int level){
    if(root == NULL) return;
    if(currLevel == level) {
        cout<<root->val<<" ";
        return;
    }
    
    nthLevel(root->right,currLevel+1,level);
    nthLevel(root->left,currLevel+1,level);
}

int levels(Node* root){
    if(root==NULL) return -1;
    return 1 + max(levels(root->left),levels(root->right));
}

void levelOrderRev(Node* root){
    int n = levels(root);
    for(int i = 1;i<=n;i++){
        nthLevelRev(root,1,i);
        cout<<endl;
    }
    cout<<endl;
}

void levelOrder(Node* root){
    int n = levels(root);
    for(int i = 1;i<=n;i++){
        nthLevel(root,1,i);
        cout<<endl;
    }
    cout<<endl;
}

int main(){
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    Node* f = new Node(60);
    Node* g = new Node(70);
    Node* h = new Node(80);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    d->left = h;
    nthLevel(a,1,3);
    cout<<endl;
    levelOrder(a);
    levelOrderRev(a);

}