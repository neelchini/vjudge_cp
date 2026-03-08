#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
   int n;
   cin >> n;
   string s,x;
   cin >> s;
   int cnt, mx=INT_MIN;
   for(int i=0;i<n-1;i++){
      string p = s.substr(i, 2);
      cnt=0;
      for(int k=0;k<n-1;k++){
          if(s.substr(k, 2) == p) cnt++;
      }
      if(cnt > mx) {
          mx = cnt;
          x = p;
      }
   }
   cout << x;
}
