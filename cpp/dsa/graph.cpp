#include <iostream>
#include <vector>
#include <string>
#include <limits.h>
#include <algorithm>
#include <stdio.h>
#include <queue>
#include <map>
using namespace std;
vector<int> DFS(int node,vector<int> adj[],vector<bool> &visited,vector<int> &ans){
    visited[node]=1;
    ans.push_back(node);

    for(int j=0;adj[node].size();j++){
        if(!visited [adj[node][j]]){
            DFS(adj[node][j],adj,visited,ans);
        }
    }
}
vector<int> BFS(int v,vector<int> arr[]){
    queue<int> q;
   int arr[vertex]={1};
   q.push(0);
   cout<<0;
    while(q.isempty()!=true){
        int a=q.front();
        q.pop();
        if(arr[temp]==0){
            cout<<temp<<" ";
            arr[temp]=1;
        }
        for(int i=0;i<arr[u].size();i++){
            q.push(arr[u]);
        }


    }
}

vector<int> DFS1(int node,vector<int> mat[]){
    stack<int> s;
    s.push(node);
    while(s.isempty()!=true){
        for(int i=0;i<s.top();i++){
            for(int j=0;j<s.top();j++){
                cout<<s.top();
                else{
                    cout<<"enter ";
                }
            }
        }

    }
}
bool loopDFS(int node,vector<int> v[],vector<bool> &visited ,int parent){
    visited[node]=1;
    for(int i=0;i<v[node].size();i++){
        if(parent==v[node][j]){
            continue;
        }
        else if(visited[v[node][j]]==1){
            return 1;
        }
        if(loop(v[node][j],v,visited,node)){
            return 1;
        }
        
    }
    for(int i=0;i<visited.size();i++){
        if(visited[i]==0 && loop(i,v,visited,-1);){
            return 1;
        }
    }
    return 0;
}
bool BFS(vector<int> v[],vector<bool> &visited){
    queue<pair<int,int>> q;
    visited[0]=1;
    q.push_back({0,-1});
    while(q.isempty()!=true){
        int node=q.front().first;
        int parent=q.front().second;
        q.pop();
        for(int i=0;i<v[node].size();i++){
            if(parent==v[node][i]){
                continue;
            }
            else if(visited[v[node][i]]==1){
                return 1;
            }
            visited[v[node][i]]=1;
            q.push_back({v[node][i],node});
        }
    }
    for(int i=0;i<visited.size();i++){
        if(visited[i]==0 && loop(v,visited);){
            return 1;
        }
    }
    return 0;
}
bool loopBFS(int node,vector<int> v[]){
    vector<bool> visited(v,o);
    BFS(v,visited);
}
int main(){
    
}
/*
//adjecency matrix
int main(){
    int vertex,edges;
    cout<<"enter the value of vertices :";
    cin>>vertex;
    cout<<"enter the value of edges :";
    cin>>edges;

    vector<vector<bool>> mat(vertex,vector<bool>(vertex,0));
    int u,v;
    for(int i=0;i<edges;i++){
        cout<<"tell me the starting node :";
        cin>>u;
        cout <<"tell me the ending node :";
        cin>>v;
        mat[u][v]=1;
        mat[v][u]=1;
    }
    for(int i=0;i<vertex;i++){
        for(int j=0;j<edges;j++){
            cout<<mat[i][j] <<" ";
            cout<<"\n";
        }
    }
}*/
//adjecency list
int main(){
    int vertex,edges;
    cout<<"enter the number of edges :";
    cin>>edges;
    cout<<"enter the number of vertex :";
    vector<int> graph[vertex];
    int u=0;
    int v=0;
    for(int i=0;i<edges;i++){
        cout<<"enter the starting of the edge :";
        cin>>u;
        cout<<"enter the ending of the edges :";
        cin>>v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }
    for(int i=0;i<vertex;i++){
        cout<<i<<"->"<<"";
        for(int j=0;j<graph[i].size();j++){
            cout<<graph[i][j]<<"";
        }
    }
}

/*class node{
    public:
    int data;
    int row;
    int col;
    node *next;

    node(int value,int i,int j){
        data=value;
        row=i;
        col=j;
        next=NULL;
    }
};
int main(){
    int sparseMatrix[4][5] =
    {
        {0 , 0 , 3 , 0 , 4 },
        {0 , 0 , 5 , 7 , 0 },
        {0 , 0 , 0 , 0 , 0 },
        {0 , 2 , 6 , 0 , 0 }
    };
    node *head = NULL;
    node *temp = head;

    for(int i = 0; i < 4; i++) {
        for(int j = 0; j < 5; j++) {
            if(sparseMatrix[i][j] != 0) {
                if(temp == nullptr) {
                    head = new node(sparseMatrix[i][j], i, j);
                    temp = head;
                } else {
                    temp->next = new node(sparseMatrix[i][j], i, j);
                    temp = temp->next;
                }
            }
        }
    }

    temp = head;
    while(temp != NULL) {
        cout << temp->data << " " << temp->row << " " << temp->col << endl;
        temp = temp->next;
    }
    return 0;
}
*/



