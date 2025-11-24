#include <stdio.h>
#include <iostream>
using namespace std;
class MinHeap{
    public:
    int *arr;
    int size;
    int total_size;
    MinHeap(int value){
        arr=new int[value];
        size=0;
        total_size=value;
    }
    void insert(int value){
        if(size==total_size){
            cout<<"heap overflow"<<endl;
            return;
        }
        arr[size]=value;
        int index=size;
        size++;
        while(index>0&&arr[(index-1)/2]>arr[index]){
            swap(arr[index],arr[(index-1)/2]);
            index=(index-1)/2;
        }

        cout<<arr[index]<<"inserter into the heap"<<endl;
    }
    void print(){
        for(int i=0;i<size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<"\n";
    }
    void Heapify(int index){
        int largest=index;
        int left=2*index+1;
        int right=2*index+2;
        if(left<size&&arr[left]<arr[largest]){
            largest=left;
        }
        if(right<size&&arr[right]<arr[largest]){
            largest=right;
        }
        if(largest!=index){
            swap(arr[index],arr[largest]);
            Heapify(largest);
        }
    }
    void del(){
        if(size==0){
            cout<<"stack underflow \n";
            return;
        }
        cout<<arr[0]<<"deleted from the heap \n";
        arr[0]=arr[size-1];
        size--;
        if(size==0){
            return ;
        }
        Heapify(0);
        
    }
};
int main(){
    
}