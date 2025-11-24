#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
using namespace std;
/*int main(){
    bool chosen_choice={false};
    char choice;
    string select;
    do
    {chosen_choice=true;
    cout<<"please make selection of the movie you wish to see:  "<<"\n";
    cout<<"a:godfather"<<endl;
    cout<<"b:3 idiots"<<endl;
    cout<<"c:znmd"<<endl;
    cout<<"d:singham"<<endl;
    cin>>choice;
    if (choice=='a'){
        cout<<"price is 1"<<endl;

    }
    if (choice=='b'){
        cout<<"price is 2"<<endl;

    }
    if (choice=='c'){
        cout<<"price is 3"<<endl;

    }
    if (choice=='d'){
        cout<<"price is 4"<<endl;

    }
    else{
        chosen_choice=false;

    }

    cout<<"is your selection final"<<endl;
    cin>>select;
    }
    while(select=="no");


    if(select=="yes"){
        cout<<"enjoy";
    }



}*/
/*int main(){
    int j,i,a,b;
    cin>>a>>b;
    for(i=1;i<=a;i++){
        for(j=1;j<=b;j++){
            cout<<"*";
        }
        cout<< endl;

    }
}*/
/*int main(){
    int i,j,k,a,b,c;
    cout<<"enter number of rows"<<endl;
    cin>>a;
    cout<<"enter number of column"<<endl;
    cin>>b;
    c=b-2;
    
    for(i=1;i<=a;i++)
    {
        if(i==1 || i==a){
            for(j=1;j<=b;j++){
                cout<<"*";
            }
            cout<<endl;
        }
        else{
            cout<<"*";
            for(k=1;k<=c;k++){
                cout<<" ";
            }
            cout<<"*";
            cout<<endl;
        }
    }
}*/
/*int main(){
    int i,j,k,a;
    cout<<"enter number of rows :";
    cin>>a;
    for(i=a;i>=1;i--){
        for(j=1;j<=i;j++){
            cout<<" ";
        }
        for(k=1;k<=a+1-i;k++){
            cout<<"*";
        }
        cout<<endl;
    }
}*/
/*int main(){
    int i,j,a;
    cin>>a;
    for(i=1;i<=a;i++){
        for(j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
    }
}*/
/*int main(){
    int i,a,b,k,j;
    
    cout<<"enter number of rows :";
    cin>>a;
    for(i=1;i<=a;i++){
        b=(a-i)*2;
        for(j=1;j<=i;j++){
            cout<<"*";
        }
        for(k=1;k<=b;k++){
            cout<<" ";
        }
        for(j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
    for(i=a;i>=1;i--){
        b=(a-i)*2;
        for(j=1;j<=i;j++){
            cout<<"*";
        }
        for(k=1;k<=b;k++){
            cout<<" ";
        }
        for(j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<endl;
    }
}*/
/*int main(){
    int n,i,a;
    cout<<"enter number of terms";
    cin>>n;
    int array[n];
    for(i=0;i<n;i++){
        cin>>array[i];
    }

    cout<<"enter the key you want to search for";
    cin>>a;
    for(i=0;i<n;i++){
        if(array[i]==a){
            cout<<i;
        }
        else{
            cout<<"key not found :";
        }
    }
}*/
/*int multiply(int a,int b){
    return a*b; 
}
int main(){
    int c,d;
    cin>>c>>d;
    cout<<multiply(c,d);
}*/
/*int main(){
     int n,i,a;
    cout<<"enter number of terms";
    cin>>n;
    int array[n];
    for(i=0;i<n;i++){
        cin>>array[i];
    }

    for(i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(array[j]<array[i]){
                a=array[i];
                array[i]=array[j];
                array[j]=a;
            }
        }
    }
    for(i=0;i<n;i++){
        cout<<array[i]<<endl;
}
}*/
/*int main(){
    int arr[]={10,20,30,40};
    cout<<*arr<<endl;
    int *ptr=arr;
    for(int i=0;i<4;i++){
        cout<<*ptr<<endl;
        *ptr++;
    }


}*/
/*void bonus_score(int *int_ptr){
    *int_ptr+=1;
}

int main(){
    int score{89};
    cout<<score<<endl;
    bonus_score(&score);
    cout<<score<<endl;

}*/
/*class Person{
public:
    string name;
    int age;
};

class Student : public Person {
public:
    int rollno;
};
class Grad : public Student{
public:
    string field;
};

int main(){
    Grad s1;
    s1.name="tony stark";
    s1.field="quantum physics";
    cout<<s1.name<<endl;
    cout<<s1.field<<endl;
    cout<<s1.rollno<<endl;
}*/
/*int main(){
    int a,b=1;
    cout<< "enter the number for factorial :"<<endl;
    cin>>a;
    for(int i=1;i<=a;i++){
        b=b*i;
       }
    cout<<"factorial of the given number is :"<<b<<endl;
}*/
/*int main() {
    string *ptr;
    string a="1234";
    cout<<a<<endl;
    ptr=&a;
    string c=a;
    reverse(a.begin(),a.end());
    string b=a;
    if(c==b){
        cout<<"palindrom"<<endl;
    }
    else{
        cout<<"not pallindrom"<<endl;
    }

}*/
/*void reverseString(char *str) 
{ 
    int l, i; 
    char *begin_ptr, *end_ptr, ch; 

    // Get the length of the string 
    l = str.length(); 

    // Set the begin_ptr
    // initially to start of string 
    begin_ptr = str;

    // Setting end_ptr initially to
    // the end of the string
    end_ptr = str + l - 1;

    // Swap the char from start and end 
    // index using begin_ptr and end_ptr 
    for (i = 0; i < l / 2; i++) { 
      
        // swap character 
        ch = *end_ptr; 
        *end_ptr = *begin_ptr; 
        *begin_ptr = ch; 

        // update pointers positions 
        begin_ptr++; 
        end_ptr--; 
    } 
} 

int main() 
{ 
    // Define a string
    char str[100] = "GeeksforGeeks";
  
      cout << "Original String: " << str << endl;

    // Reverse the string 
    reverseString(str); 

    cout << "Reverse of the string: " << str << endl; 

    return 0; 
}*/
/*int main(){
    cout<<7.0/2<<endl;
    cout<<7/2<<endl;
    
}*/
/*int main(){
    int a{0},b{1},d;
    cout<<"enter number of terms"<<endl;
    cin>>d;
    cout<<a<<endl;
    cout<<b<<endl;
    for(int i=1;i<=d-2;i++){
        int c=a+b;
        cout<<c<<endl;
        a=b;
        b=c;
    }
}*/
/*int main(){
    vector<int> num;
    string choice;
    do{
        cout<<"enter a number :";
        int a;
        cin>>a;
        num.push_back(a);
        cout<<"do you want to enter more: ";
        cin>>choice; 
    }
    while(choice=="y");
    
    int b,c;
    b=INT_MAX;
    c=INT_MIN;
    for(int val:num){
        if(val>c){
            c=val;
        }
        else if(val<b){
            b=val;
        }
    }
    
    cout<<b<<endl;
    cout<<c;
}*/
/*int main(){
    int a,d,c{100};
    cout<<"enter your number :";
    cin>>a;

    while(c>0){
        c=a/10;
        d++;
    }
    cout<<d;
}*/
/*int main(){
    int a{0},b{1},c,d;
    cout<<"enter the term you want to display :";
    cin>>c;
    if(c==1){
        cout<<a<<endl;
    }
    else if(c==2){
        cout<<b<<endl;
    }
    else{
        for(int i=1;i<=c-2;i++){
            d=a+b;
            a=b;
            b=d;
            }
        cout<<d;
    }
}*/
/*int main(){
    vector<int> name;
    name.push_back(10);
    name.push_back(6);
    name.push_back(4);
    cout<<name.at(2);
    for (auto i :name){
        cout<<i<<endl;
    }
}*/
/*int main(){
    int *ptr(nullptr);
    cout<<ptr<<endl;
    int a=123;
    ptr=&a;
    cout<<ptr<<endl;
    cout<<*ptr;

}*/
/*int main(){
    int arr[5]{6};
    for(auto i:arr){
        cout<<i<<endl;
    }

}*/
//DSA begins
//1:
//recursion
/*int num(int a){
    if(a==0){
        return 0;
    }    
    else{
        cout<<a<<endl;
        return num((a-1));
    }
}

int main(){

    int a,b;
    cout<<"enter the number you want to print :";
    cin>>a;
    num(a);
    
}*/
/*int fact(int a){
    return a*fact(a-1);
}    
    int main(){
    int b;
    cout<<"enter the number you want to get the factorial of :";
    cin>>b;
    fact(b);
}*/
// to print factorial of a number using recursion
/*int factorial(int n)
{
    if (n == 0 || n == 1){
        return 1;
        }
    else{
    return n * factorial(n - 1);
    }
}
// Driver code
int main()
{
    int num = 5;
    cout << "Factorial of " << num << " is " << factorial(num) << endl;
}*/
//Towers of Hanoi(CRAZY ERROR OCCURED)
/*void tower(int n,char startpeg,char auxpeg,char topeg){
    if(n==1){
        cout<<"move"<<n<<startpeg<<"to"<<topeg;
    }
    tower(n-1,startpeg,auxpeg,topeg);
    cout<<"move disk"<<n<<"from"<<startpeg<<"to"<<topeg;
    tower(n-1,auxpeg,topeg,startpeg);

}
int main(){
    int a;
    cout<<"enter the number of disks :";
    cin>>a;
    tower(a,1,2,3);
}*/

