#include<bits/stdc++.h>
using namespace std;
int main(){
      int n;
    cin >> n;

    int p = 1;
    while (p * 5 < n)
    {
        n -= p * 5;
        p *= 2;
    }
    string names[] = {"Sheldon", "Leonard", "Penny", "Rajesh", "Howard"};
    cout << names[(n - 1) / p] << endl;
    return 0;
}