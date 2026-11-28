#include<bits/stdc++.h>
using namespace std;
struct student{
	string name;
	int sum;
	student(string s,int score1,int score2,int score3){ name=s; sum=score1+score2+score3; }
};

int main(){
	int t;
	cin>>t;
	vector<student> v;
	
	while(t--){
		string s;
		int score1,score2,score3;
		cin>>s>>score1>>score2>>score3;
		v.push_back(student(s,score1,score2,score3));
	}
	
	sort(v.begin(),v.end(),[](const student& x,const student& y){
		if(x.sum!=y.sum) return x.sum>y.sum;
		return x.name<y.name;

	});
	
	for(auto&p:v){
		cout<<p.name<<" "<<p.sum<<"\n";
	}
	
	return 0;
}
