#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,e;
    cin>>n>>e;
    int adj_matrix[n][n];
    memset(adj_matrix,false,sizeof(adj_matrix));
    while(e--)
    {
        int a,b;
        cin>>a>>b;
        adj_matrix[a][b]=1;

    }
    //optional
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         if(i==j){
    //             adj_matrix[i][j]=1;
    //         }
    //     }
    // }
    int node1,node2;
    cin>>node1>>node2;
    if(adj_matrix[node1][node2]==1){
        cout<<"they are connected"<<endl;
    }
    else{
        cout<<"they are not connected"<<endl;
    }
}