#include <iostream>
#include <cstring>
#include <algorithm>
#include <string>
#include <vector>
using namespace std;
/*int main(){
    int a,b,c;
    cout<<"enter 1st number:"<<endl;
    cin>>a;
     cout<<"enter 2nd number:"<<endl;
    cin>>b;
     cout<<"enter 3rd number:"<<endl;
    cin>>c;
    if(a>b && a>c){
        cout<<"largest number is :"<<a<<endl;
    }
    else if(b>a &&b>c){
        cout<<"largest number is :"<<b<<endl;
    }
    else{
        cout<<"largest number is :"<<c<<endl;
    }
}*/
/*int main(){
    int a,i,n{1};
    cout<<"enter the number:  "<<endl;
    cin>>a;
    for(i=a;i>0;i=i-1){
        n=n*i;
    }
    cout<<"the factorial of the given number is "<<n;

}*/
/*int main() {
    string str;
    
    cout << "Enter a string: ";
    cin >> str;
    
    string reversed_str =string(str.rbegin(), str.rend());
    
    cout << "The reversed string is " << reversed_str << endl;
    
    return 0;
}*/
/*int main() {
    string str = "Hello, World!";
    cout << "Original string: " << str <<endl;
    reverse(str.begin(), str.end());
    cout << "Reversed string: " << str <<endl;
    return 0;
}*/
/*int main(){
    int a,i;
    string d="no";
    cout<<"enter a number:  "<<endl;
    cin>>a;
    for(i=2;i<=a/2;i++){
        if(a%i==0){
            d='y';
        }
    }
    if(d=="no"){
        cout<<"number is prime";
    }
    else{
        cout<<"number is composite";
    }
}*/
/*int main(){
    char a[10];
    int i;
    cout<<"enter a name"<<endl;
    cin>>a;
    for(i=0;i<10;i++){
        cout<<a[i]<<endl;
        cout<<end(a)-begin(a);
    }
}*/
/*int main(){
    int a,b,c,d,i;
    a=0;
    d=0;
    b=1;
    cout<<"number of terms";
    cin>>c;
    c=c-2;
    cout<<a<<" ";
    cout<<b<<" ";
    for(i=1;i<=c;i++){
        d=a+b;
        cout<<d<<" ";
        a=b;
        b=d;


    }


}*/
/*int main(){
     string str;
    
    cout << "Enter a string: ";
    cin >> str;
    
    string reversed_str =string(str.rbegin(), str.rend());
    if(reversed_str==str){
        cout<<"word is palindrom";
    }
    else{
        cout<<"not pallindrom";
    }
}*/
/*int main(){
    string str;
    int a,vowel{0},consonant{0};
    cout<<"enter a word:  ";
    getline(cin,str);
    cout<<str[0]<<endl;
    for(char letter:str){
        if(letter=='a'||letter=='e'||letter=='i'||letter=='o'||letter=='u'){
            vowel++;
        }
        else{
            consonant++;
        }
    }
    
    cout<<"number of consonants:  "<<consonant<<endl;
    cout<<"number of vowel: "<<vowel<<endl;



}*/
/*int add(int a, int b) {
    return a + b;
}

int main() {
    int a,b;
    cout<<"enter teo numbers";
    cin>>a>>b;
    int result = add(a,b);
    cout << "The result is: " << result << endl;
    return 0;
}*/
/*string add(string a,string b){
    return a+b;
}
main(){
    string a,b;
    cout<<"enter data to be added";
    cin>>a>>b;
    add(a,b);
}*/
/*int main(){
int a,b,i,ans;
cout<<"enter two numbers : ";
cin>>a>>b;
if(a<=b){
    for (i=1;i<=a;i++){
        if(a%i==0 && b%i==0){
            ans=i;

        
        }
        else
        {
        continue;
        }
    }
}
else if(b<=a){
    for (i=1;i<=b;i++){
        if(a%i==0 && b%i==0){
            ans=i;
        }
        else{
            continue;
        }
    }


}
cout<<ans;
}*/
/*int main() {
    int var = 20;
    int *ptr = &var;

    cout << "Address of var: " << &var << endl;
    cout << "Address stored in ptr: " << ptr << endl;
    cout << "Value pointed to by ptr: " << *ptr << endl;

    return 0;
}*/

