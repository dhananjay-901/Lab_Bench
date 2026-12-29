//given an array arr[] of length n where arr[i] is the number of soldiers in the i th lopo and integer k. a troop is called lucky if its soldier count is a multiple of k. find the minimum total number of soldiers to add across all tropps that at least [n/2] troops become lucky. you may add any number of soldiers to any troop

// the main idea is to try all possible subset of troops that could be made lucky and calculate the minimum total number of soldiers needed. for each selected troop, if its current count arr[i] i snot divisible by k, we compute the number of soliders to add as k- (arr[i]%k this is the smallest amount needed to reach the next multiple of k. we sum up these additions for each valid combination and pick the one with the least total soldiers added

#include <iostream>
#include <vector>
#include <climits>

using namespace std;

bool islucky(int num, int k){
	return num % k == 0;
}

int minsoldiers(vector<int>& arr, int k){
	int n = arr.size();
	int need = (n+1)/2;

	int mincost = INT_MAX;
	int totalcomb = 1 << n;
	for(int mask = 0; mask < totalcomb;++mask){
		int count = 0;
		int cost = 0;

		for(int i=0;i<n;++i){
			if(mask & (1<<i)){
				++count;
				if(!islucky(arr[i] , k)){
					cost+=(k-(arr[i]%k));
				}
			}
		}

		if(count >= need){
			mincost = min(mincost , cost);
		}
	}
	return mincost;
}

int main(){
	vector<int> arr = {3,5,6,7,9,11};
	int k = 4;
	cout << minsoldiers(arr, k) << endl;
	return 0;
}
