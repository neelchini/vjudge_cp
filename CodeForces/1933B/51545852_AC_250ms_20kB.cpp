#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n,sum=0;
        cin>>n;
        int ar[n];
        for(int i=0;i<n;i++){
        	cin>>ar[i];
        	sum+=ar[i];
		}
         if(sum%3==0) cout<<sum%3<<endl;
         else if (sum%3==2) cout<<sum%3-1<<endl;
         else{
         	int flag=0;
         	for(int i=0;i<n;i++) {
         		if(ar[i]%3==1) {
				 flag=1;
				 break;
			 }
		}
		if(flag) cout<<sum%3<<endl;
		else cout<<sum%3+1<<endl;
		 }
}
}