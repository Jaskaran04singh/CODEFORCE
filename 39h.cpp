include<bits/stdc++.h>
using namespace std;
int main(){
    int k;
    cin>>k;
    int a[k-1][k-1];
    for(int i=0;i<k-1;i++){
        for(int j=0;j<k-1;j++){
            a[i][j]=(i+1)*(j+1);
        }
    }
    for(int i=0;i<k-1;i++){
        for(int j=0;j<k-1;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }
    return 0;
}