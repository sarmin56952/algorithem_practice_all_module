#include<bits/stdc++.h>
using namespace std;
bool vis[1004];
vector<int>adj_list[1003];
int n,e;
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
            if(!vis[child])
            {
                q.push(child);
                vis[child]=true;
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
 int s,d;
 cin>>s>>d;
 memset(vis,false,sizeof(vis));
 bfs(s);
 if(vis[d]==false){
    cout<<"they are not connected"<<endl;
 }
 else{
    cout<<"they are connected"<<endl;
 }
 return 0;
}