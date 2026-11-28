#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	getline(cin,s);
	int n=s.size();
	int best=0,start=0,cur=0;
	for(int i=0;i<n;i++){
		if(s[i]!=' '){ cur++; }
		else{
			if(cur>best){ best=cur; start=i-cur;}
			cur=0;
		} 
	}
	if(cur>best){
		best=cur;
		start=n-cur;
	}
	cout<<s.substr(start,best)<<" "<<best<<"\n";
	return 0;
}
