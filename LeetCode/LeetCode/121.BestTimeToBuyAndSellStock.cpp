#include<iostream>
#include<vector>
using namespace std;
//Time Limit Exceeded
//201 / 212 testcases passed
//int maxProfit(vector<int>& prices) {
//	int max = 0;
//	int distance = 0;
//	for (int i = 0; i < prices.size() - 1; i++) {
//		for (int j = i + 1; j < prices.size(); j++) {
//			if (prices[j] - prices[i] > distance) {
//				distance = prices[j] - prices[i];
//				if (distance > max) {
//					max = distance;
//				}
//			}
//		}
//	}
//	return max;
//}


int maxProfit(vector<int>& prices) {
	int minPrice = INT_MAX;
	int price = 0;
	int max_price = 0;
	for (int i = 0; i < prices.size(); i++) {
		if (prices[i] < minPrice) {
			minPrice = prices[i];
		}
		price = prices[i] - minPrice ;
		if (max_price < price) {
			max_price = price;
		}
	}
	return max_price;
}
int main() {
	vector<int> a = { 7, 1, 5, 3, 6, 4 };
	cout << maxProfit(a);
	return 0;
}