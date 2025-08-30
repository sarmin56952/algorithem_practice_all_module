#include<bits/stdc++.h>
using namespace  std;
int n,e;
vector<int>adj_list[1005];
bool vis[1005];
bool path_vis[1000];
bool cycle;
void dfs(int src)
{
   
    vis[src]=true;
   path_vis[src]=true;
   
      
        for(auto child:adj_list[src])
        {
              if(vis[child]&&path_vis[child])
              cycle=true;
            if(!vis[child]){
              
               dfs(child);
                
            }
        }
        path_vis[src]=false;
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
      

    }
    memset(vis,false,sizeof(vis));
    memset(path_vis,false,sizeof(path_vis));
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