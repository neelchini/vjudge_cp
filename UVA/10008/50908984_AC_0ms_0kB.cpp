#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >>t;
    cin.ignore();

    vector<int> count(26, 0);

    while (t--)
    {
        string line;
        getline(cin, line);

        for (char c : line)
        {
            if (isalpha(c))
            {
                count[toupper(c) - 'A']++;
            }
        }
    }


    int maxCount = *max_element(count.begin(), count.end());


    for (int i = maxCount;i >= 1; i--)
    {
        for (char c = 'A';c<='Z'; c++)
        {
            if (count[c - 'A'] == i)
            {
                cout <<c<< " " <<count[c - 'A']<<endl;
            }
        }
    }

    return 0;
}
//3
// This is a test.
// Count me 1 2 3 4 5.
// Wow!!!! Is this question easy?