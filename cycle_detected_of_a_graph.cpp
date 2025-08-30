#include<bits/stdc++.h>
using namespace  std;
int n,e;
vector<int>adj_list[1005];
bool vis[1005];
int parent[1000];
bool cycle;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
  
    while(!q.empty())
    {
        int par=q.front();
        q.pop();
      
        for(auto child:adj_list[par])
        {
              if(vis[child]&&parent[par]!=child)
              cycle=true;
            if(!vis[child]){
                q.push(child);
                vis[child]=true;
                parent[child]=par;
            }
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
    for(int i=0;i<n;i++)
    {

        if(vis[i]==false){
            bfs(i);
        }
    }
    if(cycle)cout<<"cycle detected";
    else{
        cout<<"Not cycle detected";
    }
    
}