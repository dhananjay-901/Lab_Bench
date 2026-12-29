//we can further optimize by first counting how many troops are already lucky. if that's enough we return zero. otherwise we compute costs only for the unlucky troops and pick the the smallest ones needed to reach the target avoiding full sorting

#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int minsoldiers(vector<int>& arr, int k){
	int n = arr.size();
	int need = (n+1)/2;
	int lucky = 0;

	priority_queue<int, vector<int>, greater<int>> pq;

	for(int num : arr){
		if(num % k == 0){
			++lucky;
		}else{
			pq.push(k-(num%k));
		}
	}

	if(lucky >= need) return 0;

	int total = 0;
	int req = need - lucky;

	for(int i=0;i<req && !pq.empty(); ++i){
		total+=pq.top();
		pq.pop();
	}
	return total;
}

int main(){
	vector<int> arr = {3,5,6,7,9,11};
	int k = 4;
	cout << minsoldiers(arr, k) << endl;
	return 0;
}
