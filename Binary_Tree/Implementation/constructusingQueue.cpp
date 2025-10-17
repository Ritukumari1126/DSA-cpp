#include<bits/stdc++.h>
#include<queue>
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


Node* construct(int arr[] , int n){
    queue<Node*>q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i = 1,j=2;
    Node* l;
    Node* r;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        if(arr[i] != INT_MIN){
            l = new Node(arr[i]);
        }
        else{
            l = NULL;
        }

        if(j!= n && arr[j] != INT_MIN){
            r = new Node(arr[j]);
        }
        else{
            r = NULL;
        }
        i+=2;
        j+=2;
        temp->left = l;
        temp->right = r;
        if(l != NULL) q.push(l);
        if(r != NULL) q.push(r);
    }
    return root;
}

void printLevel(Node* root){
    queue<Node*>q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        
        if(temp->left != NULL) q.push(temp->left);
        if(temp->right != NULL) q.push(temp->right);
    }
}
int main(){
    int arr[] = {1,5,8,3,INT_MIN,5,8,INT_MIN,9,8,5,3,INT_MIN,INT_MIN,7,10,100};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
    printLevel(root);
}