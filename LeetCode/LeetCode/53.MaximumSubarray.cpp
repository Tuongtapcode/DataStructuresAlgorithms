#include<iostream>
#include<vector>
using namespace std;
//Time Limit Exceeded
//200 / 210 testcases passed
//int maxSubArray(vector<int>& nums) {
//	int max = INT_MIN;
//	if (nums.size() == 1) {
//		max = nums[0];
//	}
//	for (int i = 0; i < nums.size(); i++) {
//		for (int j = i; j < nums.size(); j++) {
//			int sum = 0;
//			for (int k = i; k <= j; k++) {
//				sum += nums[k];
//				if (sum > max) {
//					max = sum;
//				}
//			}
//
//		}
//	}
//	return max;
//}

//int maxSubArray(vector<int>& nums) {
//	vector<int> subArray;
//	int max = INT_MIN;
//	for (int i = 0; i < nums.size(); i++) {
//		if (i == 0) {
//			max = nums[i];
//			subArray.push_back(nums[i]);
//		}
//		else {
//			int currentSum = 0;
//			for (int j = 0; j < subArray.size(); j++) {
//				currentSum += subArray[j];
//			}
//
//			if (currentSum < 0) {
//				currentSum = nums[i];
//				subArray.clear();
//			}
//			if (max < currentSum) {
//				max = currentSum;
//			}
//			subArray.push_back(nums[i]);
//		}
//	}
//	int currentSum = 0;
//	for (int j = 0; j < subArray.size(); j++) {
//		currentSum += subArray[j];
//	}
//	return max > currentSum ? max : currentSum;
//}

int maxSubArray(vector<int>& nums) {
	int max = INT_MIN;
	int currentSum = 0;
	for (int i = 0; i < nums.size(); i++) {
		if (i == 0) {
			max = nums[i];
			currentSum = nums[i];
		}
		else {
			if (currentSum < 0) {
				currentSum = 0;
			}
			currentSum += nums[i];
			if (max < currentSum) {
				max = currentSum;
			}

		}
	}
	return max > currentSum ? max : currentSum;
}
int main() {
	//vector<int> nums = { 5,4,-1,7,8 };
	//vector<int> nums = { 1, 2, -100, 4, 5 };
	vector<int> nums = { -2 , -1 };
	//vector<int> nums = { -2, 1, -3, 4, -1, 2, 1, -5, 4 };
	cout << maxSubArray(nums);
	return 0;
}
// Kadane's Algorithm is present.
// Prefix Sum + Min Prefix — O(n) thời gian, O(1) bộ nhớ (Cách làm hôm sau tìm hiểu thêm)