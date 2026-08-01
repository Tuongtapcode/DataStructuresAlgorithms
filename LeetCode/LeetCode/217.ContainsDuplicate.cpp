#include <iostream>
#include <vector>
#include <unordered_set>
#include<algorithm>
using namespace std;

// for đến chết
//bool containsDuplicate(vector<int>& nums) {
//	for (int i = 0; i < nums.size(); i++) {
//		for (int j = i + 1; j < nums.size(); j++) {
//			if (nums[i] == nums[j]) {
//				return true;
//			}
//		}
//	}
//	return false;
//}


//dùng cấu trúc dữ liệu set 
//bool containsDuplicate(vector<int>& nums) {
//	unordered_set<int> seen;
//	for (int i = 0; i < nums.size(); i++) {
//		if (!seen.insert(nums[i]).second) {
//			return true;
//		}
//	}
//	return false;
//}

// sắp xếp -> 2 phần tử sẽ nằm cạnh nhau
bool containsDuplicate(vector<int>& nums) {
	sort(nums.begin(), nums.end());

	for (int i = 1; i < nums.size(); i++) {
		if (nums[i] == nums[i - 1]) {
			return true;
		}
	}

	return false;
}
int main() {
	vector<int> nums = { 1, 2, 3, 1 };
	cout << containsDuplicate(nums);
	return 0;


}
