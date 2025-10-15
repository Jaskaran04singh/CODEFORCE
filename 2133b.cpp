#include <iostream>
#include <vector>
#include<map>
#include<algorithm>
using namespace std;

int main()
{
  
    long long  t;
    cin>>t;
    while(t--)
    {
        long long n,ans=0;
        cin>>n;
        vector<long long> v(n);
        for(int i=0;i<n;i++)
            cin>>v[i];
        sort(v.begin(),v.end());
        for(int i=n-1;i>=0;i=i-2)
            ans+=v[i];
        cout<<ans<<endl;
    }
}