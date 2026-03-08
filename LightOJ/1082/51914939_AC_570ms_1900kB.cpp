#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;
void segm(int ar[],int seg[],int low,int high, int pos){
if(high==low) {
    seg[pos]=ar[low]; return;
}
int mid=(high+low)/2;
segm(ar,seg,low,mid,2*pos+1);
segm(ar,seg,mid+1,high,2*pos+2);
seg[pos]=min(seg[2*pos+1],seg[2*pos+2]);
}
int qu(int seg[], int r1,int r2,int low, int high, int pos ){
if(r1<=low&&r2>=high) return seg[pos];
if(r1>high||r2<low) return INT_MAX;
int mid=(high+low)/2;
return min(qu(seg,r1,r2,low,mid,2*pos+1),qu(seg,r1,r2,mid+1,high,2*pos+2));
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t,n,c,high,low;
    cin >> t;
    int j=1;
    while (t--) {
cin>>n>>c;
int ar[n],seg[2*n-1];
for(int i=0;i<n;i++) cin>>ar[i];
segm(ar,seg,0,n-1,0);
   cout<<"Case "<<j<<":"<<endl;
   j++;
for(int i=0;i<c;i++){
    cin>>low>>high;
    cout<<qu(seg,low-1,high-1,0,n-1,0)<<endl;
}
    }}
