#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    map<string,bool>mp;
    map<int,string>op;
    int t,cnt=0;
    cin>>t;
    vector<string>str;
    int j=1;
string s;
    for(int i=0;i<t;i++){
        cin>>s;
 str.pb(s);
    }
    //int j=0;
  // sort(v.begin(),v.end());
   for(int i=t-1;i>=0;i--){
        if(!mp[str[i]]) cout<<str[i]<<endl;
        mp[str[i]]=true;
////    if(v[i]>v[j]){
////        cnt++;
////        j++;
////    }
//if()

   }
 //  cout<<t-cnt;
}
