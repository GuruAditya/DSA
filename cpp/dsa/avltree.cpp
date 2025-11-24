#include <stdio.h>
#include <iostream>
using namespace std;
class node{
    public:
    int data;
    int height;
    node *left;
    node *right;
    node(int value){
        data=value;
        height=1;
        left=NULL;
        right=NULL;
    }

};
int getheight(node *root){
    if(root==NULL){
        return 0;
    }
    return root->height;
}
int getbalance(node* root){
    return getheight(root->left)-getheight(root->right);
}
node* rightrotation(node *root){
    node *child=root->left;
    node *childright=child->right;
    child->right=root;
    root->left=childright;
    
    root->height=1+max(getheight(root->left),getheight(root->right));
    child->height=1+max(getheight(child->left),getheight(child->right));
    return child;
}
node* leftrotation(node *root){
    node *child=root->right;
    node *childleft=child->left;
    child->left=root;
    root->right=childleft;
    root->height=1+max(getheight(root->left),getheight(root->right));
    child->height=1+max(getheight(child->left),getheight(child->right));
    return child;
}
node* insert (node *root,int key){
    if(root==NULL){
        return new node(key);
    }
    else{
        if(root->data>key){
            root->left=insert(root->left,key);
        }
        else if(root->data<key){
            root->right=insert(root->right,key);
        }
        else{
            return root;
        }
    }

    root->height=1+max(getheight(root->left),getheight(root->right));
    int balance=getbalance(root);
    if(balance>1 && key<root->left->data){                                                                     //LL RR RL LR
        return rightrotation(root);
    }
    else if(balance<-1 && root->right->data<key){
        return leftrotation(root);
    }
    else if(balance>1 && root->left->data<key){
        root->left=leftrotation(root->left);
        return rightrotation(root);
    }
    else if(balance<-1 && root->right->data>key){
        root->right=rightrotation(root->right);
        return leftrotation(root);
    }
    else{
        return root;
    }
}
void preorder(node *root){
    if(root==NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
int main(){
    node *root = NULL;
    cout << "enter the first value :";
    root=insert(root,10);
    root=insert(root,20);
    root=insert(root,30);
    root=insert(root,50);
    root=insert(root,70);
    root=insert(root,5);
    root=insert(root,100);
    root=insert(root,95);
    
    cout<<"preorder :";
    preorder(root);
}