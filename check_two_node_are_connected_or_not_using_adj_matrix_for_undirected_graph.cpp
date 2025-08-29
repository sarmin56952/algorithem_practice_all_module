#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,m;
    cin>>n>>m;
    int adj_matrix[n][n];
     memset(adj_matrix,0,sizeof(adj_matrix));
    for(int i=0;i<m;i++)
    {
       int a,b;
       cin>>a>>b;
       adj_matrix[a][b]=1;
       adj_matrix[b][a]=1;
    }
   
  
    int node1,node2;
    cin>>node1>>node2;
     for(int i=0;i<n;i++)
     {
        for(int j=0;j<n;j++)
        {
            if(i==j)
            {
                adj_matrix[i][j]=1;
            }
        }
     }
     //print adj_matrix;
    // for(int i=0;i<n;i++)
    // {
    //     for(int j=0;j<n;j++)
    //     {
    //         cout<<adj_matrix[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
if(adj_matrix[node1][node2]==1){
    cout<<"they are connected"<<endl;
}
else{
    cout<<"They are not connected"<<endl;
}

}
//input format
/*
5 5
0 1
0 2
3 0
1 3
3 4
4 3
*/
//output format
//they are connected