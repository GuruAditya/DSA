#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

//factorial of a number 
/*int factorial(int num){
    if(num==0){
        return 1;
    }    
    return num*factorial(num-1);
} 
int main(){
    int n;
    cout<<"enter number";
    cin>>n;
    cout<<factorial(n);   
}*/

//2^n calculations 
/*int power(int n){
    if(n==0){
        return 1;
    }
    return 2*power(n-1);
}
int main(){
    int x;
    cout<<"enter the power you want";
    cin>>x;
    cout<<power(x);
}*/

//counting till n natural number
/*void counting(int n){
    if(n==0){
        return ;
    }
   
    counting(n-1);
    cout<<n<<" ";
}
int main(){
    int c;
    cout<<"enter the number till which you want the counting :";
    cin>>c;
    counting(c);
}*/

//fibonacci series using recursion 
/*int fibonacci(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    int ans=fibonacci(n-1)+fibonacci(n-2);
    return ans; 
}
int main(){
    int x;
    cout<<"enter till which you want the numbers";
    cin>>x;
    cout<<fibonacci(x);
}*/

//number of distinct ways to reach the top of n stairs

/*int stairs(int n){
    if(n==1 or n==0){
        return 1;
    }

    return stairs(n-2)+stairs(n-1);
}
int main(){
    int c;
    cout<<"give me the number of chairs :";
    cin>>c;
    cout<<stairs(c);
}*/

/*void saydigits(int n,string arr[]){
   if(n==0){
    return ;
   }
   int digit=n%10;
   n=n/10;
    saydigits(n,arr);
    cout<<arr[digit]<<" ";
}
int main(){
    string arr[10]={"zero","one","two","three","four","five","six","seven","eight","nine"};
    saydigits(320,arr);    

}*/
//to check is the array is sorted using recursion
/*bool sorted(int *arr,int size){
    if(size==1 or size==0){
        return true;
    }
    if(arr[0]>arr[1]){
        return false;
    }
    else{
        bool ans=sorted(arr+1,size-1);
    }
}
int main(){
    int arr[]={1,2,34,5};
    bool a=sorted(arr,4);
    if(a){
        cout<<"yes";
    }
    else{
        cout<<"no";
    }
}*/
//binary search using recursion
/*int bi_search(int arr[],int s,int e,int num){
    int m=s+(e-s)/2;
    if(arr[m]==num){
        return m;
    }
    else if(arr[m]>num){
        bi_search(arr,s,m-1,num);
    }
    else{
        bi_search(arr,m+1,e,num);
    }
}
int main(){
    int arr[]={2,3,4,5};
    cout<<bi_search(arr,0,3,5);
}*/

//sum of the elements of an array using recursion
/*int sum(int *arr,int size,int index=0){
    if(size==index){
        return 0;
    }
    return arr[index]+sum(arr,size,index+1);
}
int main(){
    int arr[5]={2,3,69,45,67};
    cout<<sum(arr,5);
}*/

//reversing a string using recursion
/*void rev(int i,int j,string &s){
    if(i>j){
        return;
    }
    swap(s[i],s[j]);
    i++;
    j--;
    rev(i,j,s);
}
int main(){
    string s="abba";
    rev(0,5,s);
    cout<<s<<endl;
    
}*/
//to check if the given string is pallindrom or not
/*bool palin(string s,int j,int i=0){
    if(i>j){
        return true;
    }
    if(s[i]!=s[j]){
        return false;
    }
    else{
    return palin(s,j-1,i+1);
    }
}
int main(){
    string s="aditya";
    bool ans=palin(s,s.size()-1,0);
    if(ans==true){
        cout<<"string is pallindrom"<<endl;
    }
    else{
        cout<<"string is not pallindrom"<<endl;
    }
}*/

/*int raise(int &a,int b,int c){
    if(b==1){
        return a;
    }
    a=a*c;
    return raise(a,b-1,c);
}
int main(){
    int x,y,z;
    cout<<"enter the number";
    cin>>x;
    cout<<"enter the power";
    cin>>y;
    z=raise(x,y,x);
    cout<<z<<endl;

}*/

//bubble sort using recursion

/*void sort(int *arr,int n){
    if(n==0 or n==1 ){
       return ;
    }
    for(int i=0;i<n-1;i++){
        if(arr[i]>arr[i+1]){
            swap(arr[i],arr[i+1]);
        }
    }
    return sort(arr,n-1);
}
int main(){
    int arr[5]={2,3,69,45,67};
    sort(arr,5);
    for(auto i:arr){
        cout<<i<<" ";
    }
}*/
//merge sort using recursion 
/*int merge(int arr[],int s,int e){
    int mid=(s+e)/2;
    int len1=mid-s+1;
    int len2=e-mid;
    int count=0;
    int *arr1=new int[len1];
    int *arr2=new int[len2];
    int k=s;
    for(int i=0;i<len1;i++){
        arr1[i]=arr[k++];
        
    }
    k=mid+1;
    for(int i=0;i<len2;i++){
        arr2[i]=arr[k++];
        
    }
    int i=0;
    int j=0;
    k=s;
    
    while(i<len1 && j<len2){
        if(arr1[i]<arr2[j]){
            arr[k]=arr1[i];
            k++;
            i++;
        }
        else{
            arr[k]=arr2[j];
            j++;
            k++;
            count++;
    }
    }
    while(i<len1){
        arr[k]=arr1[i];
        k++;
        i++;
    }
    while(j<len2){
        arr[k]=arr2[j];
        k++;
        j++;

    }
    return count;
    
    delete arr1;
    delete arr2;
}

int mergesort(int arr[],int s,int e){
    if(s>=e){
        return -1;
    }   
    int mid=(s+e)/2;
    mergesort(arr,s,mid);

    mergesort(arr,mid+1,e); 

    merge(arr,s,e);
}
int main(){
    int arr[4]={4,3,2,1};
    cout<<mergesort(arr,0,3)<<endl;

    for(auto i:arr){
        cout<<i<<" ";
    }
}
*/

//quick sort using recursion
void sort(int arr[],int s,int e){
    int mid=(s+e)/2;
    
}
void quicksort(int arr[],int s,int e){
    if(s>=e){
        return;
    }
    int mid=(s+e)/2;
    quicksort(arr,mid+1,e);
    quicksort(arr,s,mid-1);

    sort(arr,s,e);
}
int main(){
    int arr[7]={3,2,4,1,5,69,34};
    quicksort(arr,0,6);
}

