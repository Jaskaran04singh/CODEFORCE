#include <iostream>
using namespace std;

int main()
{
    int n, m, s=0;
    cin >> n >> m;
    while (n != m)
    {
        if (m > n)
            if (m % 2 == 0){
                m /= 2;
                s++;
            }
            else {m++;
            s++;
            }
        else {
            s+=n-m;
            n=m;
        }
    }
    cout << s << endl;
    return 0;
}