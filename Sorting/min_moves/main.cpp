//minimise the moves required to seat each passenger in a chair Given two arrays chairs[] and passengers[] of equal length, where chairs[i] is the position of the ith chair and passengers[j] is the position of the jth passenger. Perform the following move any number of times. Increase or decrease the position of the ith passenger by 1 (i.e., moving the ith passenger from position x to x+1 or x-1) Return the minimum number of moves required to move each passenger to get a chair such that no two passengers are in the same chair and every passenger gets a chair.

//the main idea is to solve the problem by first sorting both the chairs and passengers arrays. this ensures that each passenger is match with the closest available chair in one to one manner. after sorting th enumber moves for each passenger is calculated using the absolute difference bewteen their position and the corresponding chair's position. summing up these values for all elements gives the minimum total number of moves required

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int findmoves(vector<int>& chairs, vector<int>& passengers){
    sort(chairs.begin(), chairs.end());
    sort(passengers.begin(), passengers.end());

    int ans = 0;
    int n = chairs.size();

    for(int i=0;i<n;i++){
        ans+=abs(chairs[i] - passengers[i]);
    }
    return ans;
}

int main(){
    vector<int> chairs = {3,1,5};
    vector<int> passengers = {2,7,4};
    cout << findmoves(chairs, passengers);
    return 0;
}
