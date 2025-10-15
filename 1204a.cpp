#include <bits/stdc++.h>
using namespace std;
int main()
{
    string st;
    cin >> st;
    int c = 0, p = st.length() - 1;
    if (p % 2 == 0)
    {
        for (int i = 1; i <= p; i++)
        {
            if (st[0]=='1'&&st[i] == '0')
            {
                c++;
            }
        }
    }
    if (c == p)
    {
        cout << p / 2;
    }
    else
    {
        cout << p / 2 + 1;
    }
    return 0;
}