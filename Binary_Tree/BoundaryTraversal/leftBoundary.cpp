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

int levels(Node* root){
    if(root==NULL) return -1;
    return 1 + max(levels(root->left),levels(root->right));
}
void nthLevel(Node* root , int currLevel , int level){
    if(root == NULL) return;
    if(currLevel == level) {
        cout<<root->val<<" ";
        return;
    }
    nthLevel(root->left,currLevel+1,level);
    nthLevel(root->right,currLevel+1,level);
}
void levelOrder(Node* root){
    int n = levels(root);
    for(int i = 1;i<=n;i++){
        nthLevel(root,1,i);
        cout<<endl;
    }
    cout<<endl;
}

void leftPrint(Node* root){
    if(root->left == NULL && root->right == NULL) return;
    if(root->left != NULL || root->right !=NULL ){
         cout<<root->val<<" ";
    }
    if(root->left != NULL){
        leftPrint(root->left);
    }
    else{
        leftPrint(root->right);
    }
    
}
void rightprint(Node* root){
    if(root->left == NULL && root->right == NULL) return;
    if(root->right != NULL || root->left !=NULL ){
         cout<<root->val<<" ";
    }
    if(root->right != NULL){
        rightprint(root->right);
    }
    else{
        rightprint(root->left);
    }
}
void printLeafNode(Node* root){
    if(root == NULL) return;
    if(root->left == NULL && root->right == NULL){
        cout<<root->val<<" ";
        
    }
    printLeafNode(root->left);
    printLeafNode(root->right);
}
int main(){
    int arr[] = {1,2,3,4,5,INT_MIN,6,7,INT_MIN,8,INT_MIN,9,10,INT_MIN,11,INT_MIN,12,INT_MIN,13,INT_MIN,14,15,16,INT_MIN,17,INT_MIN,INT_MIN,18,INT_MIN,19,INT_MIN,INT_MIN,INT_MIN,20,21,22,23,INT_MIN,24,25,26,27,INT_MIN,INT_MIN,28};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
   levelOrder(root);
   cout<<endl;
   leftPrint(root);
   cout<<endl;
   rightprint(root);
   cout<<endl;
   printLeafNode(root);
}