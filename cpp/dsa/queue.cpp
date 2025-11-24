#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
#include <queue>
#include <stack>
#include <unordered_map>
using namespace std;
//using stl
/*int main(){
    queue<int> q;
    q.push(34);
    q.push(45);
    q.push(12);
    q.push(56);
    cout<<q.size()<<endl;
    cout<<q.front()<<endl;
    cout<<q.back()<<endl;
    q.pop();
    q.pop();
    q.pop();
    q.pop();
    if(q.empty()){
        cout<<"queue is empty"<<endl;
    }
    else{
        cout<<"queue is not empty"<<endl;
    }
}*/
//making a class
/*class myqueue{
public:
    int size;
    int start{-1};
    int end{-1};
    int *arr;

    myqueue(int size){
        this->size=size;
        arr=new int[size];
        start=0;
        end=0;
    }
    
    void put(int value){
        if(end==size){
            cout<<"queue is full can not insert"<<endl;
        }
        else{
        arr[end]=value;
        end++;
        }
    }

    void remove(){
        if(end==0){
            cout<<"queue is empty"<<endl;
        }
        else{
        start++;
        }
    }
    int viewf(){
        if(start<0){
            cout<<"queue is empty"<<endl;
        }
        else{
        return arr[start];
        }
    }
    int viewb(){
        if(end==0){
            cout<<"queue is empty"<<endl;
        }
        else{
        return arr[end-1];
        }
    }

};

int main(){
    myqueue s1(5);
    s1.put(69);
    s1.put(56);
    s1.put(44);
    s1.put(11);
    s1.put(45);
    s1.put(34);
    s1.remove();
    cout<<s1.viewf()<<endl;
    cout<<s1.viewb()<<endl;
}
*/

//deque
/*int main(){
    deque<int> d;
    d.push_front(6967);
    d.push_front(693);
    d.push_front(6932);
    d.push_front(691);
    d.push_front(62);
    d.push_front(33);
    cout<<d.front()<<endl;
    cout<<d.back()<<endl;
    d.pop_front();
    d.pop_back();
    cout<<d.front()<<endl;

}*/

//reversing of a queue using a stack time and space complexity of O(n)
/*int main(){
    stack<int> s;
    queue<int> q;
    q.push(3);
    q.push(6);
    q.push(5);
    q.push(2);
    for(int i=0;i<4;i++){
    s.push(q.front());
    q.pop();
    }
    for(int i=0;i<4;i++){
        q.push(s.top());
        s.pop();       
    }  
    for(int i=0;i<4;i++){
        cout<<q.front()<<" ";
        q.pop();
    }  
}*/

//reversing the first k elements of a queue

/*int reverse(int k,queue<int> &q,int size){
    stack<int> s;
    for(int i=0;i<k;i++){
        s.push(q.front());
        q.pop();
    }
    for(int i=0;i<k;i++){
        q.push(s.top());
        s.pop();
    }
    for(int i=0;i<size-k;i++){
        q.push(q.front());
        q.pop();
    }
}

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    reverse(3,q,5);
    while(q.empty()==false){
        cout<<q.front()<<" ";
        q.pop();
    }
}*/


//first non repeating charater of a list using a queue
/*int main(){
    unordered_map<char,int> m;
    queue<char> q;
    for(int i=0;i<5;i++){
        char x;
        cout<<"enter the char";
        cin>>x;
        m[x]++;
        q.push(x);
    }
    cout<<q.front()<<" ";
    q.pop();
    for(int i=0;i<4;i++){
        if(m[q.front()]>1){
            q.pop();
            cout<<"#"<<" ";
        }
        else{
            cout<<q.front()<<" ";
            q.pop();
        } 
    }


}*/

int main(){
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    int a;
    int b;
    for(int i=0;i<3;i++){
        a=q.front();
        q.pop();
        b=q.front();
    }
}