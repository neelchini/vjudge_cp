#include <bits/stdc++.h>
using namespace std;

#define ll long long

int indx (int x, int i, int n){
	
 if (x>=(n-i))
  return i;
 else {
 i++; return indx( x, i,n);
}

}

int main() {
map<int, char>mp;
mp[1]='a';
mp[2]='b';
mp[3]='c';
mp[4]='d';
mp[5]='e';
mp[6]='f';
mp[7]='g';
mp[8]='h';
mp[9]='i';
mp[10]='j';
mp[11]='k';
mp[12]='l';
mp[13]='m';
mp[14]='n';
mp[15]='o';
mp[16]='p';
mp[17]='q';
mp[18]='r';
mp[19]='s';
mp[20]='t';
mp[21]='u';
mp[22]='v';
mp[23]='w';
mp[24]='x';
mp[25]='y';
mp[26]='z';

int n;
    int t;
    cin >> t;
    while (t--) {
   cin>>n;
   int c1,c2,c3;
   while(n!=0){
 
 c1=indx(52,1,n);
 n-=c1;

 c2=indx(26,1,n);
 n-=c2;
 
 
 c3=n;
 n=n-c3;
 
   }
   cout<<mp[c1]<<mp[c2]<<mp[c3]<<endl;
    }
    return 0;
}