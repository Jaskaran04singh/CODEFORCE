#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        stack<char> st;
        string s, t = "", p = "";
        cin >> s;
        int c = 0;
        for (int i = n - 1; i >= 0;)
        {
            if (i == n - 1 && s[i]=='1')
            {
                c++;
                while (s[i] == '1')
                {
                    i--;
                    p += s[i];
                }
                t += p;
            }
            if (s[i] == '0')
            {
                while (s[i] == '0')
                {
                    st.push(s[i]);
                    i--;
                }
                if (s[i] == '1')
                {
                    while (s[i] == '1')
                    {
                        st.push(s[i]);
                        i--;
                    }
                    c += 2;
                }
            }
        }
        cout << c << endl;
    }
    return 0;
}