#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
	string s;
	getline(cin,s);
//for(size_t i=0;i<s.size();i++){
		//s[i]=toupper(s[i]);
	//}
	for(char&c:s){
		c=toupper(c);
	}
	cout<<s;
}
