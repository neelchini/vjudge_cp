#include<iostream>
#include<vector>
#include<map>
using namespace std;
int main(){
map <string,int>mp;
int t,x,c;
string s;
cin>>t;
while(t--){
cin>>x>>s;
auto itr=mp.find(s);
if(x==1){
        cin>>c;
if(itr==mp.end()) mp.insert({s,c});
 else mp[s]=itr->second+c;
}
else if(x==2){ mp.erase(s);}
else if(x==3){// for(auto it:mp)
   if(itr==mp.end()) cout<<"0"<<endl;
   else cout<<mp[s]<<endl;
}
}
}
