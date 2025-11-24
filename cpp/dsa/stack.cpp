#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <stack>
#include <vector>
using namespace std;

/*string ifvalid(string s){
    stack<char> st;
    for(auto i:s){
        if(i=='(' or i=='{' or i=='['){
            st.push(i);
        }
        else if(st.empty()){
            return "No";
        }
        else{
            if(i==')' && st.top()=='('){
                st.pop();
            }
            if(i=='}' && st.top()=='{'){
                st.pop();
            }
            if(i==']' && st.top()=='['){
                st.pop();
            }
        }
    }
    if(st.empty()){
        return "yes";
    }
    else{
        return "no";
    }
}

int main(){
    string s;
    s="({[]}{";
    cout<<ifvalid(s)<<endl;
}*/

/*class stacks{
  //Properties 
    public:
    int top;
    int size;
    int *arr;
    stacks(int size){
        this->size=size;
        arr=new int[size];
        top=-1;
    }
   //Functions  
    void push(int value){
        if(top==size-1){
            cout<<"stack overflow"<<endl;
        }
        else{
            top++;
            arr[top]=value;
        }
    }
    void pop(){
        if(top==-1){
            cout<<"stack is empty"<<endl;
        }
        else{
            top--;
        }
    }
    void peak(){
        if(top==-1){
            cout<<"Stack is Empty"<<endl;
        }
        else{
            cout<<arr[top]<<endl;
        }
    }
    void isempty(){
        if(top==-1){
            cout<<"Stack is Empty"<<endl;
        }
        else{
            cout<<"not empty"<<endl;
        }
    }



};
int main(){
    stacks s1(5);
    s1.push(5);
    s1.push(67);
    s1.push(56);
    s1.peak();
    s1.isempty();
    s1.pop();
    s1.peak();
    s1.push(34);
    s1.push(23);
    s1.push(89);
    s1.push(2);



}*/

/*class stacks{
    public:
    stacks *next;
    int data;

    stacks(int value){
        data=value;
        next=NULL;
    }


    void push(int value,stacks *head){
        
        stacks *temp;
        stacks *temp2;
        temp2=head;
        temp=new stacks(value);
        while(temp2->next!=NULL){
            temp2=temp2->next;
        }
        temp2->next=temp;
            
    }
    void peak(stacks *head){
        stacks *temp;
        temp=head;
        while (temp->next!=NULL){
            temp=temp->next;
        }
        cout<<temp->data<<endl;
    }
    void pop(stacks *head){
        stacks *temp;
        temp=head;
        while (temp->next->next!=NULL){
            temp=temp->next;
        }
        temp->next=NULL;
    }
    void isempty(stacks *head){
        if(head==NULL){
            cout<<"stack is empty"<<endl;
        }
        else{
            cout<<"stack is not empty"<<endl;
        }
    }


};
int main(){
    stacks *head;
    head=new stacks(5);
    stacks s1(5);
    s1.push(4,head);
    s1.push(34,head);
    s1.peak(head);
    s1.isempty(head);
    s1.push(69,head);
    s1.peak(head);
    
}*/

//reverse a string using a stack

int main(){
    stack<char> st;
    string s;
    s="aditya";
    cout<<s[2]<<endl;
    cout<<s.front()<<endl;
    cout<<s.back()<<endl;
    for(auto i:s){
        st.push(i);
    }
    while(st.empty()==false){
        cout<<st.top()<<"";
        st.pop();
    }

}


