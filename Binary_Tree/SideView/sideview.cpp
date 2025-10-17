#include<bits/stdc++.h>
using namespace std;
#include<queue>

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
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i = 1,j=2;
    Node* l;
    Node* r;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();

        if(arr[i] != INT_MIN) l = new Node(arr[i]);
        else l = NULL;
        if(j!=n && arr[j] != INT_MIN) r = new Node(arr[j]);
        else r = NULL;

       

        temp->left = l;
        temp->right = r;
        i+=2;
        j+=2;
        if(l != NULL) q.push(l);
        if(r != NULL) q.push(r);
    }
    return root;
}

int levels(Node* root){
    if(root == NULL) return 0;
    return 1 + max(levels(root->left),levels(root->right));
}

void nthOrder(Node* root , int curr , int level ,vector<int> & ans){
    if(root == NULL) return;
    if(curr == level){
        ans[curr] = root->val;
        return;
        
    }
    nthOrder(root->left,curr+1,level,ans);
    nthOrder(root->right,curr+1,level,ans);
}

vector<int> levelOrder(Node* root){
    vector<int>ans(levels(root),0);
    int n = ans.size();
    for(int i = 0;i<n;i++){
        nthOrder(root,0,i,ans);
        cout<<endl;
    }

    return ans;
}

int main(){
    int arr[] = {1,2,3,4,INT_MIN,INT_MIN,INT_MIN,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
    
    cout<<levels(root);
    cout<<endl;
    vector<int>v;

    v = levelOrder(root);
    for(int i = 0;i < v.size();i++){
        cout<<v[i]<<" ";
    }
}
