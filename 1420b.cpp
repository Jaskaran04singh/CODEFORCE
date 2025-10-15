#include <iostream>
#include <vector>
#include <numeric>
#include <set>
#include<map>
#include<climits>
#include <cmath>
using namespace std;
int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<int> v(n);
        map<int, int> msb_counts;
        for(int i = 0; i < n; i++){
            cin >> v[i];
            int msb_pos = 0;
            if (v[i] > 0) {
                msb_pos = floor(log2(v[i]));
            }
            msb_counts[msb_pos]++;
        }
        
        long long c = 0;
        for(auto  it : msb_counts){
            int count =it.second;
            if(count > 1){
                c += (long long)count * (count - 1) / 2;
            }
        }
        cout << c << endl;
    }
    return 0;
}