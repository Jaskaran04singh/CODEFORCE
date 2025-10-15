#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        map<int,int>m;
        vector<int>v1;
        set<int>v;
        int c=0,t1=0;
        for(int i=0;i<n;i++){
                int p;
                cin>>p;
                m[p]++;
                if(m[p]>=2){
                   v.insert(p); 
                }
                if(c<m[p]){
                    c=m[p];
                    t1=p;
                }
            }
        for(auto it:m){
            if(it.second==1){
                v1.push_back(it.first);
            }
        }
        if(v.empty()){
            cout<<-1<<endl;
            continue;
        }
        if(c>=4){
            for(int i=0;i<3;i++){
                cout<<t1<<" ";
            }
            cout<<t1<<endl;
            continue;
        }
        if(v.size()>=2){
            int i=0;
            for(auto it:v){
                if(i>=2){
                    break;
                }
                i++;
                cout<<it<<" "<<it<<" ";
            }
            cout<<endl;
        }
        else if(c==3){
            sort(v1.begin(),v1.end());
            int l=0,h=v1.size()-1;
             while(l<=h){
                    int i=l+((h-l)/2);
                  if(3*t1>v1[i] ){
                      cout<<t1<<" "<<t1<<" "<<t1<<" "<<v1[i]<<endl;
                      c=0;
                      break;}
                  else if(3*t1<=v1[i] ){
                        h=i-1;
                  }   } 
            if(c==0){
                continue;
            }
          for(int i=0;i<v1.size();i++){
            int l1=i+1,h1=v1.size()-1;
            while(l1<=h1){
                int m1=l1+((h1-l1)/2);
                if(2*t1+v1[i]>v1[m1]&&2*t1+v1[m1]>v1[i]){
                    cout<<t1<<" "<<t1<<" "<<v1[m1]<<" "<<v1[i]<<endl;
                    c=0;
                    break;
                }
                else if(2*t1+v1[i]<=v1[m1]&&2*t1+v1[m1]>v1[i]){
                    h1=m1-1;
                }
                
            }
            if(c==0){
                break;
            }
          }
          if(c==0){
            continue;
          }
          else{
            cout<<-1<<endl;
          }
        }
        else {
            sort(v1.begin(),v1.end());
            int l=1,h=v1.size()-2;
            while(l<=h){
                int l1=0,h1=v1.size()-1;
                int m=l+((h-l)/2);
                while(l1<=h1){
                    int m1=l1+((h1-l1)/2);
                    if(2*t1+v1[m]>v1[m1]&&2*t1+v1[m1]>v1[m]){
                        cout<<t1<<" "<<t1<<" "<<v1[m1]<<" "<<v1[m]<<endl;
                        c=0;
                        break;
                    }
                    else if(2*t1+v1[m]<=v1[m1]&&2*t1+v1[m1]>v1[m]){
                        h1=m1-1;
                    }
                    else if(2*t1+v1[m]>v1[m1]&&2*t1+v1[m1]<=v1[m]){
                        h=m-1;
                    }
                    else{
                        h=m-1;
                        h1=m1-1;
                    }
                }
                if(c==0){
                    break;
                }
                else{
                    cout<<-1<<endl;
                  }
              }
             
        }
    }
    return 0;
}