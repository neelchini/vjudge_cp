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
		}
         for(int i=0;i<n;i++){
         	sum+=abs(ar[i]);}
         	cout<<sum<<endl;
}
}