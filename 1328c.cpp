 #include<iostream>
 #include<vector>
 using namespace std;
 int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        string t="",st="";
        int p=0;
        for(int i=0;i<n;i++){
            if(p==0){
                if(s[i]=='1'){
                p++;
                t+='1';
                st+='0';
                }
                else if(s[i]=='2'){
                    t+='1';
                    st+='1';
                }
                else{
                    t+='0';
                    st+='0';
                }
            }
            else{
                t+='0';
                st+=s[i];
            }
        }
            cout<<t<<endl<<st<<endl;
    }
    return 0;
 }