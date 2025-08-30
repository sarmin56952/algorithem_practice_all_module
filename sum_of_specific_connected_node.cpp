#include<bits/stdc++.h>
using namespace std;
int main()

{
    int n,e;
    cin>>n>>e;
    vector<int>adj_list[n];
    while(e--)
    {
        int a,b;
        cin>>a>>b;
       adj_list[a].push_back(b);
       adj_list[b].push_back(a);
    }
    int node;
    cin>>node;
    int cnt=0;
    for(auto x:adj_list[node])
    {
        cnt=cnt+x;
    }
    cout<<cnt<<endl;
}