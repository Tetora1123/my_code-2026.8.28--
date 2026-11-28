#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m; cin>>n>>m;
	map<string,int> stu;
	for(int i=0;i<n;i++){string s; int score;cin>>s>>score;
		stu[s]=score;
	}
	while(m--){
		string name; cin>>name;
		auto it=stu.find(name);
		if(it==stu.end()){cout<<-1<<"\n";}
		else {cout<<it->first<<" "<<it->second<<"\n";}
	}
	return 0;
}
