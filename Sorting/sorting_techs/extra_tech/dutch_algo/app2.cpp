//better solution is to traverse the array once and count number of 0s, 1s and 2s say c0 c1 and c2 respectively. now traverse the array again, put c0 0s first then c1 1s and finally c2 2s. this solution works in 0n time but is it no stable and requries two traversals of the array 

#include <vector>
#include <iostream>

using namespace std;

void sort012(vector<int>& arr){
	int n = arr.size();
	int c0 = 0, c1 = 0, c2 = 0;

	for(int i=0;i<n;i++){
		if(arr[i] == 0){
			c0+=1;
		}
		else if(arr[i] == 1){
			c1+=1;
		}else{
			c2+=1;
		}

	}
	int idx = 0;

	for(int i=0;i<c0;i++){
		arr[idx++] = 0;
	}

	for(int i=0;i<c1;i++){
		arr[idx++] = 1;
	}

	for(int i=0;i<c2;i++){
		arr[idx++] = 2;
	}
}

int main(){
	vector<int> arr = {0,1,2,0,1,2};
	sort012(arr);

	for(int i=0;i<arr.size();i++){
		cout << arr[i] << " ";
	}
	return 0;
}
