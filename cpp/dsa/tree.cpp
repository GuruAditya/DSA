#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
#include <queue>
#include <map>

using namespace std;
//creation of binary(means that each node has atmost two children) tree using level order{method 1}
/*class node{
public:
    int data;
    node* left;
    node* right;

    node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
int main(){
    node *root=new node(1);
    queue<node *> q;
    q.push(root);
    while(q.empty()!=true ){
        node *temp=q.front();
        q.pop();
        int x;
        cout<<"Enter the value for the left child of "<<temp->data<<": ";
        cin>>x;
        if(x!=-1){
        temp->left=new node(x);
        q.push(temp->left);
        }
        int y;
        cout<<"Enter the value for the right child of "<<temp->data<<": ";
        cin>>y;
        
        if(y!=-1){
            temp->right=new node(y);
            q.push(temp->right);
        }

    }
}
*/

//creation of binary tree using depth first order(method 2)
class node{
    public:
    int data;
    node* left;
    node* right;

    node(int value){
        data=value;
        left=NULL;
        right=NULL;
    }
};
int sum(node *root){
    if(root==NULL){
        return 0;
    }
    return root->data+sum(root->left)+sum(root->right);
}
int count(node *root){
    if(root->right==NULL and root->left==NULL){
        return 1;
    }
    return count(root->left)+count(root->right);
    
}
node* binarytree(){
    int x;
    cin>>x;
    
    if(x==-1){
    return NULL;
    }
    node *temp=new node(x); 
    cout<<"enter the left child value of "<<x<<" :";
    temp->left=binarytree();
    cout<<"enter the right child value of "<<x<<" :";
    temp->right=binarytree();
return temp;
}
void pre_order_trav(node* root){
    if(root==NULL){
        return;
    }
    cout<<root->data;
    pre_order_trav(root->left);
    pre_order_trav(root->right);
}
void in_order_trav(node* root){
    if(root==NULL){
        return;
    }
    in_order_trav(root->left);
    cout<<root->data;
    in_order_trav(root->right);  
}
void post_order_trav(node *root){
    if(root==NULL){
        return;
    }
    post_order_trav(root->left);
    post_order_trav(root->right);
    cout<<root->data;
}

/*void level_order_trav(node *root,vector<int> &v){
    if(root==NULL){
        return;
    }
    else{
    if (root->left != NULL) {
        v.push_back(root->left->data);
    }
    if (root->right != NULL) {
        v.push_back(root->right->data);
    }
    
    cout << endl;
    }
    level_order_trav(root->left,v);
    level_order_trav(root->right,v);

}
*/
vector<int> level_order_trav(node* root ){
    queue<node*> q;
    q.push(root);
    vector<int> v;
    node* temp;
    while(q.empty()!=true){
        
        temp=q.front();
        v.push_back(temp->data);
        q.pop();
        if(temp->left!=NULL){
            q.push(temp->left);
        }
        if(temp->right!=NULL){
            q.push(temp->right);
        }
        
    }
    return v;
}

int trav(node* root){
    if(root==NULL){
        return 0;
    }
    return(1+trav(root->left)+trav(root->right));
}
int height(node* root){
    if(root==NULL){
        return 0;
    }
    return(1+max(height(root->left),height(root->right)));
}

bool iden(node* root1,node* root2){
    if(root1==NULL and root2!=NULL){
        return false;
    }
    if(root1!=NULL and root2==NULL){
        return false;
    }
    if(root1==NULL and root2==NULL){
        return true;
    }
    if(root1->data!=root2->data){
        return false;
    }
    if(root1->data==root2->data){
        return iden(root1->left,root2->left) && iden(root1->right,root2->right);
    }
    return true;

}

void mirror(node* root){
    if(root==NULL){
        return;
    }
    node*temp1=root->left;
    node*temp2=root->right;
    root->left=temp2;
    root->right=temp1;
    mirror(root->left);
    mirror(root->right);
}
vector<int> level_order_trav_spiral(node* root ){
    queue<node*> q;
    q.push(root);
    int count=0;
    count++;
    vector<int> v;
    node* temp;
    while(q.empty()!=true){
        
        temp=q.front();
        v.push_back(temp->data);
        q.pop();
        int count=0;
        if(count%3==2 or count%3==0){ 
            count++; 
            if(temp->left!=NULL){
                q.push(temp->left);  
            }
            if(temp->right!=NULL){
                q.push(temp->right);
            }
        }
        else{
            count++;
            if(temp->right!=NULL){
                q.push(temp->right);
            }
            if(temp->left!=NULL){
                q.push(temp->left);  
            }
                
        }
    }
    
    
    return v;
    }


