#include<iostream>
using namespace std;
int main(){
long long int t, n,sum,avg,extra;
cin>>t;
while(t--){
cin>>n;
sum=0;
long long int ar[n];
for(int i=0;i<n;i++){
cin>>ar[i];
sum+=ar[i];
}
avg=sum/n;
 extra=0;
for(int i=0;i<n;i++){
    if((ar[i]+extra)<avg){cout<<"no"<<endl;
    break;}
    else {
 
            ar[i]+=extra;
        extra=(ar[i]-avg);
       if(i==n-1) cout<<"yes"<<endl;
    }
}
}
}