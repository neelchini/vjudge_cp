#include <bits/stdc++.h>
#define ll long long
#define pb push_back
using namespace std;

bool flag(vector<int> gari) {
    stack<int> st;
    int req=1;
    for(int i=0; i<gari.size(); i++) {
        while(!st.empty()&&st.top() == req) {
            req++;
            st.pop();
        }
        if(gari[i] == req) {
            req++;
        }
        else if(!st.empty()&&st.top()<gari[i]) {
            return false;
        }
        else {
            st.push(gari[i]);
        }
    }
    return true;
}

int main() {
     ios_base::sync_with_stdio(false);
    cin.tie(NULL);
//vector<int>q;
    int n;
    while(cin>>n) {
        //cin>>n;
        if(n==0) break;

        vector<int> gari(n);
        for(int i=0; i<n; i++) {
            cin>>gari[i];
        }

        bool is=flag(gari);

        if(is)
            cout<<"yes"<<endl;
        else
            cout<<"no"<<endl;
    }
}
