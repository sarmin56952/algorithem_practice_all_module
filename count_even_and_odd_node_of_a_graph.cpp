#include<bits/stdc++.h>
using namespace std;
vector<int>adj_list[10004];
bool vis[10003];
int n,e;
void bfs(int src)
{
    int cnt_odd=0;
    int cnt_even=0;
    queue<int>q;
    q.push(src);
    vis[src]=true;
    while(!q.empty())
    {
        int par=q.front();
        q.pop();
        if(par%2!=0)cnt_odd++;
        else cnt_even++;
        for(auto child: adj_list[par])
        {
            if(!vis[child]){
                q.push(child);
                vis[child]=true;
            }
        }
    }
    cout<<cnt_odd<<" "<<cnt_even<<endl;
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
//simple input
/*
7 7
0 1
1 3
1 4
3 2
4 6
3 5
4 5
*/
//simple output
//3 4