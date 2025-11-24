#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
#include <unordered_map>
using namespace std;


//pairs
/*int main(){
    pair<int,string> p;
    //p=make_pair(2,"aditya");
    p={2,"aditya"};
    cout<<p.first<<" "<<p.second<<endl;
//inside pair different data structures can also be used
    pair<int,int> p_array[3];
    p_array[0]={1,2};
    p_array[1]={2,3};
    p_array[2]={3,4};
    for(int i=0;i<3;i++){
        cout<<p_array[i].first<<" "<<p_array[i].second<<endl;
    }
//even different inputs can also be taken 
    pair<int,int> p2;
    cin>>p2.first;
    cin>>p2.second;
    cout<<p2.first<<" "<<p2.second<<endl;
}*/

//vectors
/*void printvec(vector<int>& v){
    for(int i =0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
}


int main(){
    vector<int> v;
    int n;
    cout<<"number of elements";
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        v.push_back(x);
    }
    printvec(v);
}
//vector can also input pair,arrays or vectors as inputs 
*/

//iterators 

/*int main(){
    vector<int> v={2,3,5,6,7};
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    cout<<endl;
    vector<int> ::iterator it;
    for(it=v.begin(); it!= v.end();it++){
        cout<<*it<<" ";
    }
}
}*/

/*int main(){
    map<int,string> m;
    m[1]="abc";
    m[3]="cde";
    m[2]="adc";
    m.insert({4,"kgf"});
    map<int,string> :: iterator it;
    for(it=m.begin();it!=m.end();it++){
        cout<<it->first<<" "<<it->second<<endl;
    }
    
    auto it =m.find(3);
    cout<<it->first<<" "<<it->second;
}*/

/*int main(){
    int x,count=1;
    map<string,int> m;
    cout<<"number of inputs";
    cin>>x;
    for (int i=0;i<x;i++){
        string s;
        cout<<"enter string";
        cin>>s;
        m[s]++;  
        }
}*/

//inbuilt sort 
/*int main(){
    int n;
    cout<<"enter length:";
    cin>>n;
    int a[n];
    for (int i=0;i<n;i++){
        cout<<"enter number";
        cin>>a[i];
    }
    sort(a,a+n);
    for(auto i:a){
        cout<<i<<" ";
    }
}*/

//comparator function 
/*bool should_I_swap(pair<int,int> a,pair<int,int> b){
    if (a>b) return true;
    return false;
}
int main(){
    int n;
    cin>>n;
    vector<pair<int,int>> z(n);
    for(int i=0;i<n;i++){
        cout<<"data:";
        cin>>z[i].first>>z[i].second;
    }
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(should_I_swap(z[i],z[j])==true){
                swap(z[i],z[j]);
            }
        }
    }
    for(auto i:z){
        cout<<i.first<<" "<<i.second<<endl;
    }
}*/
/*void printnewline(){
    string x;
    cout<<"enter the data";
    cin>>x;
    int a=x.size();
    for(int i=0;i<a;i++){
        cout<<x[i]<<endl;
    }
}


int main(){
    printnewline();
}*/


    //ordered map
   /* map<int,string> m;
    m[1]="abc";
    m[5]="cde";
    m[3]="asd";
    m.insert({4,"afg"});
    map<int,string> :: iterator it;
    for(it=m.begin();it!=m.end();it++){
        cout<<(*it).first<<" ";
        for (int val : (*it).second) {
            cout << val << " ";
        }
        cout << endl;
    }
    //find function returns the iterator of the key;
    
    auto a=m.find(7);
    if(a==m.end()){
        cout<<"not found"<<endl;
    }
    //erase function can take either the key or the iterator of the position you want to delete
    m.erase(3);
    for(auto i:m){
        cout<<i.first<<" "<<i.second<<endl;
    }
}*/
   //unordered sets
   //not stored in order time complexity is O(1) as it uses hash tables
   //unordered_map<int,string> s;
   //same as ordered map just not stored in order
//}
/*int main(){
    //now we will talk about sets it is same as maps but it only has keys and not values
    //only unique values are acceptable
    //as in maps data is stored in ascending order
    //time complexity is logn
    set<string> s;
    s.insert("adv");
    s.insert("asd");
    s.insert("ert");
    for(auto i:s){
        cout<<i<<endl;
    }
    //find will now require the valur of the string and returns the iterator
    //it not present it returns s.end()
    auto it=s.find("adv");
    cout<<*it<<endl;
    //there is no [] in sets
    //erase function require the value to be deleted or the iterator
    s.erase("adv");
    for(auto i:s){
        cout<<i<<endl;
    }
//unordered set
//time complexity is O(1) as it uses hash
//in the same order the data is stored in which it is entered
    //unordered_set<int> s1;

//now multimap
//in this keys having same values can have duplicates
//as duplicates are present find gives the iterator of the first occurance of the key
//but if duplicates are present and we use erase on the key instead of the iterator all the occurances of that string or key will be deleted from the map.

}
*/
/*bool isSubsequence(string s, string t) {
    int a=s.length();
    int b=t.length();
    int i=0;
    int j=0;
    while(i<a and j<b){
        if(s[i]==s[j]){
            i++;
            j++;
        }
        else{
            j++;
        }
    }
    if(i=a-1){
        return true;
    }
    else{
        return false;
    }
    }
int main(){
    bool a;
    string t="ahbgdc";
    string s="axc";
    a=isSubsequence(s,t);
    cout<<a;
}
*/
int main(){
    int arr[5][4]={3,4,7,8,2,8,3,9,5,4,2,2,7,3,0,8,2,8,9,1};
    vector<int> ans;
    for(int i=0;i<5;i++){
        int sum=0;
        for(int j=0;j<4;j++){
            sum+=arr[i][j];
            ans.push_back(sum);
        }
    }
    vector<int> ::iterator it;
    it=max_element(ans.begin(),ans.end());
    for(int i=0;i<ans.size();i++){
        if(ans[i]==(*it)){
            cout<<i<<endl;
            break;
        }
    }    
}
