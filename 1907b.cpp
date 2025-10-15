#include <bits/stdc++.h>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
       stack<pair<char,int>>st,t;
       for(int i=0;i<s.size();i++){
        if(s[i]>=97 && s[i]!=98){
            st.push(make_pair(s[i],i));
        }
        else if(s[i]==98){
            if(!st.empty()){
                st.pop();
            }
        }
        else if(s[i]<97 && s[i]!='B'){
            t.push(make_pair(s[i],i));
        }
        else {
            if(!t.empty()){
                t.pop();
            }
        }
        }
        string x="";
        while(!st.empty() && !t.empty()){
            if(st.top().second>t.top().second){
                x+=st.top().first;
                st.pop();
            }
            else{
                x+=t.top().first;
                t.pop();
            }
        }
        while(!st.empty()){
            x+=st.top().first;
            st.pop();
        }
        while(!t.empty()){
            x+=t.top().first;
            t.pop();
        }
        reverse(x.begin(), x.end());
        cout<<x<<endl;
    }
    return 0;
}