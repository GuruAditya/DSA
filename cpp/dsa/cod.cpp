#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
#include <queue>
#include <map>
using namespace std;
int *fun(int a,int b){
    int *arr;
    arr=NULL;
    for(int i=0;i<a;i++){
        arr[i]=b;
    }
    return arr;
}
int main(){
    int *arr;
    arr=NULL;
    arr=fun(40,12);
    for(int i=0;i<40;i++){
        cout<<arr[i]<<endl;
    }
}