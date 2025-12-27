#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left;
    Node* right;
    int height;

    Node(int d){
        data=d;
        left=NULL;
        right=NULL;
        height=1;
    }
};

class BinaryTree{
    public:
    Node* createAvl(Node *root, int d);
    int getHeight(Node* root);
    int getBalance(Node* root);
    Node* rightRotation(Node* root);
    Node* leftRotation(Node* root);
    void preorder(Node *root);
};
void BinaryTree:: preorder(Node *root){

    if(root==NULL){
        return;
    }
    cout<<root->data<<"\t";
    preorder(root->left);
    preorder(root->right);

}

Node* BinaryTree:: leftRotation(Node* x){
    Node* y= x->right;
    Node* t2= y->left;

    y->left=x;
    x->right=t2;

    x->height=max(getHeight(x->left),getHeight(x->right))+1;
    y->height=max(getHeight(y->left),getHeight(y->right))+1;

    return y; 
}

Node* BinaryTree:: rightRotation(Node* y){
    Node* x=y->left;
    Node* t2=x->right;

    x->right=y;
    y->left=t2;

    y->height=max(getHeight(y->left),getHeight(y->right))+1;
    x->height=max(getHeight(x->left),getHeight(x->right))+1;

    return x;
}

int BinaryTree::getBalance(Node* root){
    if(root==NULL)
        return 0;

    return getHeight(root->left)-getHeight(root->right);
}

int BinaryTree:: getHeight(Node* root){
    if(root==NULL)
        return 0;
    return root->height;
}

Node* BinaryTree:: createAvl(Node *root, int d){
    if(root==NULL){
        Node* temp=new Node(d);
        return temp;
    }
    if(d<root->data)
        root->left=createAvl(root->left,d);
    else
        root->right=createAvl(root->right,d);

    root->height=max(getHeight(root->left),getHeight(root->right))+1;
    
    
    int balance= getBalance(root);
    
    if(balance>1 && root->left->data>d)//ll
    return rightRotation(root);

    if(balance<-1 && root->right->data<d)//rr
    return leftRotation(root);

    if(balance>1 && root->left->data>d){//lr
        root->left= leftRotation(root->left);
        return rightRotation(root);
    }

    if(balance<-1 && root->right->data>d){//rl
        root->right= rightRotation(root->right);
        return leftRotation(root);
    }
}
int main(){
    BinaryTree avl;
    Node *root=NULL;
    root=avl.createAvl(root,70);
    root=avl.createAvl(root,80);
    root=avl.createAvl(root,90);
    avl.preorder(root);
}