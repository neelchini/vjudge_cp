#include<iostream>
#include<vector>
using namespace std;
int main(){

int n,x,b,c;
cin>>n;
vector<int>v(n);
for(int i=0;i<n;i++){
cin>>v[i];}
cin>>x>>b>>c;
v.erase(v.begin()+(x-1));
v.erase(v.begin()+b-1,v.begin()+c-1);
cout<<v.size()<<endl;
for(auto it:v) cout<<it<<" ";
}