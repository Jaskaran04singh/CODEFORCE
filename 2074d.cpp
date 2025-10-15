#include<bits/stdc++.h>............................................
 
using namespace std;
 
int main() {
  
 
    int t;
    cin >> t;
    while (t--) {
        long long n, m;
        cin >> n >> m;
        vector<long long> centers(n), radii(n);
        for (int i = 0; i < n; i++) {
            cin >> centers[i];
        }
        for (int i = 0; i < n; i++) {
            cin >> radii[i];
        }
        unordered_map<long long, vector<pair<long long, long long>>> xIntervals;
        for (long long i = 0; i < n; i++) {
            long long c = centers[i];
            long long r = radii[i];
            long long xLeft = c - r;
            long long xRight = c + r;
            for (long long x = xLeft; x <= xRight; x++) {
                long long  dx = x - c;
                long long dist_sq = r * r - dx * dx;
                if (dist_sq < 0) continue; 
                long long yMax = (int)floor(sqrt(dist_sq));
                xIntervals[x].push_back({-yMax, yMax});
            }
        }
        long long totalPoints = 0;
        for (auto &p : xIntervals) {
            auto &intervals = p.second;
            sort(intervals.begin(), intervals.end());
            long long currentStart = intervals[0].first;
            long long currentEnd = intervals[0].second;
            long long countForX = 0;
            for (size_t i = 1; i < intervals.size(); i++) {
                long long s = intervals[i].first;
                long long e = intervals[i].second;
                if (s <= currentEnd + 1) { 
                    currentEnd = max(currentEnd, e);
                } else {
                    countForX += (long long)(currentEnd - currentStart + 1);
                    currentStart = s;
                    currentEnd = e;
                }
            }
            countForX += (long long)(currentEnd - currentStart + 1);
            totalPoints += countForX;
        }
 
        cout << totalPoints << "\n";
    }
 
    return 0;
}