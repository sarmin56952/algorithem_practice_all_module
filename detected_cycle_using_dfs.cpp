#include<bits/stdc++.h>
using namespace  std;
int n,e;
vector<int>adj_list[1005];
bool vis[1005];
int parent[1000];
bool cycle;
void dfs(int src)
{
   
    vis[src]=true;
  
   
      
        for(auto child:adj_list[src])
        {
              if(vis[child]&&parent[src]!=child)
              cycle=true;
            if(!vis[child]){
                parent[child]=src;
               dfs(child);
                
            }
        }
    }
int main()
{
    cin>>n>>e;
    cycle=false;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

    }
    memset(vis,false,sizeof(vis));
    memset(parent,-1,sizeof(parent));
    for(int i=0;i<n;i++)
    {

        if(vis[i]==false){
            dfs(i);
        }
    }
    if(cycle)cout<<"cycle detected";
    else{
        cout<<"Not cycle detected";
    }
    
}