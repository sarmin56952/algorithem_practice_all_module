// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n,e;
//     cin>>n>>e;
//     vector<int>adj_list[n];
//     while(e--)
//     {
//           int a,b;
//           cin>>a>>b;
//           adj_list[a].push_back(b);
//           adj_list[b].push_back(a);

//     }
//     for(int i=0;i<n;i++)
//     {
//         cout<<i<<" -> ";
//         for(auto child:adj_list[i])
//         {
            
//             cout<<child<<" ";
//         }
//         cout<<endl;
//     }
//}
#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    vector<int>adj_matrix[n];
    while(e--)
    {

        int a,b;
        cin>>a>>b;
        adj_matrix[a].push_back(b);
        adj_matrix[b].push_back(a);
    }
    for(int i=0;i<n;i++)
    {
        cout<<i<<" -> ";
        for(auto child:adj_matrix[i])
        {
            cout<<child<<" ";
        }
        cout<<endl;
    }
    
}
