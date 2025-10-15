
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    long long n, k;
    cin >> n >> k;
    vector<long long> v(n);
    
    for(int i = 0; i < n; i++){
        cin >> v[i];
    }
    
    sort(v.begin(), v.end());
    long long l = n / 2;  
  
   
    long long current = v[l];
    long long count = 1; 
    
    for(long long i = l + 1; i < n; i++){
        long long diff = v[i] - current;
        long long ops_needed = diff * count;
        
        if(ops_needed <= k){
            k -= ops_needed;
            current = v[i];
            count++;
        }
        else{
            current += k / count;
            k = 0;
            break;
        }
    }
    

    if(k > 0){
        current += k / count;
    }
    
    cout << current << endl;
    return 0;
}