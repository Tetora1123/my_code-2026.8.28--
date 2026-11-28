#include<bits/stdc++.h>
using namespace std;
int main(){
	int n; cin>>n; 
	vector<int> a(n);
	for(int i=0;i<n;i++){cin>>a[i];}
	long long ans=a[0];
	//for(int i=0;i<=n-1;i++){
		//long long sum=0;
		//for(int j=i;j<n;j++){
			//sum+=a[j];
			//ans=max(ans,sum);
		//}
	//}
	long long cur=0;
	for(int i=1;i<n;i++){
		cur=max((long long)a[i],cur+a[i]);
		ans=max(ans,cur);
	}
	cout<<ans<<"\n";
	return 0;
}
