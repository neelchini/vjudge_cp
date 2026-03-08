#include <bits/stdc++.h>
using namespace std;
#define ll long long

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
		ll sum=0;
        cin>>n;
        ll ar[n];
        for(int i=0;i<n;i++){
        	cin>>ar[i];
		}
         for(int i=0;i<n;i++){
         sum=sum+ar[i]-sum%ar[i];
}
cout<<sum<<endl;
}}