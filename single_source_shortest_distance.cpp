#include<bits/stdc++.h>
using namespace std;
bool vis[10005];
int level[10005];
vector<int>adj_list[10005];
int n,e;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
    level[src]=0;
    while (!q.empty())
    {
       int par=q.front();
       q.pop();
       for(auto child:adj_list[par])
       {
        if(!vis[child])
        {
            q.push(child);
            vis[child]=true;
            level[child]=level[par]+1;
        }
       }
        /* code */
    }
    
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
    memset(vis,false,sizeof(vis));
    memset(level,-1,sizeof(level));
    int src,dst;
    cin>>src>>dst;
    bfs(src);
    cout<<level[dst]<<endl;

}