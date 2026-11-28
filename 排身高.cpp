#include<bits/stdc++.h>
using namespace std;
struct person{
	string name;
	int height;
	int index;
	
};
int main(){
	int n;
	cin>>n;
	vector<person> people(n);
	for(int i=0;i<n;i++){
		cin>>people[i].name>>people[i].height;
		people[i].index=i;
	}
	sort(people.begin(),people.end(),[](const person&a,const person&b){
		if(a.height!=b.height){
			return a.height<b.height;
		}
		else{
			return a.index<b.index;
		}
	});
	for(const auto& p:people){
		cout<<p.name<<endl;
	}
	
    return 0;
}
