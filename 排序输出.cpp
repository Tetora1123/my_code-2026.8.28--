#include<bits/stdc++.h>
using namespace std;
int main(){
	map<string,int> cnt;
	string s;
	while(cin>>s&&s!="#"){
		cnt[s]++;
	}
	
	
	vector<pair<string,int>> v(cnt.begin(),cnt.end());
	sort(v.begin(),v.end(),[](const pair<string,int>& a,const pair<string,int>& b){
		if(a.second!=b.second){
			return a.second>b.second;
		}
		return a.first<b.first;
	});
	for(auto &p:v){
		cout<<p.first<<" "<<p.second<<"\n";
	}
	return 0;
}
