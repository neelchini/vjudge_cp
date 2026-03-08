
#include <iostream>
using namespace std;

int num(string c, int p, int d) {
 if(p==3){
    if(c[0]=='t') d++;
    if(c[1]=='w') d++;
    if(c[2]=='o') d++;
   }
   if(d>=2) {return 2;
   }
if((p==3)){
    if (c[0]=='o') d++;
    if(c[1]=='n') d++;
    if(c[2]=='e') d++;
   }
   if(d>=2) {return 1;
  // flag=1;
   }
      if(p==5) {
     if (c[0]=='t') d++;
    if(c[1]=='h') d++;
    if(c[2]=='r') d++;
         if (c[3]=='e') d++;
    if(c[4]=='e') d++;
    //if(c[2]=="e") d++
   }
   if(d>=4) return 3;


}


int main() {
    int t; // Initialize t
    cin >> t; 

    while (t--) {
        string f;
        int i=0;
        cin>>f;
        //while(scanf("%c",f[i])!='\0'){scanf("%c"i++;}
        int si = f.size();
        int x = 0;
        int flag = num(f, si, x);
        cout << flag << endl;
    }
}