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

Node* constructBST(int arr[],int n){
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

        if(j !=n && arr[j] != INT_MIN){
            r = new Node(arr[j]);
        }
        else{
            r = NULL;
        }

        i += 2;
        j+=2;
        temp->left = l;
        temp->right = r;
        if(l != NULL) q.push(l);
        if(r != NULL) q.push(r);
    }

    return root;

}

void display(Node* root){
    if(root == NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}

void Inorder(Node* root){
    if(root == NULL) return;
   
    Inorder(root->left);
    cout<<root->val<<" ";
    Inorder(root->right);
}

void InorderRev(Node* root){
    if(root == NULL) return;
   
    InorderRev(root->right);
    cout<<root->val<<" ";
    InorderRev(root->left);
}
void GreaterNextSum(Node* root,int sum){
    if(root == NULL) return;
   
    GreaterNextSum(root->right,sum);
    root->val += sum;
    sum = root->val;
    cout<<root->val<<" ";
    GreaterNextSum(root->left,sum);
}


int main(){
    int arr[] = {4,2,5,1,3,INT_MIN,6};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = constructBST(arr,n);
    display(root);
    cout<<endl;
    Inorder(root);
    cout<<endl;
    InorderRev(root);
    cout<<endl;
    int sum = 0;
    GreaterNextSum(root,sum);
}