#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int value){
        data=value;
        next=NULL;
    }
};

class Linklist{
    public:
    Node* head;

    Linklist(){
        head=NULL;
    }
    void insertAtBeginning(int val);
    void insertAtPosition(int val,int pos);
    void insertAtEnd(int val);
    void deleteNode(int val);
    bool search(int val);
    void display();
};

void Linklist::insertAtBeginning(int val){
    Node* newnode=new Node(val);
    
    newnode->next=head;
    head=newnode;
}

void Linklist::insertAtPosition(int val,int pos){
    if(pos<1){
        cout<<"Position should be greater than 1";
        return;
    }
    if(pos==1){
        insertAtBeginning(val);
        return;
    }
    Node* newnode=new Node(val);
    Node* temp=head;

    for(int i=1;temp!=NULL&&i<pos-1;i++){
        temp=temp->next;
    }
    if(temp==NULL){
        cout<<"out of range";
        delete newnode;
        return;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}

void Linklist::insertAtEnd(int val){
    Node* newnode=new Node(val);

    if(head==NULL){
        head=newnode;
        return;
    }

    Node* temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newnode;
}

void Linklist::deleteNode(int val){
    if(head==NULL){
        cout<<"list empty";
        return;
    }
    if(head->data==val){
        Node* temp=head;
        head=head->next;
        delete temp;
        return;
    }
    Node* temp=head;
    while(temp->next!=NULL && temp->next->data!=val){
        temp=temp->next;
    }
    if(temp->next==NULL){
        cout<<"value not found";
        return;
    }
    Node* todelete= temp->next;
    temp->next=todelete->next;
    delete(todelete);
}

bool Linklist::search(int val){
    Node* temp=head;
    while(temp!=NULL){
        if(temp->data==val)
            return true;
        temp=temp->next;
    }
    return false;
}

void Linklist::display(){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->data<<"---->";
        temp=temp->next;
    }
    cout<<"NULL"<<endl;
}

int main(){
    Linklist L;
    L.insertAtBeginning(1);
    L.insertAtPosition(2,2);
    L.insertAtEnd(3);
    L.display();
    L.search(3);
    L.search(4);
    L.deleteNode(2);
    L.display();
}
