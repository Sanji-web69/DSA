#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* left;
    Node* right;

    Node(){
        left=NULL;
        right=NULL;
    }
};

class BinaryTree{
    public:
    Node* insertNode(Node* root, int d);
    void inorder(Node* root);
    bool searchRec(Node* root, int d);
    bool searchIt(Node* root, int d);
    Node* deleteNode(Node*root,int d);
    int getMin(Node* root);
};
int BinaryTree:: getMin(Node*root){
  if(root==NULL)
        return -1;
  if(root->left==NULL)
    return root->data;
    Node* cur=root;
 while(cur->left!=NULL){
    cur=cur->left;
 }
 return cur->data;
}

Node* BinaryTree:: deleteNode(Node* root,int d){
      if(root==NULL)
        return NULL;
    if(root->data==d){
        if(root->left==NULL && root->right==NULL){
            free(root);
            return NULL;
        }
    }
    if(root->left!=NULL && root->right==NULL){
        Node* temp=root->left;
        free(root);
        return temp;
    }
    if(root->left==NULL && root->right!=NULL){
        Node* temp=root->right;
        free(root);
        return temp;
    }
    if(root->left!=NULL && root->right!=NULL){
        int mn=getMin(root->right);
            root->data=mn;
            deleteNode(root->right,mn);
            return root;
        }

    }



bool BinaryTree:: searchIt(Node* root, int d){
    if(root==NULL)
        return false;

    Node* cur=root;
    while(cur!=NULL){
        if(cur->data==d)
        return true;

        if(cur->data<d)
        cur=cur->right;

        else
        cur=cur->left;
    }
    return false;
}

bool BinaryTree:: searchRec(Node* root, int d){
    if(root==NULL)
        return false;
    
    if(root->data==d)
    return true;

    if(root->data>d)
        return searchRec(root->left,d);
    else
        return searchRec(root->right,d);
}

Node* BinaryTree:: insertNode(Node*root, int d){
    if(root==NULL){
        Node* temp=new Node;
        temp->data=d;
        return temp;
    }
    if(root->data<d){
        root->right=insertNode(root->right,d);
        return root;
    }
    else{
        root->left=insertNode(root->left,d);
        return root;
    }
}

void BinaryTree:: inorder(Node *root){

    if(root==NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<"\t";
    inorder(root->right);

}

int main(){
    Node* root=NULL;
    BinaryTree bst;
    root=bst.insertNode(root,40);
    bst.insertNode(root,50);
    bst.insertNode(root,60);
    bst.insertNode(root,30);
    bst.insertNode(root,35);
    bst.inorder(root);
    bst.searchIt(root,40)==true? cout<<"value found": cout<<"not found";
    bst.deleteNode(root,50);
    bst.inorder(root);

}