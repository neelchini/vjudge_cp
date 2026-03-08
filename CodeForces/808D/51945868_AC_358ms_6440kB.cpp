#include <bits/stdc++.h>
#define ll long long
#define pb push_back
#define mx LLONG_MAX
#define mn LLONG_MIN
using namespace std;
#define MAXN 100010


int main()  {

ll arr[MAXN], rev[MAXN], sum=0;
int n;
cin>>n;
        for(int i=0;i < n;i++) {
            cin>>arr[i];
            rev[n-1-i]=arr[i];
            sum+=arr[i];
        }
        if(sum%2) {
          cout<<"NO";
            return 0;
        }

        ll sum2=sum / 2;
        map<ll, int> m;
        int flg=0;
        ll pre=0;
        for(int i=0;i< n;i++) {
            pre+=arr[i];
            m[arr[i]]=1;
            if(m[pre-sum2]) {
                flg=1;
                break;
            }
        }
        if(flg==0) {
                m.clear();
            pre=0;
            for(int i=0;i < n;i++) {
                pre+=rev[i];
        m[rev[i]]=1;
                if(m[pre-sum2]) {
                    flg=1;
                    break;
                }
            }
        }
        if(flg) {
            cout<<"YES";
        } else {
            cout<<"NO";
        }


    return 0;
}
