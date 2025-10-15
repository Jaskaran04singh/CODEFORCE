#include<bits/stdc++.h>
using namespace std;

long long power(long long n) {
    long long result = 1;
    long long base = 2;

    while (n > 0) {
        if (n % 2 == 1) { 
            result *= base;
        }
        base *= base; 
        n /= 2;       
    }

    return result;
}

int main() {
    long long n;
    cin >> n;
    if (n % 2 == 0) {
        cout << power(n / 2);
    } else {
        cout << 0;
    }
    return 0;
}