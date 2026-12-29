//given an arry prices[] of n different candies, where prices[i] represents the price of the ith candy and all prices are distint. the store has an offer where for every candy you buy you can get up to k other different candies for free. find the minimum and maximum amount of money needed to buy all the candies

//the main idea is to minimise the cost by buying the cheapest candies and taking the most expensive ones for free, and to maximise the cost by buying the most expensive candies and taking the cheapest ones for free

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

vector<int> minmaxcandy(vector<int>& prices, int k){
	sort(prices.begin(), prices.end());

	int n = prices.size();
	int mincost = 0;

	for(int i=0;i<n;i++){
		mincost+=prices[i];
		n-=k;
	}

	int index = -1, maxcost = 0;
	for(int i=prices.size() - 1; i> index;i--){
		maxcost+=prices[i];
		index += k;
	}

	return {mincost, maxcost};
}

int main(){
	vector<int> prices = {3,2,1,4};
	int k = 2;
	vector<int> res = minmaxcandy(prices, k);
	cout << res[0] << " " << res[1] << endl;
	return 0;
}
