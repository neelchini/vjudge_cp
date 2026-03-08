#include <bits/stdc++.h>
#include <vector>
#include <stack>

using namespace std;

bool sortByInversion(pair<string, int> p1, pair<string, int> p2){
   if (p1.second != p2.second)
       return p1.second < p2.second;
   return false; // Added a default return to handle all code paths
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int m, n;
        cin >> m >> n;
        string stringsArray[n];
        int inversionsArray[n];
        
        for (int k = 0; k < n; k++)
        {
            int cnt = 0;
            string str;
            cin >> str;
           
            string copyStr = str;

            for (int i = 0; i < m; i++)
            {
                for (int j = i + 1; j < m; j++)
                {
                    if (str[i] > str[j])
                    {
                        cnt++;
                    }
                }
            }
            inversionsArray[k] = cnt;
            stringsArray[k] = str;
        }
        
        for (int i = 0; i < n - 1; i++)
        {
            for (int j = 0; j < n - 1 - i; j++)
            {
                if (inversionsArray[j] > inversionsArray[j + 1])
                {
                    swap(inversionsArray[j], inversionsArray[j + 1]);
                    swap(stringsArray[j], stringsArray[j + 1]);
                }
            }
        }
        
        for (int i = 0; i < n; i++)
        {
            cout << stringsArray[i] << endl;
        }
        
        if (t > 0)
        {
            cout << endl;
        }
    }
    
    return 0;
}
