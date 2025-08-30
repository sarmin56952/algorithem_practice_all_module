// #include<bits/stdc++.h>
// using namespace std;
//  int n,e;
//   vector<int>adj_list[10003];
//   bool vis[10003];
//   void bfs(int src)
//   {
//     queue<int>q;
//     q.push(src);
//     vis[src]=true;
//     while(!q.empty())
//     {
//         int par=q.front();
//         q.pop();
//         cout<<par<<endl;
//         for(auto child:adj_list[par])
//         {
//             if(!vis[child])
//             {
//                 q.push(child);
//                 vis[child]=true;
//             }
//         }
//     }

//   }
// int main()
// {
   
//     cin>>n>>e;
  
//     while(e--)
//     {
//         int a,b;
//         cin>>a>>b;
//         adj_list[a].push_back(b);
//         adj_list[b].push_back(a);

//     }
//     memset(vis,0,sizeof(vis));
//     bfs(0);
//     return 0;

// }
#include<bits/stdc++.h>
using namespace std;
int n,e;
vector<int>adj_list[1000];
bool vis[1000];
void bfs(int src)
{
    queue<int>q;
    q.push(src);
    vis[src]=true;
     int sum=0;
    while (!q.empty())
    {
       
        int par=q.front();
        q.pop();
        sum+=par;
       // cout<<par<<endl;
        for(auto child: adj_list[par])
        {
            if(!vis[child]){
                q.push(child);
                vis[child]=true;
            }
        }
    }
    cout<<sum<<endl;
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
//21