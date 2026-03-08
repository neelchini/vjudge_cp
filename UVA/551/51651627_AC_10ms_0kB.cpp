#include <bits/stdc++.h>
#define pb push_back
using namespace std;

int checkBalance(string s)
{   
    int pos = 1;
    vector<char> brackets;
    
    for(int i = 0;i < s.size(); i++)
    {
        if(i < s.size() -1 && s[i] == '(' && s[i + 1] == '*')
        {
            brackets.pb('*');
            i++;
        }
        else if(s[i]== '(' || s[i] == '[' || s[i] == '{' || s[i] == '<')
            brackets.pb(s[i]);
        else if(s[i] =='*' && i < s.size() - 1 && s[i + 1] == ')')
        {
            if(brackets.empty()|| brackets.back() != '*')
                return pos;
            brackets.pop_back();
            i++;
        }
        else if((s[i] == ')' && (brackets.empty() || brackets.back() != '(')) ||
                (s[i] == '}' && (brackets.empty() || brackets.back() != '{')) ||
                (s[i] == ']' && (brackets.empty() || brackets.back() != '[')) ||
                (s[i] == '>' && (brackets.empty() || brackets.back() != '<')))
            return pos;
        
        else if(s[i] == ')' || s[i] == '}' || s[i] == ']' || s[i] == '>')
            brackets.pop_back();
        
        pos++;  
    }
    return brackets.empty() ? 0 : pos;
}

int main()
{  string s;
 while(getline(cin, s))
    {  
        int balanceCheck = checkBalance(s);
        if(balanceCheck)
        {
            cout << "NO " << balanceCheck << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }
}
