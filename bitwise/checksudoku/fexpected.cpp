//in the previous approach we used arrays to track which numbers are present in each row, column and subgrid. now we can make this more efficient by using bit manipulation, we present the presence of numbers with bits in an integer, which reduces memorry usage and improves time complexity as well. the implementation steps remain the same as above approach, apart from the checking and makring visited values in row,column and submatrix

#include <iostream>
#include <vector>

using namespace std;

bool isvalid(vector<vector<int>>& mat){
    vector<int> rows(9);
    vector<int> cols(9);
    vector<int> submat(9);

    for(int i=0;i<9;i++){
        for(int j=0;j<9;j++){
            if(mat[i][j] == 0) continue;

            int val = mat[i][j];
            int pos = 1 << (val - 1);

            if((rows[i] & pos) > 0) return false;
            rows[i] |= pos;

            if((cols[j] & pos) > 0) return false;

            cols[j] |= pos;

            int idx = (i/3)*3+j/3;
            if((submat[idx] & pos) > 0) return false;
            submat[idx] |= pos;
        }
    }
    return true;
}

int main(){
    vector<vector<int>> mat = {
        {5,3,0,0,7,0,0,0,0},
        {6,0,0,1,9,5,0,0,0},
        {0,9,8,0,0,0,0,6,0},
        {8,0,0,0,6,0,0,0,3},
        {4,0,0,8,0,3,0,0,1},
        {7,0,0,0,2,0,0,0,6},
        {0,6,0,0,0,0,2,8,0},
        {0,0,0,4,1,9,0,0,5},
        {0,0,0,0 ,8 ,  7 , 9}
    };

    if(isvalid(mat)){
        cout<<"Valid Sudoku"<<endl;
    }else{
        cout<<"Invalid Sudoku"<<endl;
    }
}