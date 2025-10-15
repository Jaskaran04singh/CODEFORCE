
#include <bits/stdc++.h>

using namespace std;

int main()
{
    int n;
    cin >> n;

    vector<pair<string, int>> v(n);
    map<string, int> m;
    for (int i = 0; i < n; ++i)
    {
        cin >> v[i].first >> v[i].second;
        m[v[i].first] += v[i].second;
    }

    set<string> st;
    int maxi=INT_MIN;
    for (auto it:m)
    {
        if (it.second > maxi)
        {
            maxi = it.second;
            st.clear();
            st.insert(it.first);
        }
        else if (it.second == maxi)
        {
            st.insert(it.first);
        }
    }

    if (st.size() > 1)
    {
        m.clear();
        for (auto it:v)
        {
            m[it.first] += it.second;
            if (m[it.first] >= maxi && st.count(it.first) == 1)
            {
                st.clear();
                st.insert(it.first);
                break;
            }
        }
    }

    cout << *st.begin() << endl;
    return 0;
}