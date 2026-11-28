#include<bits/stdc++.h>
using namespace std;
void swap(int &a,int &b){
	int temp=0;
	temp=a;
	a=b;
	b=temp;
}
int main(){
	int n,m; scanf("%d%d",&n,&m);
	vector<long long> pre(n+1,0);
	vector<long long> a(n+1,0);
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		pre[i]=pre[i-1]+a[i];
	}
	while(m--){
		int l,r;
	
		scanf("%d%d",&l,&r);
		if(l>r){swap(l,r);}
		printf("%lld\n",pre[r]-pre[l-1]);
	}
	return 0;
}

