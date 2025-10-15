#include <iostream>
#include <vector>
using namespace std;

long long sumOfDigitsUpToN(long long n) {
    if (n <= 0) return 0;
    
    vector<long long> dp(20, 0); // Only need to store for number of digits
    dp[0] = 0;
    
    long long power = 1;
    for (int digits = 1; digits <= 18; digits++) {
        dp[digits] = dp[digits - 1] * 10 + 45 * power;
        power *= 10;
    }
    
    long long result = 0;
    long long position = 1;
    power = 1;
    int digit_count = 0;
    
    while (n > 0) {
        int digit = n % 10;
        n /= 10;
        
        result += digit * dp[digit_count];
        result += digit * (digit - 1) / 2 * power;
        result += digit * (position + 1);
        
        position += digit * power;
        power *= 10;
        digit_count++;
    }
    
    return result;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long n;
        cin >> n;
        cout << sumOfDigitsUpToN(n) << endl;
    }
    return 0;
}