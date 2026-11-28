#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
	int n;
	string s;
	cin>>n;
	cin>>s;

	for(size_t i=0;i<s.size();i++){
			if(islower(s[i])){
			s[i]='a'+(s[i]-'a'+n)%26;
		    }else{
				cout<<"不是小写字母"<<endl;
				return 1;
			}
	}
	cout<<s<<endl;
	return 0;
}