//dijkstra algorithm
class Solution {
  public:
    // Function to find the shortest distance of all the vertices
    // from the source vertex src.
    vector<int> dijkstra(vector<vector<pair<int, int>>> &adj, int src) {
        vector<int> ex(adj.size(),0);
        vector<int> dis(adj.size(),INT_MAX);
        dis[src]=0;
        for(int i=0;i<adj.size();i++){
        int node=-1;
        int value=INT_MAX;
        for(int i=0;i<adj.size();i++){
            if(!ex[i] && value>dis[i]){
                node=i;
                value=dis[i];
            }
        }
        
        ex[node]=1;
        for(int i=0;i<adj[node].size();i++){
            int neigh=adj[node][i].first;
            int weight=adj[node][i].second;
            if(!ex[neigh] && dis[node]+weight<dis[neigh]){
                dis[neigh]=dis[node]+weight;
            }
        }
        }
        
        return dis;
    }
};


//dijkstra algorithm using priority queue
class Solution {
  public:
    vector<int> dijkstra(int V, vector<vector<int>> &edges, int src) {
        // Code here
        vector<vector<pair<int,int>>> mat(V);
        for(int i=0;i<edges.size();i++){
            int u=edges[i][0];
            int v=edges[i][1];
            int w=edges[i][2];
            mat[u].push_back({v,w});
            mat[v].push_back({u,w});
        }
        vector<int> dist(V,INT_MAX);
        vector<int> e(V,0);
        dist[src]=0;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> q;
        q.push({0,src});
        while(!q.empty()){
            int node=q.top().second;
            q.pop();
            if(e[node]==1){
                continue;
            }
            e[node]=1;
            for(int i=0;i<mat[node].size();i++){
                int n=mat[node][i].first;
                int wt=mat[node][i].second;
                if(!e[n]&&(dist[node]+wt<dist[n])){
                    dist[n]=dist[node]+wt;
                    q.push({dist[n],n});
                }
            }
        }
        return dist;
    }
};


//kahn's algorithm (dfs)
class Solution {
  public:
    // Function to return list containing vertices in Topological order.
    vector<int> topologicalSort(vector<vector<int>>& adj) {
        // Your code here
        vector<int> ans;
        vector<int> incount(adj.size(),0);
        for(int i=0;i<adj.size();i++){
            for(int j=0;j<adj[i].size();j++){
                incount[adj[i][j]]++;
            }
        }
        queue<int> q;
        for(int i=0;i<adj.size();i++){
            if(incount[i]==0){
                q.push(i);
            }
        }
        while(q.empty()!=true){
            
            int temp=q.front();
            q.pop();
            ans.push_back(temp);
            for(int i=0;i<adj[temp].size();i++){
                incount[adj[temp][i]]--;
                if(incount[adj[temp][i]]==0){
                    q.push(adj[temp][i]);
                }
            }
            
            
            
        }
        return ans;
    }
};


//kahn's algorithm using dfs
class Solution {
  public:
    void dfs(stack<int> &s,vector<vector<int>> &mat,vector<int> &visited,int node){
        visited[node]=1;
        for(int i=0;i<mat[node].size();i++){
            if(!visited[mat[node][i]]){
                dfs(s,mat,visited,mat[node][i]);
            }
        }
        s.push(node);
    }
    vector<int> topoSort(int V, vector<vector<int>>& edges) {
        // code here
        vector<vector<int>> mat(V);
        for(int i=0;i<edges.size();i++){
            mat[edges[i][0]].push_back(edges[i][1]);
        }
        stack<int> s;
        vector<int> visited(V,0);
        for(int i=0;i<V;i++){
            if(!visited[i]){
            dfs(s,mat,visited,i);
            }
        }
        
        vector<int> ans;
        while(s.empty()!=true){
            ans.push_back(s.top());
            s.pop();
        }
        return ans;
    }
};


//bellman-ford algorithm

// User function Template for C++

class Solution {
  public:
    vector<int> bellmanFord(int V, vector<vector<int>>& edges, int src) {
        vector<int> dis(V,1e8);
        dis[src]=0;
        for(int i=0;i<V-1;i++){
            for(int j=0;j<edges.size();j++){
                int u=edges[j][0];
                int v=edges[j][1];
                int weight=edges[j][2];
                if(dis[u]==1e8){
                    continue;
                }
                if(dis[v]>dis[u]+weight){
                    dis[v]=dis[u]+weight;
                }
            }
        }
        for(int j=0;j<edges.size();j++){
                int u=edges[j][0];
                int v=edges[j][1];
                int weight=edges[j][2];
                int count=0;
                if(dis[u]==1e8){
                    continue;
                }
                if(dis[v]>dis[u]+weight){
                    vector<int> ans;
                    ans.push_back(-1);
                    return ans;
                }
            }
        return dis;
    }
};

//floyd marshall algorithm only on directed graph