//correct tower of hanoi
/*#include <iostream>
using namespace std;

// Function to move disks
void moveDisk(int n, char source, char target, char auxiliary) {
    // Base case: only one disk to move
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to FUCK" << target << endl;
        return;
    }
    // Move n-1 disks from source to auxiliary
    moveDisk(n - 1, source, auxiliary, target);

    // Move the nth disk from source to target
    cout << "Move disk " << n << " from " << source << " to THE FUCKING " << target << endl;

    // Move the n-1 disks from auxiliary to target
    moveDisk(n - 1, auxiliary, target, source);
}

// Driver code
int main() {
    int n = 3; // Number of disks
    moveDisk(n, 'A', 'C', 'B'); // A, B, and C are names of rods
    return 0;
}*/

//to print numbers in opposite order using recursion
/*int prt(int n){
    if(n==0){
        return 0;
    }
    else{
        cout<<n<<endl;
        prt(n-1);
    }
}

int main(){
    int a;
    cout<<"enter a number";
    cin>>a;
    cout<<prt(a);
}*/

//to print all strings of n bits using backtracking(nhi hua)
/*void binary(int a){
    int array A;
    if(a<1){
        cout<<A;
    }
    else{
        A[a-1]=0;
        binary(a-1);
        A[a-1]=1;
        binary(a-1);
    }
}
int main(){
    int A;

}*/

