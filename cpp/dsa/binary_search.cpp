#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
using namespace std;

class node{
    int data;
    node* left;
    node* right;
    node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
node* insert(node* root,int num){
    if(root==NULL){
        return new node(arr[0]);
    }
    if(num<root->data){
        root->left=insert(root->left,num);
    }
    else{
        root->right=insert(root->right,num);
    }
    return root;
}
bool search(node *root,int num){
    if(root==NULL){
        return 0;
    }
    if(root->data==num){
        return 1;
    }
    if(root->data<num){
        return search(root->right,num);
    }
    else{
        return search(root->left,num);
    }
}
node* del_bin(node *root,int num){
    if(root==NULL){
        return NULL;
    }
    if(root->data==num){
        if(root->left==NULL && root->righ==NULL){
            delete root;
            return NULL;
        }
        if(root->left==NULL){
            node *temp=root;
            delete root;
            return temp->right;
        }
        if(root->right==NULL){
            node *temp=root;
            delete root;
            return temp->left;
        }
        else{
            node *temp=root;
            if(temp->right!=NULL){
                temp=temp->right;
            }
            while(temp->left!=NULL){
                temp=temp->left;
            }
            root->data=temp->data;
            if(temp->right!=NULL){
                return temp->right;
            } 
            
        }
    }
}
int main(){
    int arr[]={4,3,2,5,6,7,4,3};
    node *root=NULL;
    root=insert(root,arr[i]);

}