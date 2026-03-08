#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t,n;
    cin >> t;

    while (t--) {
    	cin>>n;
string s;
cin>>s;
int cnt=0, vnt=0;
for(int i=0;i<s.size();i++){
	if(s[i]=='@') cnt++;
	if(s[i]=='*'&&s[i+1]=='*') break;

}   cout<<cnt<<endl;


     
}
}