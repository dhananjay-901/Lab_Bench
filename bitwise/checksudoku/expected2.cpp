//instead of using any harsh table for keeping track of seen/visited elements, we can use auxiliary arrays to track the seen/visited of each numbers in rows, columns and sub matrix. by using arrays, we can eliminate the overhead of hashing

#include <iostream>
#include <vector>

using namespace std;

bool isvalid(const vector<vector<int>>& mat){
    if (mat.size() != 9) {
        return false;
    }
    for (const auto& row : mat) {
        if (row.size() != 9) {
            return false;
        }
    }

    vector<vector<int>> rows(9, vector<int>(10,0));
    vector<vector<int>> cols(9, vector<int>(10,0));
    vector<vector<int>> submat(9, vector<int>(10,0));

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(mat[i][j]==0){
                continue;
            }

            int val = mat[i][j];
            if (val < 1 || val > 9) {
                return false;
            }

            if (rows[i][val] == 1){
                return false;
            }
            rows[i][val] = 1;

            if(cols[j][val] == 1){
                return false;
            }

            cols[j][val] = 1;

            int idx = (i/3)*3+j/3;
            if(submat[idx][val] == 1){
                return false;
            }
            submat[idx][val] = 1;
        }
    }
    return true;
}

int main(){
    vector<vector<int>> mat = {
        {5, 3, 0, 0, 7, 0, 0, 0, 0},
        {6, 0, 0, 1, 9, 5, 0, 0, 0},
        {0, 9, 8, 0, 0, 0, 0, 6, 0},
        {8, 0, 0, 0, 6, 0, 0, 0, 3},
        {4, 0, 0, 8, 0, 3, 0, 0, 1},
        {7, 0, 0, 0, 2, 0, 0, 0, 6},
        {0, 6, 0, 0, 0, 0, 2, 8, 0},
        {0, 0, 0, 4, 1, 9, 0, 0, 5},
        {0, 0, 0, 0, 8, 0, 0, 7, 9}};

    cout << (isvalid(mat) ? "true" : "false") << "\n";

    return 0;
}