#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;
#define MAXN 100010
//void FloydWarshall(int node, int wt[][])
//{
//    for(int k=0;k<node;k++)
//    {
//        for(int i=0;i<node;i++)
//        {
//            for(int j=0;j<node;j++)
//            {
//                if(wt[i][k] + wt[k][j] < wt[i][j])
//                {
//                    wt[i][j] = wt[i][k] + wt[k][j];
//                    //path[i][j] = path[i][k] + path[k][j];
//                }
//            }
//        }
//    }
//}

int main()  {

int t,n; cin>>t;
while(t--){
    cin>>n;
    int wt[n][n];
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cin>>wt[i][j];
    }
    for(int k=0;k<n;k++)
    {
        for(int i=0;i<n;i++)
        {
            for(int j=0;j<n;j++)
            {
                if(wt[i][k] + wt[k][j] < wt[i][j])
                {
                    wt[i][j] = wt[i][k] + wt[k][j];
                    //path[i][j] = path[i][k] + path[k][j];
                }
            }
        }
    }
    //FloydWarshall(ar,n);
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){ cout<<wt[i][j]<<" ";}
        cout<<endl;
    }
}
}