bool parent(node *root,int a,int b ){
    if(root ==NULL){
        return 0;
    }
    if(root->left && root->right){
        if(root->left->data==a && root->right->data==b){
            return 1;
        }
        if(root->left->data==b && root->right->data==a){
            return 1;
        }
    return(root->left,a,b) || (root->right,a,b);
    }
}

bool cousin_node(node *root,int a,int b){
   queue<node*> q;
   q.push(root);
   int l1=-1,l2=-1;
   int level=0;
   while(q.empty()!=true){
        int n=q.size();
        while(n--){
            node *temp=q.front();
            q.pop();
            if(temp->data==a){
                l1=level;
            }
            if(temp->data==b){
                l2=level;
            }
            if(temp->left!=NULL){
                q.push(temp->left);
            }
            if(temp->right!=NULL){
                q.push(temp->right);
            }
        }
        level++;
        if(l1!=l2){
            return 0;
        }
        if(l1!=-1){
            break;
        }

        parent(root,a,b);
   }
  
}
vector<int> left_view(node *root){
    queue<node*> q;
    vector<int> v;
    q.push(root);
    while(q.empty()!=true){
        int n=q.size();
        v.push_back(q.front()->data);
        while(n--){
            node *temp;
            temp=q.front();
            q.pop();
            if(temp->left!=NULL){
                q.push(temp->left);
            }
            if(temp->right!=NULL){
                q.push(temp->right);
            }
        } 
    }
    return v;
}
vector<int> right_view(node *root){
    deque<node*> q;
    vector<int> v;
    q.push_back(root);
    while(q.empty()!=true){
        int n=q.size();
        v.push_back(q.back()->data);
        while(n--){
            node *temp;
            temp=q.front();
            q.pop_front();
            if(temp->left!=NULL){
                q.push_back(temp->left);
            }
            if(temp->right!=NULL){
                q.push_back(temp->right);
            }
        } 
    }
    return v;
}

vector<int> top_view(node* root){
    vector<int> ans;
    if(root==NULL){
        return ans;
    }
    map<int,int> m;
    queue<pair<node*,int>> q;
    q.push({root,0});
    while(q.empty()!=true){
        auto it=q.front();
        q.pop();
        node *temp=it.first;
        int line=it.second;
        if(m.find(line)==m.end()){
            m[line]=temp->data;
        }
        if(temp->left!=NULL){
            q.push({temp->left,line-1});
        }
        if(temp->right!=NULL){
            q.push({temp->right,line+1});
        }
        
    }
    for(auto i:m){
        ans.push_back(i.second);
    }
    return ans;
}

