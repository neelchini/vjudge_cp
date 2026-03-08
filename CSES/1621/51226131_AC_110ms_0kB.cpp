#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

int n,b,c=0,j=1;
cin>>n;
vector<long long int>v(n);
vector<int>x(n);
for(int i=0;i<n;i++){
cin>>v[i];}
sort(v.begin(),v.end());
for(int i=0;i<n;i++){
    if(v[i]!=v[j])
     c++;
    j++;
}
cout<<c;
}
