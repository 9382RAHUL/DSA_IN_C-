// // ADJACENCY LIST;
// #include<iostream>
// #include<unordered_map>
// #include<list>
// using namespace std;
// class graph{
// public:
// unordered_map<int,list<int>>adj;
// void addedge(int u, int v, bool direction){
//     //direction = 0 undirected
//     //direction = 1 directed graph
//     //create an edge from u to v
//     adj[u].push_back(v);
//     if(direction==0){
//         adj[v].push_back(u);
//     }
// }
// void printadjlist(){
//     for(auto i:adj){
//         cout<<i.first<<"->";
//         for(auto j: i.second){
//             cout<<j<<",";
//         }
//     }
// }
// };

// int main(){
// int n;
// cout<<"Enter the number of nodes"<<endl;
// cin>>n;
// int m;
// cout<<"Enter the number of edges"<<endl;    
// cin>>m;
// graph g;
// for(int i=0;i<m;i++){
//     int u,v;
//     cin>>u>>v;
//     //creating an undirected graph
//     g.addedge(u,v,0);
// }
// g.printadjlist();
// }


// DFS SEARCH
void dfs(int node,unordered_map<int,bool>&visited,vector<int>&component,unordered_map<int,list<int>>&adj){
    component.push_back(node);
    visited[node]=true;
    //recursive call for every connected node
    for(auto i:adj[node]){
        if(!visited[i]){
            dfs(i,visited,component,adj);
        }
    }
}
vector<vector<int>>depthsearch(int V, int E, vector<vector<int>>& edges){
    //create adj list
    unordered_map<int,list<int>>adj;
    for(int i=0;i<edges.size();i++){
        int u=edges[i][0];
        int v=edges[i][1];
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<vector<int>>ans;
    unordered_map<int,bool>visited;
    for(int i=0;i<V;i++){
        if(!visited[i]){
            vector<int>component;
            dfs(i,visited,component,adj);
            ans.push_back(component);
        }
    }
    return ans;
}



 