vector<int> morris_tra_in(node *root){
    vector<int> v;
    while(root!=NULL){
    if(root->left==NULL){
        v.push_back(root->data);
        root=root->right;
    }
    else
    {
        node *temp=root->left;
        while(temp->right!=NULL && temp->right!=root){
            temp=temp->right;
        }
        if(temp->right==NULL){
            temp->right=root;
            root=root->left;
        }
        else{
            temp->right=NULL;
            v.push_back(root->data);
            root=root->right;
        }
        
    }
    }
    return v;

}
vector<int> it_post_order(node *root){
    vector<int> ans;
    stack<int> s;
    s.push(root->data);
    while(s.empty()!=true){
        int a=s.top();
        s.pop();
        ans.push_back(a);
        if(root->left!=NULL){
            s.push(root->left);
        }
        if(root->right!=NULL){
            s.push(root->right);
        }
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
vector<int> it_in_order(node *root){
    vector<int> ans;
    stack<node *> s;
    s.push(root);
    node *temp=root;
    while(temp->left!=NULL){
        temp=temp->left;
        s.push(temp);
    }
}


vector<int> morris_tra_pre(node *root){
    vector<int> v;
    while(root!=NULL){
      
    if(root->left==NULL){
        v.push_back(root->data);  
        root=root->right;
    }
    else
    {
        node *temp=root->left;
        while(temp->right!=NULL && temp->right!=root){
            temp=temp->right;
        }
        if(temp->right==NULL){
            temp->right=root;
            v.push_back(root->data);
            root=root->left;
        }
        else{
            temp->right=NULL;
            root=root->right;
        }
        
    }
    }
    return v;

}
vector<int> morris_tra_post(node *root){
    //LRN
    //NRL
    vector<int> v;
    while(root!=NULL){
        if(root->right==NULL){
            v.push_back(root->data);
        }
        else
        {
            node *temp=root->right;
            while(temp->left!=NULL && temp->left!=root){
                temp=temp->left;
            }
            if(temp->left==NULL){
                temp->left=root;
                v.push_back(root->data);
                root=root->right;
            }
            else{
                temp->left=NULL;
                root=root->left;
            }
        }
         
    }

    return v;
}


node* insert(node* root, int val) {
    if (root == nullptr) {
        return new node(val);
    }
    if (val < root->data) {
        root->left = insert(root->left, val);
    } else {
        root->right = insert(root->right, val);
    }
    return root;
}

node* createBSTFromArray(int arr[], int n) {
    node* root = nullptr;
    for (int i = 0; i < n; ++i) {
        root = insert(root, arr[i]);
    }
    return root;
}

bool bin_tree_search(node *root,int n){
    if(root==NULL){
        return 0;
    }
    else{
        if(root->data==n){
            return 1;
        }
        if(root->data<n){
            bin_tree_search(root->right,n);
        }
        else{
            bin_tree_search(root->left,n);
        }
    }
}

void Klargest(node *root,int &ans, int &k){
    if(root==NULL){
        return ;
    }
    Klargest(root->right,ans,k);
    k--;
    if(k==0){
        ans=root->data;
    }
    if(k<0){
        return;
    }
    Klargest(root->left,ans,k);
}
void bin_tree_arr(int arr[],int s,int e,vector<int> &ans){
    if(s>e){
        return;
    }
    int mid=s+(e-s)/2;
    ans.push_back(arr[mid]);
    bin_tree_arr(arr,s,mid-1,ans);
    bin_tree_arr(arr,mid+1,e,ans);
}
//binary tree from the given pre order traversal array
node *pre_bin_tree(int arr[],int s,int e){
    node *root=NULL;
    int mid=s+(e-s)/2;
    root=new node(arr[0]);
    if(arr[1]<arr[0]){
        root->left=new node(arr[1]);
    }
    else{
        root->right=new node(arr[1]);
    }
    int i=2;
    while(arr[i]<arr[0]){
        if(arr[i-1]>arr[i]){
            
        }

    }
}

//deletion from a binary tree


node *bin_tree_del(node *root,int x){
    if(root==NULL){
        return NULL;
    }
    
    if(root->data<x){
        root->right=bin_tree_del(root->right,x);
        return root;
    }
    else if(root->data>x){
        root->left=bin_tree_del(root->left,x);
        return root;
    }
    else{
        if(root->right==NULL && root->left==NULL){
            delete root;
            return NULL;
        }
        else if(root->left==NULL && root->right!=NULL){
            node *temp=root;
            delete root;
            return temp->right;
        }
        else if(root->left!=NULL && root->right==NULL){
            node *temp=root;
            delete root;
            return temp->left;
        }
        else{
            node *parent=root;
            node *child=root->left;
            while(child->right!=NULL){
                parent=child;
                child=child->right;
            }
            if(parent!=root){
                parent->right=child->left;
                child->left=root->left;
                child->right=root->right;
                delete root;
                return child;
            }
            else{
                child->right=root->right;
                delete root;
                return child;
            }
        }

    }
}



int main(){
    /*cout<<"enter the value of root :";
    node *root;
    root=binarytree();
    vector<int> v1,v2;
    v1=left_view(root);
    v2=right_view(root);
    for(auto i:v2){
        cout<<i<<" ";
    }
    cout<<"\n";
    for(auto i:v1){
        cout<<i<<" ";
    }
    cout<<"\n";    vector<int> v3;
    v3=top_view(root);
    for(auto i:v3){
        cout<<i<<" ";
    }
    cout<<"\n";
    vector<int> v4;
    v4=morris_tra_in(root);
    for(auto i:v4){
        cout<<i<<" ";
    }
    cout<<"\n";
    vector<int> v5;
    v5=morris_tra_pre(root);
    for(auto i:v5){
        cout<<i<<" ";
    }
    cout<<"\n";
*/
    node *root;
    int arr[]={1,2,3,4,5,6};
    vector<int> ans;
    bin_tree_arr(arr,0,5,ans);
    for(auto i:ans){
        cout<<i<<" ";
    }


}

