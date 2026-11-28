#include <bits/stdc++.h>
using namespace std;

int main(){
	string s; cin >> s;
	int n = s.size();
	
	vector<pair<int,string>> v;   // (起点, 子串)
	set<string> seen;             // 去重
	
	for (int c = 0; c < n; c++) {
		// 奇数长度：中心是 s[c]
		for (int l = c, r = c; l >= 0 && r < n && s[l] == s[r]; l--, r++) {
			if (r - l + 1 >= 2 && !seen.count(s.substr(l, r - l + 1))) {
				seen.insert(s.substr(l, r - l + 1));
				v.push_back({l, s.substr(l, r - l + 1)});
			}
		}
		// 偶数长度：中心是 s[c] 和 s[c+1] 之间
		for (int l = c, r = c + 1; l >= 0 && r < n && s[l] == s[r]; l--, r++) {
			if (!seen.count(s.substr(l, r - l + 1))) {
				seen.insert(s.substr(l, r - l + 1));
				v.push_back({l, s.substr(l, r - l + 1)});
			}
		}
	}
	
	sort(v.begin(), v.end(), [](const pair<int,string>& a, const pair<int,string>& b){
		if (a.second.size() != b.second.size()) return a.second.size() < b.second.size(); // 长度升序
		return a.first < b.first;                                                         // 同长按起点
	});
	
	for (auto &p : v) cout << p.second << "\n";
	return 0;
}
