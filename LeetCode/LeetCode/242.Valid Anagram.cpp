#include<iostream>
#include <algorithm>
#include<unordered_map>
using namespace std;
	bool isAnagram(string s, string t) {
		if (s.length() != t.length())
			return false;
		int as[26] = { 0 };
		int at[26] = { 0 };
	
		for (int i = 0; i < s.length(); i++) {
			as[s[i] - 'a']++;
			at[t[i] - 'a']++;
		}
		for (int i = 0; i < 26; i++) {
			if (as[i] != at[i])
				return false;
		}
		return true;
	}

	//bool isAnagram(string s, string t) {
	//	if (s.length() != t.length())
	//		return false;
	//	sort(s.begin(), s.end());
	//	sort(t.begin(), t.end());

	//	if (s == t) {
	//		return true;
	//	}
	//	return false;
	//}


	//bool isAnagram(string s, string t) {
	//	if (s.length() != t.length())
	//		return false;
	//	unordered_map<char, int> s_map;
	//	unordered_map<char, int> t_map;
	//	for (int i = 0; i < s.length(); i++) {
	//		s_map[s[i]]++;
	//		t_map[t[i]]++;
	//	}
	//	if (s_map == t_map) {
	//		return true;
	//	}
	//	return false;

	//}

int main() {
	cout << isAnagram("anagram", "nagaram");
	return 0;
}