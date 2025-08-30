#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[1005];
bool vis[1005];
int level[1005];
int parent[1005];
int n,e;
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
      level[src]=0;
      while(!q.empty())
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
                parent[child]=par;
            }
        }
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
    memset(parent,-1,sizeof(parent));
    int src,dst;
    cin>>src>>dst;
    bfs(src);
    //    for(int i=0;i<n;i++)
    //    {
    //     cout<<i<<" parent->"<<parent[i]<<endl;
    //    }
        // cout<<endl;
        int node=dst;
        vector<int>v;
        while(node!=-1)
        {
            // cout<<node<<" ";
            v.push_back(node);
            node=parent[node];
        }
        reverse(v.begin(),v.end());
        for(int i=0;i<v.size();i++)
        {

            cout<<v[i]<<" ";
        }
        return 0;
}
//simple input
/*
7 7
0 1
1 3
3 2
4 6
4 3
1 4
4 5
0
6
*/
//simple output
/*
0 1 4 6 
*/