//COMPLETE OOP
/*class person{
public:
    string name;
    int age;
    person(){
        cout<<"hello person"<<endl;
    }
    void getinfo(){
        cout<<name<<endl;
        cout<<age<<endl;
    }
    ~person(){
        cout<<"I am person destructor"<<endl;
    }
};

class student : public person{
public:
    student(){
        cout<<"hello students"<<endl;
    }
    int rollno;
    void getinfo(){
        cout<<name<<endl;
        cout<<age<<endl;
        cout<<rollno<<endl;
    }
    ~student(){
        cout<<"i am student destructor"<<endl;
    }
};
int main(){
    student s1;
    s1.name="aditya";
    s1.age=18;
    s1.rollno=9;
    s1.getinfo();
}*/

//PROJECT
/*class lotto{
    private:
        int nums[5];
    public:
        lotto(){
            for(int i=0;i<5;i++){
                nums[i]=(rand()%69+1);
            }
            nums[5]=(rand()%26+1);
        }
        void show(){
            for(auto i:nums){
                cout<<i<<endl;
            }
        }
};            


int main(){
    lotto l1;
    l1.show();
}*/

//stl
//1-sorting;
/*void sort(vector<int> &a ){
    sort(a.begin(),a.end());
}
void show(vector<int> a){
    for(auto i:a){
        cout<<i<<endl;
    }
}
int main(){
    vector<int> num{3,67,54,78};
    cout <<"before" <<endl;
    show(num);
    cout<<"after"<<endl;
    sort(num);
    show(num);
}*/

