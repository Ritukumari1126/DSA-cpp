#include<iostream>
using namespace std;

class Node{
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};


class Deque{
    public:
    Node* head;
    Node* tail;
    int size;
    Deque(){
        head = tail = NULL;
        size = 0;
    }

    void push_back(int val){
        Node* temp = new Node(val);
        if(size == 0){
            head = tail = temp;
        }
        else{
            tail->next = temp;
            temp->prev = tail;
            tail = temp;
        }
        size++;
    }

    void front_push(int val){
        Node* temp = new Node(val);
        if(size == 0){
            head = tail = temp;
        }
        else{
            temp->next = head;
            head->prev = temp;
            head = temp;
        }
        size++;
    }

    void pop_front(){
        Node* temp = head;
        if(size == 0){
            cout<<" subh chutti tha..";
        }
        head = head->next;
        if(head) head->prev = NULL;
        if(head == NULL){
            tail = NULL;
        }
        size--;
    }

    void pop_back(){
        if(size == 0){
            cout<<"Queue is empty..."<<endl;
            return;
        }
        else{
            Node* temp = tail->prev;
            temp->next = NULL;
            tail = temp;
            size--;
        }
    }

    int front(){
        if(size == 0){
            cout<<"Queue is empty.."<<endl;
            return -1;
        }
        return head->val;
    }

    int back(){
        if(size == 0){
            cout<<"Queue is empty..."<<endl;
            return -1;
        }
        return tail->val;
    }

    void display(){
        Node* temp = head;
        while(temp){
            cout<<temp->val<<" ";
            temp = temp->next;
        }
        cout<<endl;
    }

};

int main(){
    Deque DD;
    DD.back();
    DD.push_back(10);
    DD.push_back(20);
    DD.push_back(30);
    DD.push_back(40);
    DD.push_back(50);
    DD.push_back(60);
    DD.display();
    DD.front_push(100);
    DD.display();
    cout<<DD.front()<<endl;
    cout<<DD.back()<<endl;
    DD.pop_back();
    DD.pop_front();
    DD.display();
}