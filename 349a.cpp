
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, t;
    cin >> n;
    int a = 0, b = 0,c=0;
    for (int i = 0; i < n; i++)
    {
        cin >> t;
        if (t == 25)
            a += 1;
        else if (t == 50)
        {
            b += 1;
            a -= 1;
            if (a < 0)
            {
                c=1;
                break;
            }
        }
        else
        {
            if (a >= 1 and b >= 1)
            {
                a -= 1;
                b -= 1;
            }
            else if (a >= 3)
                a -= 3;
            else
            {
                c=1;
                break;
            }
        }
    }

if(c==1){
    cout<<"NO\n";
}
else{
    cout<<"YES\n";
}
    return 0;
}
