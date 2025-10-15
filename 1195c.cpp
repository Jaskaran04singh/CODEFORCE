#include<iostream>
#include<vector>
using namespace std;

int main(){
    long long n;
    cin >> n;
    vector<long long> a(n), b(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    for(int i = 0; i < n; i++) cin >> b[i];

    long long prevA = 0, prevB = 0; 

    for(int i = n - 1; i >= 0; i--) {
        long long currA = max(a[i] + prevB, prevA);
        long long currB = max(b[i] + prevA, prevB);
        prevA = currA;
        prevB = currB;
    }
    cout << max(prevA, prevB);
}