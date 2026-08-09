#include<iostream>
#include<vector>
#include<string>
#include<unordered_map>
#include<algorithm>
using namespace std;
//bool isAnagram(string s, string t) {
//	if (s.length() != t.length())
//		return false;
//	int as[26] = { 0 };
//	int at[26] = { 0 };
//
//	for (int i = 0; i < s.length(); i++) {
//		as[s[i] - 'a']++;
//		at[t[i] - 'a']++;
//	}
//	for (int i = 0; i < 26; i++) {
//		if (as[i] != at[i])
//			return false;
//	}
//	return true;
//}
//
//vector<vector<string>> groupAnagrams(vector<string>& strs) {
//	vector<vector<string>> result;
//	vector <bool> visited(strs.size(), false);
//	for (int i = 0; i < strs.size(); i++) {
//		if (visited[i]) {
//			continue;
//		}
//		vector <string> temp;
//		temp.push_back(strs[i]);
//		visited[i] = true;
//		for (int j = i + 1; j < strs.size(); j++) {
//			if (isAnagram(strs[i], strs[j]) && !visited[j])
//			{
//				temp.push_back(strs[j]);
//				visited[j] = true;
//
//			}
//		}
//		result.push_back(temp);
//	}
//	return result;
//}

vector<vector<string>> groupAnagrams(vector<string>& strs) {
	unordered_map<string, vector<string>> mp;

	for (string s : strs) {
		string key = s;
		sort(key.begin(), key.end());
		mp[key].push_back(s);  
	}

	vector<vector<string>> result;
	for (auto pair : mp) {
		result.push_back(pair.second);
	}

	return result;
}

vector<vector<string>> groupAnagrams(vector<string>& strs) {
	unordered_map<string, vector<string>> groups;
	for (int i = 0; i < strs.size(); i++) {
		int cnt[26] = { 0 };
		for (int j = 0; j < strs[i].size(); j++) {
			cnt[strs[i][j] - 'a']++;
		}
		string key = "";
		for (int k = 0; k < 26; k++) {
			key += to_string(cnt[k]) + "#";
		}
		groups[key].push_back(strs[i]);
	}
	vector<vector<string>> result;
	for (auto& pair : groups) {
		result.push_back(pair.second);
	}
	return result;
}


vector<vector<string>> groupAnagrams(vector<string>& strs) {
	unordered_map<string, vector<string>> groups;
	groups.reserve(strs.size());

	for (int i = 0; i < strs.size(); i++) {
		int cnt[26] = { 0 };
		for (char c : strs[i]) {
			cnt[c - 'a']++;
		}

		string key(26, '\0');
		for (int k = 0; k < 26; k++) {
			key[k] = (char)cnt[k];
		}

		groups[key].push_back(strs[i]);
	}

	vector<vector<string>> result;
	result.reserve(groups.size());
	for (auto& pair : groups) {
		result.push_back(std::move(pair.second));
	}
	return result;
}

using namespace std;
int main() {
	vector<string> strs = { "eat", "tea", "tan", "ate", "nat", "bat" };
	groupAnagrams(strs);
	return 0;
}