class Solution {
  public:
    void floydWarshall(vector<vector<int>> &dist) {
        // Code here
        //choose every node as intermediate
    
        for (int val=0; val< dist.size(); val++){
            //traverse to the matrix
            for (int i=0; i< dist.size(); i++){
                for(int j=0; j< dist[i].size(); j++){
                    if(dist[i][val]==1e8 or dist[val][j]==1e8){
                        continue;
                    }
                   dist[i][j]= min(dist[i][val] + dist[val][j] , dist[i][j]); 
                }
            }
        }
        
    }
};

//euler circuit


//prims algorithm
class Solution {
  public:
    // Function to find sum of weights of edges of the Minimum Spanning Tree.
    int spanningTree(int V, vector<vector<int>> adj[]) {
        // code here
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        vector<bool> IsMst(V,0);
        vector<int> parent(V);  //redundant step
        pq.push({0,{0,-1}});
        int cost=0;
        while(pq.empty()!=true){
            int weight=pq.top().first;
            int node=pq.top().second.first;
            int pa=pq.top().second.second;
            pq.pop();
            if(!IsMst[node]){
                IsMst[node]=1;
                cost+=weight;
                parent[node]=pa;
            }
            for(int i=0;i<adj[node].size();i++){
                if(!IsMst[adj[node][i][0]]){
                pq.push({adj[node][i][1],{adj[node][i][0],node}});
                }
            }
            
            
        }
        return cost;
    }
};

// kruskal's algorithm

class Solution {
  public:
    // Function to find sum of weights of edges of the Minimum Spanning Tree.
    int FindParent(int u,vector<int> &parent){
        if(u==parent[u]){
            return u;
        }
        return parent[u]=FindParent(parent[u],parent);
        //path compression
    }
    void UnionByRank(int u,int v,vector<int> &parent,vector<int> &rank){
        int pu=FindParent(u,parent);
        int pv=FindParent(v,parent);
        if(rank[pu]<rank[pv]){
            parent[pu]=pv;
        }
        else if(rank[pu]>rank[pv]){
            parent[pv]=pu;
        }
        else{
            parent[pv]=pu;
            rank[pu]++;
        }
    }
    int spanningTree(int V, vector<vector<int>> adj[]) {
        // code here
       /* priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> pq;
        vector<bool> IsMst(V,0);
        vector<int> parent(V);  //redundant step
        pq.push({0,{0,-1}});
        int cost=0;
        while(pq.empty()!=true){
            int weight=pq.top().first;
            int node=pq.top().second.first;
            int pa=pq.top().second.second;
            pq.pop();
            if(!IsMst[node]){
                IsMst[node]=1;
                cost+=weight;
                parent[node]=pa;
            }
            for(int i=0;i<adj[node].size();i++){
                if(!IsMst[adj[node][i][0]]){
                pq.push({adj[node][i][1],{adj[node][i][0],node}});
                }
            }
            
            
        }
        return cost;
        */
        
        vector<int> parent(V);
        vector<int> rank(V,0);
        for(int i=0;i<V;i++){
            parent[i]=i;
        }
        priority_queue<pair<int,pair<int,int>>,vector<pair<int,pair<int,int>>>,greater<pair<int,pair<int,int>>>> p;
        for(int i=0;i<V;i++){
            for(int j=0;j<adj[i].size();j++){
                p.push({adj[i][j][1],{i,adj[i][j][0]}});
            }
        }
        int cost=0;
        int edges=0;
        while(p.empty()!=true){
            int wt=p.top().first;
            int u=p.top().second.first;
            int v=p.top().second.second;
            p.pop();
            if(FindParent(u,parent)!=FindParent(v,parent)){
                cost+=wt;
                UnionByRank(u,v,parent,rank);
            }
            
        }
        return cost;
    }
};

#kosaraju algorithm

//Position this line where user code will be pasted.
class Solution {
  void dfs(stack<int> &s,vector<vector<int>> &adj,vector<int> &visited,int node){
      visited[node]=1;
      for(int i=0;i<adj[node].size();i++){
          if(!visited[adj[node][i]]){
              dfs(s,adj,visited,adj[node][i]);
          }
      }
      s.push(node);
  }
  void DFS(int node,vector<vector<int>> &adj2,vector<int> &visited){
      visited[node]=1;
      for(int i=0;i<adj2[node].size();i++){
          if(!visited[adj2[node][i]]){
              DFS(adj2[node][i],adj2,visited);
          }
      }
  }
  public:
    int kosaraju(vector<vector<int>> &adj) {
        // code here
        vector<int> visited(adj.size(),0);
        stack<int> s;
        for(int i=0;i<adj.size();i++){
            if(!visited[i]){
                dfs(s,adj,visited,i);
            }
        }
        vector<vector<int>> adj2(adj.size());
        for(int i=0;i<adj.size();i++){
            for(int j=0;j<adj[i].size();j++){
                int u=i;
                int v=adj[i][j];
                adj2[v].push_back(u);
            }
        }
        int SCC=0;
        for(int i=0;i<adj.size();i++){
            visited[i]=0;
        }
        while(!s.empty()){
            int node=s.top();
            s.pop();
            if(!visited[node]){
                SCC++;
                DFS(node,adj2,visited);
            }
        }
        return SCC;
    }
};