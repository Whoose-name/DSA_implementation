#include <iostream>

using namespace std;

// the video i used to study linked list is https://www.youtube.com/watch?v=LyuuqCVkP5I

class Node{
public:
    int data;
    Node* next;

    Node(int val){
        data=val;
        next=NULL;
    }
};

class List{
    Node* head;
    Node* tail;
public:
    List(){
        head=tail=NULL;
    }
    void push_front(int val){
        Node* newNode=new Node(val);
        if(head==NULL){
            head=tail=newNode;
            return;
        }else{
            newNode->next=head;
            head=newNode;
        }
    }
    void push_back(int val){
        Node* newNode=new Node(val);
        if(tail==NULL){
            head=tail=newNode;
            return;
        }else{
            //newNode->next=tail;
            tail->next=newNode;
            tail=newNode;
        }
    }

    void pop_front(){
        if(head==NULL) {
            cout<<"Linked list is empty"<<endl;
            return;
        }
        Node* temp=head;
        head=head->next;
        temp->next=NULL;
        delete temp;
    }
    void pop_back(){
        if(head==NULL){
            cout<<"Linked list is empty"<<endl;
            return;
        }
        Node* temp=head;
        while(temp->next!=tail){
            temp=temp->next;
        }
        temp->next=NULL;
        delete tail;
        tail=temp;
    }
    void insert(int val,int pos){
        Node* newNode=new Node(val);
        Node* temp=head;
        if(pos<0) return;
        else if(pos==0) push_front(val);
        else{
        for(int i=0;i<pos-1;i++){
            temp=temp->next;
        }
        newNode->next=temp->next;
        temp->next=newNode;}
    }
    void PrintLL(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }
        cout<<"NULL"<<endl;
    }

};

int main(){
    List ll;

    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);

    ll.PrintLL();

    ll.push_back(0);
    ll.push_back(-1);
    ll.push_back(-2);

    ll.PrintLL();

    ll.pop_front();

    ll.PrintLL();

    ll.pop_back();

    ll.PrintLL();

    ll.insert(9,2);
    ll.PrintLL();

    return 0;

}