/*#define Vector vector<int> test{2,45,32,56}
#define Print(s) cout<<s<<endl;
void sort(vector<int> a){
    sort(a.begin(),a.end());
}
int main(){
    Vector;
    Print("Hello world");
    for (auto i:test){
        cout<<i<<endl;
    }
//ternary operator num=(a<b)?a:b;
}*/
//function template
/*template <class t1 , class t2 >
float avg(t1 a,t2 b){
    return (a+b)/2;
}
int main(){
    cout<<avg(4,8);
}*/

/*class Circle{
private:
    float radius;
public:
    void rand(float a){
        radius=a;
        cout<<a;
    }
    double circumference(float radius){
        return (2*3.14*radius);
    }
    double area(float radius){
        return (3.14*radius*radius);
    }
};
int main(){
    Circle t1;
    t1.rand(1/3.14);
    cout<<t1.area()<<endl;
    cout<<t1.circumference<<endl;
}*/

/*class Solution {
  public:
    int findStepKeyIndex(vector<int>& arr, int k, int x) {
        // code here
        int a=arr.size();
        for(int i=0;i<a;i++){
            if(arr[i]==x){
                return i;
                break;
            }
            else{
                return -1;
            }
        }
    }
};*/

//{ Driver Code Starts.

/*int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cout<<"number of terms";
        cin >> n;
        vector<int> arr(n);
        for (int i = 0; i < n; ++i) {
            cout<<"data";
            cin >> arr[i];
        }
        int k, x;
        cin >> k >> x;
        Solution sol;
        int ans = sol.findStepKeyIndex(arr, k, x);
        cout << ans << endl;
        
    }
    return 0;
}*/

//linear search



/*int main(){
    int arr[9]={5,7,-2,10,22,-2,0,5,22};
    for(int i=0;i<5;i++){
        int x=arr[i];
        int y=arr[8-i];
        arr[8-i]=x;
        arr[i]=y;
    }
    for (auto i:arr){
        cout<<i<<" ";
    }
}*/

/*int main(){
    vector<int> v;
    v={1,2,3,4,5,6,7};
    v.insert(v.begin()+2,7);
    for(auto i:v){
        cout<<i<<" ";
    }
    string s;
    s="adtya";
    s.insert(2,"i");
    cout<<s<<endl;
    s.append(" Gururan");
    s.push_back('i');
    cout<<s;
}*/

/*int main(){
    string x="42";
    int s;
    s=stoi(x);
    cout<<s+8;
}*/
/*int merge(int m,int n,int arr1[],int arr2[],int arr3[]){
    int i=0;
    int j=0;
    int k=0;
    while(i<m && j<n){
        if(arr1[i]<arr2[j]){
            arr3[k]=arr1[i];
            k++;
            i++;
        }
        else{
            arr3[k]=arr2[j];
            k++;
            j++;
        }   
    }
    while(i<m){
        arr3[k]=arr1[i];
        i++;
        k++;
    }
    while(j<n){
        arr3[k]=arr1[j];
        j++;
        k++;
    }
}
int main(){
    int arr1[5]={1,3,5,7,9};
    int arr2[4]={2,4,6,8};
    int arr3[9];
    merge(5,4,arr1,arr2,arr3);
    for(auto i:arr3){
        cout<<i<<" ";
    }
}*/









