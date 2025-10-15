#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++)
    {
        int n, c = 0, c1 = 0, s = 0, p = 0;
        cin >> n;
        string a;
        cin >> a;
        for (int j = 0; j < n; j++)
        {
            if (a[j] == '1')
            {
                c++;
            }
            else
            {
                c1++;
            }
        }
        if (c1 >= c)
        {
            for (int j = 1; j < n; j++)
            {
                if (a[j - 1] == a[j] && a[j - 1] == '0')
                {
                    s++;
                }
                else if (a[j - 1] != a[j] && a[j] != '0')
                {
                    c1 -= s;
                    s = 0;
                }
                
            }
            if(s!=0){
                c1-=s;
            }
            if (c > c1)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
        else if (c > c1)
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}