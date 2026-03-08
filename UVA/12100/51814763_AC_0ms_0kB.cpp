#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
vector<int>q;
//priority_queue<int>pq;
    int t,a,b,x;
    cin >>t;
   while(t--) {
   	q.clear();
//priority_queue<int>pq;
    	cin>>a>>b;
    	for(int i=0;i<a;i++){
    		cin>>x;
    		q.pb(x);

		}

		int cnt=0,y;



    int bgn = 0,endd = a,flag=1;
    while(flag){
        int maxi = q[bgn];
        for(int i = bgn; i <endd; ++i){
            if(q[i] > maxi){
                if(bgn ==b) b =endd;
                q [endd++] = q[bgn++];
                break;
            }
            else if(i ==endd- 1){
                ++cnt;
                if(bgn ==b) {flag =0; break ;}
                bgn++;
            }
        }
    }
    cout<<cnt<<endl;
}

    return 0;
}
