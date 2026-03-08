#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int M,a;
    cin >>M;
    int f=2*M;
    int cnt=0,start=1;
    string s;
    vector<int>stk;
    //piority_queue<int,vector<int>,greater<int>>pq;
    while(f--){
      cin>>s;
        if(s=="add"){
        	cin>>a;
         stk.pb(a);
        } else if(s=="remove") {
            if (!stk.empty()&& stk.back()!= start) {
               // stk.pop_back();
               stk.clear();
                cnt++;
            } else if (!stk.empty()&& stk.back()== start) {
                stk.pop_back();
            }
            start++;
        }
    }
    cout<<cnt<<endl;
    return 0;
}