/*int increment(int *ptr){
    *ptr=*ptr+1;
    return *ptr;
}

int main(){
    int i=5;
    int *ptr=&i;
    cout<<*ptr;
    cout<<increment(ptr);

}*/
/*int sum(vector<int> &vec){
    int x={0};
    for(auto i:vec){
        x=x+i;
    }
    return x;
}

int main(){
    vector<int> vec;
    vec={1,2,3,4,5,6};
    cout<<sum(vec);
}*/
/*int* increase(int *ptr){
    ptr=ptr+1;
    return ptr;
}
int main(){
    int *ptr=new int;
    *ptr=45;
    cout<<ptr<<endl;
    cout<<*ptr<<endl;
    cout<<increase(ptr);
}
*/

/*
void birthday(int num){
    if(num==0){
        return;
    }
    cout<<"Happy Birthday"<<endl;
    return birthday(num-1);

}


int fact(int n){
    if(n==1 or n==0){
        return 1;
    }
    return n*fact(n-1);
}
int fibo(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibo(n-1)+fibo(n-2);
}
int sum(int a){
    if(a==0){
        return 0;
    }
    return a+sum(a-1);
    
}
void reverse(string str,int n){
    if(n>0){
        cout<<str[n-1];
        return reverse(str,n-1);
    }
    else if(n==0){
        return;
    }
   
}
int g(int a,int b){
    if(b==0){
        return a;
    }
    return g(b,a%b);
}
void num(int n){
    if(n==0){
        return ;
    }
   
    num(n-1);
    cout<<n<<" ";
}
int stair(int n){
    if(n==1){
        return 1;
    }
    if(n==2){
        return 2;

    }
    return stair(n-1)+stair(n-2);
}
void array(int arr[],int size){
    if(size==0){
        return ;
    }
    
    array(arr,size-1);
    cout<<arr[size-1]<<" ";
}
void print(int arr[],int index,int size){
    if(index==size){
        return;
    }
    cout<<(arr[index])<<" ";
    print(arr,index+1,size );

}
int sum(int arr[],int index,int size){
    if(index==size){
        return 0;
    }
    return arr[index]+sum(arr,index+1,size);
}
int min(int arr[],int index,int size){
    if(index==size-1){
        return arr[index];
    }
    return min(arr[index],min(arr,index+1,size));

}
bool palin(string str,int s,int e){
    if(s>=e){
        return 1;
    }
    if(str[s]!=str[e]){
        return 0;
    }
    return palin(str,s+1,e-1);
    
}
int vowel(string str,int index,int size){
    if(index==size){
        return 0;
    }
    if(str[index]=='a' || str[index]=='e' || str[index]=='i' || str[index]=='o' || str[index]=='u'){
        return 1+vowel(str,index+1,size);
    }
    else{
        return vowel(str,index+1,size);
    }
}
void up(string & str,int index){
    if(index==-1){
        return;
    }
    str[index]='A'+str[index]-'a';
    return up(str,index-1);

}

void toh(int n,int s,int h,int d){
    if(n==1){
        cout<<"MOVE"<<n<<"FROM"<<s<<"TO"<<d<<endl;
        return;
    }
    toh(n-1,s,d,h);
    cout<<"MOVE"<<n<<"FROM"<<s<<"TO"<<d<<endl;
    toh(n-1,h,s,d);
}

int main(){
    toh(3,1,2,3);
}
*/

bool cmp(pair<int,int> a,pair<int,int> b){
    if(a.first==b.first){
        return a.second>b.second;
    }
    return a.first<b.first;
}
int main(){
    int a;
    cin>>a;
    
    for(int j=0;j<a;j++){
        int size;
        
        cin>>size;
    
        int time;
        
        cin>>time;
        
        int *arr=new int(size);
        for(int j=0;j<size;j++){
            cin>>arr[j];
        }
        



        int i=-1;
        for(int j=0;j<size;j++){
            if(arr[j]==1){
                i=j;
                break;
            }
        }
        if(i==-1){
             return 1;
        }
        if(time>size-i){
            return 1;
        }
        int b=i+time;
        for(int j=b;j<size;j++){
            if(arr[j]==1){
                return 0;
            }
        }
        return 1;
    }
}

