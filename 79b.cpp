#include<bits/stdc++.h>
using namespace std;

int main(){
    int n, m, k, t;
    cin>>n>>m>>k>>t;
    vector<pair<int, int>> mp(k);
    for(int i = 0; i < k; i++){
        cin>>mp[i].first>>mp[i].second;
    }
    sort(mp.begin(), mp.end());

    vector<pair<int, int>> q(t);
    for(int i = 0; i < t; i++){
        cin>>q[i].first>>q[i].second;
    }

    vector<string> crops = {"Carrots", "Kiwis", "Grapes"};
    for(int i = 0; i < t; i++){
        int x = q[i].first;
        int y = q[i].second;
        pair<int, int> cell = make_pair(x, y);

        if(binary_search(mp.begin(), mp.end(), cell)){
            cout<<"Waste"<<endl;
        } else {
            int wc = lower_bound(mp.begin(), mp.end(), cell) - mp.begin();
            int count = ((x - 1) * m + (y - 1) - wc) % 3;
            cout<<crops[count]<<endl;
        }
    }
    return 0;
}