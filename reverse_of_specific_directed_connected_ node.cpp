// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n,e;
//     cin>>n>>e;
//      vector<vector<int>>adj_list(n);
//     while(e--)
//     {
//         int a,b;
//         cin>>a>>b;
//        adj_list[a].push_back(b);
//        adj_list[b].push_back(a);
//     }
   
//       for(int i=0;i<n;i++)
//       {
//        reverse(adj_list[i].begin(),adj_list[i].end());
//          cout<<i<<" -> ";
//         for(auto x:adj_list[i])
//         {
//             cout<<x<<" ";
//         }
//         cout<<endl;
//       }
     
    

// }
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<vector<int>>adj_list(n);
    while(e--)
{
    int a,b;
    cin>>a>>b;
    adj_list[a].push_back(b);
    adj_list[b].push_back(a);
}
for(int i=0;i<n;i++)
{
    reverse(adj_list[i].begin(),adj_list[i].end());
    cout<<i<<" -> ";
    for(auto x:adj_list[i])
    {
        cout<<x<<" ";
    }
    cout<<endl;
}
}
//simple input
/*
5 5
0 1
0 2
3 0
1 3
3 4
3
*/
//expected output
/*
0 -> 3 2 1 
1 -> 3 0 
2 -> 0 
3 -> 4 1 0 
4 -> 3
*/