#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define siz 10000
using namespace std;


int main() {
     ios_base::sync_with_stdio(false);
    cin.tie(NULL);
vector<int>ans;
    int t,n;
   cin>>t;
    while(t--) {
        //cin>>n;
         cin>>n;
ans.clear();

        for(int i=3; i<n+1; i++) {
        ans.pb(i);
        }
        cout<<"1"<<" ";
        for(auto it:ans) cout<<it<<" ";

  cout<<"2"<<endl;
 }


}
