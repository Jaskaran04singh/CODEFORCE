#include <iostream>
#include <algorithm>
using namespace std;

long long calculateMaxParticipants(long long n, long long m, long long L) {
    long long Row = m / (L + 1);
    long long Desks = m % (L + 1);
    long long total = n * Row * L;
    total += min(n * Desks, (n * m) - (n *Row * L));
    return total;
}

int main() {
    
    int t;
    cin >> t;
    while (t--) {
        long long n, m, k;
        cin >> n >> m >> k;
        
        if (m == 1) {
            cout << (k + n - 1) / n << endl;
            continue;
        }
        
        long long left = 1, right = m;
        long long answer = m;
        
        while (left <= right) {
            long long mid = (left + right) / 2;
            long long maxParticipants = calculateMaxParticipants(n, m, mid);
            
            if (maxParticipants >= k) {
                answer = mid;
                right = mid - 1;
            } else {
                left = mid + 1;
            }
        }
        
        cout << answer << endl;
    }
    return 0;
}