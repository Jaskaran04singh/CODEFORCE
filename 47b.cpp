#include <bits/stdc++.h>
using namespace std;

int main() {
	string arr[3]={};
	for(int i=0;i<3;i++){
		
	cin>>arr[i];
	}
	
	map<char,int> m;
	m['A']=0;
	m['B']=0;
	m['C']=0;
	for(int i=0;i<3;i++)
	 if(arr[i][1]=='>'){
	 	++m[arr[i][0]];
	 	--m[arr[i][2]];
	 }else {
	 	--m[arr[i][0]];
	 		 	++m[arr[i][2]];

	 }
	
	 
	 
	  if(m['A']>m['B']&&m['B']>m['C']){
	  	cout<<"CBA";
	  }
	  else if (m['A']>m['C']&&m['C']>m['B']){
	  	cout<<"BCA";
	  }
	  else if(m['B']>m['C']&&m['C']>m['A']){
	  	cout<<"ACB";
	  }
	  else if(m['B']>m['A']&&m['A']>m['C'])
	  cout<<"CAB";
	  else if(m['C']>m['B']&&m['B']>m['A'])
	  cout<<"ABC";
	  else if(m['C']>m['A']&&m['A']>m['B'])
	  cout<<"BAC";
	  else{
	  	cout<<"Impossible";
	  	
	  }
 	return 0;
}