#include<iostream>
#include<string>

using namespace std;


int main()
{
    string s;
    while (getline(cin,s))
    {
     
         int len = s.size();
    int cnt = 0;
    for (int i = 0; i < len; i++) {

        if ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z')) {
            cnt++;

            while (i < len && ((s[i] >= 'a' && s[i] <= 'z') || (s[i] >= 'A' && s[i] <= 'Z'))) {
                i++;
            }
        }
    }

        cout << cnt << endl;
    }

    return 0;
}
