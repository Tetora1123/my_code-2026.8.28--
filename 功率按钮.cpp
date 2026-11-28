#include<bits/stdc++.h>
using namespace std;
void solve(){
	int a,b;
	cin>>a>>b;
	int pa2=0,pa3=0,pa5=0;
	int pb2=0,pb3=0,pb5=0;
	auto get=[&](int &x,int &cnt,int j){
		while(x%j==0){
			x/=j;
			cnt++;
		}
	};
	get(a,pa2,2);
	get(a,pa3,3);
	get(a,pa5,5);
	get(b,pb2,2);
	get(b,pb3,3);
	get(b,pb5,5);
	
	auto is_true=[&](int pb,int pa,int j){
		if((pb-pa>=2)||(pa!=0&&pb-pa>=1)){
			return false;
		}
		return true;
	};
	if(!is_true(pb2,pa2,2)||(!is_true(pb3,pa3,3))||(!is_true(pb5,pa5,5))){
		cout<<-1<<'\n';
		return;
	}
	int ans=abs(pa2-pb2)+abs(pa3-pb3)+abs(pa5-pb5);
	cout<<ans<<'\n';
	
}

int main(){
	int t=1;
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	while(t--){
		solve();
	}
	return 0;
}
