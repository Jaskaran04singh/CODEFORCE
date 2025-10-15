#include<iostream>
#include<vector>
#include<algorithm>
#include<math.h>
#include<climits>
#include<numeric>
#include<map>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
       int x=(n-1)/2,y=((n-1)/2);
       vector<vector<int>>v(n,vector<int>(n,-1));
        int k = 0;
        v[x][y] = k++;

        int dx[] = {0, 1, 0, -1};
        int dy[] = {1, 0, -1, 0};

        int steps = 1;

        while ( k< n * n) {
            for (int  j= 0;  j< 4; j++) {
                for (int i = 0; i < steps; i++) {
                    x += dx[j];
                    y += dy[j];
                    if (x >= 0 && x < n && y >= 0 && y < n && v[x][y] == -1) {
                        v[x][y] = k++;
                    }
                }
                
                if ( j% 2 == 1) steps++;
            }
        }

    
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j)
                cout << v[i][j] << " ";
            cout << endl;
        }
        cout << endl;
    }
    return 0;
}
