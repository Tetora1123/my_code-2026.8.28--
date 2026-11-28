#include<bits/stdc++.h>
using namespace std;
int main(){
	string s;
	map<char,int> cnt;
	
	getline(cin,s);
	for(auto&c:s){
		if(isalpha(c)){
			cnt[c]++;
		}
	}
	vector<pair<char,int>> v(cnt.begin(),cnt.end());
	sort(v.begin(),v.end(),[](const pair<char,int>&a,const pair<char,int>&b){
		if(a.second!=b.second){
			return a.second>b.second;
		}
		return a.first<b.first;
	});
	for(auto& p:v){
		cout<<p.first<<" "<<p.second<<endl;
	}
	return 0;
}
