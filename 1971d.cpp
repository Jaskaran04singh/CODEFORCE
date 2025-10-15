#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int ans = 1;
        for (int i = 0; i < s.size() - 1; i++)
        {
            if (s[i] != s[i + 1])
            {
                ans++;
            }
        }
        if(ans==2 && s[0]=='0'){
                ans--;
        }
        else if (ans>2)
        {
            ans--;
        }
        cout << ans<< endl;
    }
}