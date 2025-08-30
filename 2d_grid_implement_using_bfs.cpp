#include<bits/stdc++.h>
using namespace std;
int n,m;
char grid[105][105];
bool vis[105][105];
vector<pair<int,int>>d={{0,1},{0,-1},{1,0},{-1,0}};
bool valid(int i,int j)
{
    if(i<0||i>=n||j<0||j>=m){
        return false;
    }
    return true;
}
void bfs(int si,int sj)
{
    queue<pair<int,int>>q;
    q.push({si,sj});
    vis[si][sj]=true;
    while(!q.empty())
    {
        pair<int,int>par=q.front();
        q.pop();
        int p1=par.first;
        int p2=par.second;
        cout<<p1<<" "<<p2<<endl;
         for(int i=0;i<4;i++){
               int ci,cj;
               ci=p1+d[i].first;
               cj=p2+d[i].second;
               if(valid(ci,cj)&&!vis[ci][cj]){
                  q.push({ci,cj});
                  vis[ci][cj]=true;
               }
         }
    }
}
int main()
{
 cin>>n>>m;
 for(int i=0;i<n;i++)
 {
    for(int j=0;j<m;j++)
    {
        cin>>grid[i][j];
    }
 }
 int si,sj;
 cin>>si>>sj;
 bfs(si,sj);
    
}