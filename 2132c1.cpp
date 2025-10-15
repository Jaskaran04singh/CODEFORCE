#include<iostream>
#include<vector>
using namespace std;
int main()
{
    long long tc;
    cin>>tc;
    for(int q=0;q<tc;q++)
    {
        long long i,num,ans=0,n;
        cin>>num;
        vector<long long> v1={1,3,9,27,81,243,729,2187,6561,19683,59049,177147,531441,1594323,4782969,14348907,43046721,129140163,387420489,1162261467};
        n=v1.size();
        for(i=n-2;i>-1;i--)
        {
            if(num==0)
                break;
            ans=ans+(num/v1[i])*(v1[i+1]+(i)*v1[i-1]);
            num=num%v1[i];
        }
        cout<<ans<<"\n";
    }
}