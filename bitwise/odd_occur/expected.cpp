//To find the two numbers occurring odd times, we first compute the XOR of all array elements, resulting in x ^ y, because elements occurring even times cancel out. This XOR value tells us where x and y differ. We then find the rightmost set bit in this XOR value to use as a distinguishing filter. Using this bit, we divide the array into two groups: one where this bit is set and one where it is not. Since x and y differ at this bit, they end up in different groups. Finally, by Xoring all elements within each group, even-count elements cancel out, leaving us with x in one group and y in the other. These two unique numbers are then returned in decreasing order.

// odd occurrences in an unsorted array
#include <iostream>
#include <vector> 
using namespace std;

vector<int> twoOddNum(vector<int>& arr) {
    int n = arr.size();
    int xorVal = 0;
    for (int i=0; i<n; i++) {
        xorVal = arr[i] ^ xorVal;
    }
    xorVal &= -xorVal;
    vector<int> ans(2, 0);
    
    for (int i=0; i<n; i++) {
        int num = arr[i];
        if ((num & xorVal) == 0) { 
            ans[0] ^= num;
        }
        else { 
            ans[1] ^= num;
        }
    }
    if (ans[0]<ans[1]) swap(ans[0], ans[1]);   
    return ans;
}

int main() {
    vector<int> arr = {12, 23, 34, 12, 12, 23, 12, 45};
    vector<int> ans = twoOddNum(arr);
    cout<<ans[0]<<" "<<ans[1]<<endl;
    return 0;
}