#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
using namespace std;

//linked list
/*class node{
public:
    float data;
    node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=NULL;
    for(int i=1;i<5;i++){
        node *temp=new node(i);
        temp->next=head;
        head=temp;
    }
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }
// Insert at the beginning
    node *head2;
    head2=new node(5);
    head2->next=head;
    head=head2;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        //cout<<temp->data<<endl;
    }
// Insert at the end
    node *tail,*temp;
    tail=new node(0);
    temp = head; // Initialize temp to head
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        //cout<<temp->data<<endl;
    }
// Insert at the middle 
    node *tem;
    temp=new node(7);
    tem=head;
    for(int i=1;i<2;i++){
        tem=tem->next;
    }
    temp->next=tem->next;
    tem->next=temp;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        //cout<<temp->data<<endl;
    }

//delete at the beginning 
    temp=head;
    temp=temp->next;
    head=temp;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        //cout<<temp->data<<endl;
    }

//delete at the end
    node *curr=head;
    node *prev;
    while(curr->next!=NULL){
        prev=curr;
        curr=curr->next;
    }
    delete curr;
    prev->next=NULL;
    temp=head;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        //cout<<temp->data<<endl;
    }
//at any particular position
    temp=head;
    prev=head;
    for (int i=0;i<1;i++){  //refers to the position of the element to be deleted 
        prev=temp;
        temp=temp->next;    
    }
    prev->next=temp->next;
    delete temp;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        // cout<<temp->data<<endl; // This line is removed to prevent segmentation fault
    }
}*/

//at a particular position when head is not given 
/*  temp=head;
    temp=temp->next;
    temp=temp->next;
    node *temp2=temp->next;
    temp->data=temp2->data;
    temp->next=temp2->next;
    delete temp2;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }


}*/

//reversing a linked list 
/*  prev = NULL;
    node *next = NULL;
    node *current = head;
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
        head = prev;
    }
    
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }
}*/

//middle of a linked list even number of terms
/*  temp=head;
    int x=1;
    while(temp->next!=NULL){
        x++;
        temp=temp->next;
    }
    temp=head;
    if((x % 2) == 0){
        cout<<(x/2)<<endl;
        for(int i=0;i<(x/2);i++){
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }*/

//middle of a linked list odd number of terms
    /*tail=new node(0);
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }*/
    /*temp=head;
    int x=1;
    while(temp->next!=NULL){
        x++;
        temp=temp->next;
    }
    temp=head;
    if((x % 2) == 0){
        cout<<(x/2)<<endl;
        for(int i=0;i<(x/2);i++){
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }
    else{
        for(int i=0;i<(x/2);i++){
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }*/
//middle of a list using fast and slow pointers 
    /*node *slow = head;
    node *fast = head;
    while(fast!=NULL && fast->next!=NULL){
        slow=slow->next;
        fast=fast->next->next;

    }
    cout<<slow->data<<endl;
*/

//rotating a list
/*class node{
    public:
    int data;
    node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=NULL;
    int x;
    for(int i=5;i>=1;i--){
        node *temp=new node((10*i));
        temp->next=head;
        head=temp;
    }
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }
    cout<<"enter the number of times you want to rotate the linked list :";
    cin>>x;
    for(int i=0;i<x;i++){
        node *temp;
        node *prev;
        prev=NULL;
        temp=head;
        while(temp->next!=NULL)
        {
        prev=temp;
        temp=temp->next;
        }
        temp->next=head;
        prev->next=NULL;
        head=temp;
    }
    for (node *temp=head;temp!=NULL;temp=temp->next){
        cout<<temp->data<<endl;
    }
}*/

//deleting nth node from the end
//change the position from end to beginning by using n(total number of elements)-given position from the end+1
//rest is same as delete at any position


//deleting every kth node 
/*class node{
    public:
    int data;
    node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=NULL;
    int count=1;
    int x;
    for(int i=9;i>=1;i--){
        node *temp=new node((10*i));
        temp->next=head;
        head=temp;
    }
    node *temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }

    cout<<"give me the index you want to delete:";
    cin>>x;
    temp=head;
    node *prev=NULL;
    while(temp!=NULL){
        if(count==x){
            prev->next=temp->next;
            temp=temp->next;
            count=1; 
        }
        else
        {
            count++;
            prev=temp;
            temp=temp->next;
        }
    }
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
}*/

//to check if a linked list is pallindrom
/*class node{
    public:
    int data;
    node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=NULL;
    for(int i=9;i>=1;i--){
        node *temp=new node((10*i));
        temp->next=head;
        head=temp;
    }
    node *temp=head;
    while(temp!=NULL){
        //cout<<temp->data<<endl;
        temp=temp->next;
    }
    temp=head;
    node *temp2=NULL;
    while (temp->next!=NULL){
        //cout<<temp->data<<endl;
        temp=temp->next;
    }
    //cout<<temp->data<<endl;
    for(int i=8;i>=1;i--){
        temp2=new node((10*i));
        temp->next=temp2;
        temp=temp2;
    }
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    vector<int> data;
    vector<int> b;
    temp=head;
    while(temp!=NULL){
        data.push_back(temp->data);
        temp=temp->next;
    }
    b=data;
    reverse(data.begin(),data.end());
    for(auto i:data){
        //cout<<i<<endl;
    }
    if(b==data){
        cout<<"palindrom"<<endl;
    }
    else{
        cout<<"not pallindrom";
    }
}*/

//removing duplicate elements from the linked list 
/*class node{
public:
    float data;
    node *next;
    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=NULL;
    node *tail,*temp;
    for(int i=0;i<=2;i++){
    tail=new node(1);
    temp = head; // Initialize temp to head
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    }
    for(int i=0;i<=3;i++){
    tail=new node(2);
    temp = head; // Initialize temp to head
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    }
    tail=new node(3);
    temp = head; // Initialize temp to head
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=tail;
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
}*/

//merging two linked list 

class node{
    public:
    int data;
    node *next;

    node(int value){
        data=value;
        next=NULL;
    }
};
int main(){
    node *head;
    head=new node(1);
    node *temp=head;
    for(int i=2;i<10;i++){
        node *temp1=new node(i);
        temp->next=temp1;
        temp=temp1;
    }
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    cout<<"\n";
    cout<<"enter k";
    int k;
    cin>>k;
    temp=head;
    for(int i=0;i<k-1;i++){
        if (head != NULL) {
            head = head->next;
        }
    }
    for(int i=1;i<=k;i++){
        if(i%2==1){
            node *temp1=temp;
            node *temp2=temp->next;
            node *temp3=temp->next->next;
            temp3->next=temp2;
            temp2->next=temp1;
            temp1->next = temp3->next;
            for(int i=0;i<k;i++){
                temp=temp->next;
            }
        }
        else{
            for(int i=0;i<k;i++){
                temp=temp->next;
            }
        }
    }
    temp=head;
    while(temp!=NULL){
        cout<<temp->data<<endl;
        temp=temp->next;
    }
    
}



