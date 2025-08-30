#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10005];
bool vis[10005];
int n,e;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    vector<int>v;
    while(!q.empty())
    {
         int par=q.front();
         q.pop();
         
         v.push_back(par);
         for(auto child:adj_list[par])
         {
            if(!vis[child])
            {
                q.push(child);
                vis[child]=true;
            }
         }
    }
    sort(v.begin(),v.end());
    int second_max_val=v[v.size()-2];
    cout<<second_max_val<<endl;
    
}
int main()
{
    
    cin>>n>>e;
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        adj_list[a].push_back(b);
        adj_list[b].push_back(a);

    }
     bfs(0);
}