
#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define siz 10000
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t,x,y,z,a,b,c;
    cin >> t;
    while (t--)
    {
        cin>>x>>y;
        if(x==1||y==1) cout<<x<<" "<<y<<endl;
        else if((x<=3&&y==3)||(x==3&&y<=3))cout<<"2 2"<<endl;

        else cout<<x<<" "<<y<<endl;
    }

}
