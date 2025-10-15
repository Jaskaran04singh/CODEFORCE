#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int j = 1; j <= t; j++)
    {
        int n;
        cin >> n;
        string s = "aeiou";
        int l = n % 5;
        int m = l;
        if (n >= 5 )
        {
            for (int k = 0; k < 5; k++)
            {
                for (int i = 0; i < (n / 5); i++)
                {
                    cout << s[k];
                    if (l > 0 && l == m )
                    {
                        cout << s[k];
                        
                       
                        l--;
                    }
                    
                }
                m--;
            }
        }
        
        else
        { 
            for (int k = 0; k < n; k++)
            {
                cout<<s[k];
            
            }
        }
        cout<<endl;
    }
    return 0;
}