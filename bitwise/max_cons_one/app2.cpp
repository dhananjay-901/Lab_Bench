//The idea is to use XOR (^) to check if consecutive elements are the same. As XOR of two numbers is 0 if both numbers are same. So, If prev ^ num == 0, the sequence continues; else we update the maximum streak and reset the count.
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int maxconsecbits(vector<int>& arr){
    int maxcount = 0, count = 0, prev = -1;
    for(int num : arr){
        if((prev ^ num) == 0){
            count++;
        }else{
            maxcount = max(maxcount, count);
            count = 1;
        }
        prev = num;
    }
    return max(maxcount, count);
}

int main(){
    vector<int> arr = {0,1,0,1,1,1,1};
    cout << maxconsecbits(arr) << endl;
    return 0;
}