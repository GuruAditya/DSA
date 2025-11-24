#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
using namespace std;

//selection sort  
/*int main(){
    int arr[9]={5,67,34,789,23,45,87,132,56};
    for(int i=0;i<8;i++){
        int min_index=i;
        for(int j=i+1;j<9;j++){
            if(arr[min_index]>arr[j]){
                min_index=j;
            }
        }
        swap(arr[i],arr[min_index]);
    }
    for(auto i:arr){
        cout<<i<<endl;
    }
}
*/
//bubble sort
/*int main(){
    int arr[9]={5,67,34,789,23,45,87,132,56};
    for(int i=1;i<9;i++){
        for(int j=0;j<9-i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
    }
    for(auto i:arr){
        cout<<i<<" ";
    }
}*/

//insertion sort
/*void insersort(int arr[],int size){
    for(int i=1;i<size;i++){
        int val=arr[i];
        int j=i-1;
        for(;j>=0;j--){
            if(arr[j]>val){
                arr[j+1]=arr[j];
            }
            else{
                break;
            }
        }
        arr[j+1]=val;
    }
}

int main(){
    int arr[9]={5,67,34,789,23,45,87,132,56};
    insersort(arr,9);
    for(auto i:arr){
        cout<<i<<" ";
    }
}*/

//quick sort 
/*int partition(int arr[],int s,int e){
    int pos=s;
    for(int i=s;i<=e;i++){
        if(arr[i]<=arr[e]){
            swap(arr[i],arr[pos]);
            pos++;
        }
        
    }
    return pos-1;
    
}
void quicksort(int arr[],int s,int e){
    if (s >= e) return; 
    int pivot=partition(arr,s,e);
    quicksort(arr,s,pivot-1);
    quicksort(arr,pivot+1,e);
}
int main(){
    int arr[]={4,3,2,5,7,8};
    quicksort(arr,0,5);
    for(auto i:arr){
        cout<<i<<" "; 
    }

}


//merge sort 








vector<int> merge(vector<int> &arr,int s,int e){
    vector<int> ans;
    int mid=(s+e)/2;
    int len1=mid-s+1;
    int len2=e-mid;
    int *arr1=new int[len1];
    int *arr2=new int[len2];
    int i=0;
    int j=0;
    while(i<len1 && j<len2){
        if(arr[i]<arr[j]){
            ans.push_back(arr[i]);
            i++;
        }
        else{
            ans.push_back(arr[j]);
            j++;
        }
    }
    while(i<len1){
        ans.push_back(arr1[i]);
        i++;
    }
    while(j<len2){
        ans.push_back(arr[j]);
        j++;
    }
    return ans;
}

vector<int> part(vector<int> &arr,int s,int e){
    vector<int> ans;
    int mid=s+(e-s)/2;
    part(arr,s,e-mid);
    part(arr,mid+1,e);
    merge(arr,s,e);
}
    */

