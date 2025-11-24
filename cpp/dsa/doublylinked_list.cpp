#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
using namespace std;

//creation of doubly linked list+insertion at the last
class node{
public:
    int data;
    node *next;
    node *prev;
    node (int value){
        data=value;
        next=NULL;
        prev=NULL;
    }
};
int main(){
    node *head;
    head=new node(1);
    node *temp2=head;
    for(int i=2;i<=10;i++)
    { 
        node *temp;
        temp=new node(i);
        temp2->next=temp;
        temp->prev=temp2;
        temp2=temp;
    }
    node *temp=head;
    while(temp->next!=NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<temp->data<<endl;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->prev;
    }
//insertion at the beginning
    temp2=new node(0);
    head->prev=temp2;
    temp2->next=head;
    head=temp2;
    temp=head;
    while(temp!=NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }

//insertion at any particular position
    temp=head;
    int x;
    cout<<"tell me the posion in which you want to add the element";
    cin>>x;
    for(int i=1;i<x;i++){
        temp=temp->next;
    }
    temp2=new node(69);
    temp2->next=temp->next;
    temp->next->prev=temp2;
    temp2->prev=temp;
    temp->next=temp2;
    temp=head;
    while(temp->next!=NULL)
    {
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<temp->data<<endl;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->prev;
    }
    vector<int> ans;
    
}
