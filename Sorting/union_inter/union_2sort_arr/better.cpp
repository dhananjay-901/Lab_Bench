//The approach is to insert all elements from both arrays, a[] and b[], into a set. Since a set automatically removes duplicates, it gives us the union of the two arrays. Also, the set keeps the elements in sorted order, so after inserting them, we can store these sorted and unique elements in a result array.

#include <iostream>
#include <set>
#include <vector>

using namespace std;

vector<int> findunion(vector<int>& a, vector<int>& b){
    set<int> st;

    for(int i=0;i<a.size();i++){
        st.insert(a[i]);
    }

    for(int i=0;i<b.size();i++){
        st.insert(b[i]);
    }
    vector<int> res;

    for(auto it : st){
        res.push_back(it);
    }
    return res;
}

int main(){
    vector<int> a = {1,1,2,2,2,4};
    vector<int> b = {2,2,4,4};
    vector<int> res = findunion(a,b);
    for(int i=0;i<res.size();i++){
        cout << res[i] << " ";
    }
    return 0;
}
