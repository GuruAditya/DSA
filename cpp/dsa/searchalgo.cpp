#include <iostream>
#include <bits/stdc++.h>
using namespace std; 
//linear search
//in this,each element is checked with the required number

/*int lisa(int arr[],int size,int num){
    for(int i=0;i<size;i++){
        if(arr[i]==num){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[9]={34,32,56,87,12,45,23,67,23};
    cout<<lisa(arr,9,11);
}*/

//binary search 
//in this a uniformly increasing or uniformly decreasing array is required 
//first the middle of the array is checked if the required number is greater then the bottom half is deleted and only upper half is left
//it is done till the element is found or if it is not present in the array

int findnum(int arr[],int size,int num){
    int start=0;
    int end=size-1;
    int mid=(start+end)/2;
    while(start<=end){
        if (arr[mid]==num){
            return mid;
        }
        else if(arr[mid]<num){
            start=mid+1;
        }
        else{
            end=mid-1;
        }
        mid=(start+end)/2;
    }
    return -1;
}


int firstindex(int arr[],int size,int num){
    int s=0;
    int e=size-1;
    int mid=(s+e)/2;
    int ans;
    while(s<=e){
        if(arr[mid]==num){
        ans=mid;
        e=mid-1;
        }
        else if(arr[mid]<num){
        s=mid+1;
        }
        else if(arr[mid]>num){
        e=mid-1;
        }
        mid=(s+e)/2;
    }
    return ans;
}
int lastindex(int arr[],int size,int num){
    int s=0;
    int e=size-1;
    int mid=(s+e)/2;
    int ans=-1;
    while(s<=e){
        if(arr[mid]==num){
        ans=mid;
        s=mid+1;
        }
        else if(arr[mid]<num){
        s=mid+1;
        }
        else if(arr[mid]>num){
        e=mid-1;
        }
        mid=(s+e)/2;
    }
    return ans;
}



int peakindex(int arr[],int size){
    int s=0;
    int e=size-1;
    int mid=(s+e)/2;
    while(s<e){
        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=(s+e)/2;
    }
    return s;

}


//pivot element

int getpivot(int arr[],int size){
    int s=0;
    int e=size-1;
    int mid=(e+s)/2;
    while(s<e){
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
        mid=(s+e)/2;
    }
    return e;
}


//find element in rotated list using binary search

int findindex(int arr[],int size,int num){
    int s=0;
    int e=size-1;
    int mid=(e+s)/2;
    if(arr[size-1]<num){
        e=getpivot(arr,9)-1;
    }
    else if(num<arr[0]){
        s=getpivot(arr,9);
    }
    mid=(s+e)/2;
    while(s<=e){
    if (arr[mid]==num){
            return mid;
        }
        else if(arr[mid]<num){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
        mid=(s+e)/2;
    }
}

/*int main(){
    int arr[9]={4,5,6,7,8,9,1,2,3};
    cout<<findindex(arr,9,8);
}*/
int sqroot(int num){
    int arr[num];
    for(int i=0;i<num;i++){
        arr[i]=i;
    }
    int s=0;
    int e=num;
    int mid=(e+s)/2;
    int ans;
    while(s<=e){
        if(((arr[mid])*(arr[mid]))>num){
            e=mid-1;
        }
        else if(((arr[mid])*(arr[mid]))==num){
            return mid;
        }
        else{
            ans=mid;
            s=mid+1;
        }
        mid=(s+e)/2;
    }
    return ans;
}

//ternary search 
//it is similar to binary search the only difference is that the array is divided into three parts 


int ternarysearch(int arr[],int size,int num){
    int s=0;
    int e=size-1;
    int mid1=s+(e-s)/3;
    int mid2=e-(e-s)/3;
    while(s<=e){
        if(num==arr[mid1]){
            return mid1;
        }
        if(num==arr[mid2]){
            return mid2;
        }
        if( num<arr[mid1] ){
            e=mid1-1;
        }
        
        else if(num>arr[mid1] && num<arr[mid2]){
            s=mid1+1;
            e=mid2-1;
        }
        
        else if(num>arr[mid2]){
            s=mid2+1;
        }
        mid1=s+(e-s)/3;
        mid2=e-(e-s)/3;
    }
    return -1;
}

int main(){
    cout<<sqroot(9)<<endl;
    cout<<sqroot(5)<<endl;
    cout<<sqroot(17)<<endl;
    int arr[9]={4,5,6,7,8,9,11,13,15};
    cout<<ternarysearch(arr,9,8)<<endl;
    cout<<ternarysearch(arr,9,1)<<endl;
    cout<<ternarysearch(arr,9,13)<<endl;
}