#include<bits/stdc++.h>
using namespace std;
//void solve();
//int main(){
//solve();
//return 0;
//}
//void solve(){
	//int n;
	//cin>>n;
	//vector<int> f(n+1);
	//f[1]=f[2]=1;
	//for(int i=3;i<=n;i++){
		//f[i]=f[i-1]+f[i-2];
		
	//}
	//cout<<f[n]<<'\n';
//}
vector<int> f;
int solve(int x){
	if(x==1||x==2){
		return 1;
	}
	if(f[x]!=-1){
		return f[x];
	}
	
	return f[x]=solve(x-1)+solve(x-2);
}
int main(){
	int n;
	cin>>n;
	f=vector<int>(n+1,-1);
	cout<<solve(n)<<'\n';
	return 0;
}


