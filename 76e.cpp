#include <iostream>
#include <vector>

using namespace std;

struct Point {
    int x, y;
};

int main() {
    int N;
    cin >> N;

    vector<Point> points(N);
    long long sumX = 0, sumY = 0, sumXSquared = 0, sumYSquared = 0;

    for (int i = 0; i < N; ++i) {
        cin >> points[i].x >> points[i].y;
        sumX += points[i].x;
        sumY += points[i].y;
        sumXSquared += points[i].x * points[i].x;
        sumYSquared += points[i].y * points[i].y;
    }

    long long sumOfSquares = N * (sumXSquared + sumYSquared) - sumX * sumX - sumY * sumY;
    cout << sumOfSquares << endl;

    return 0;
}