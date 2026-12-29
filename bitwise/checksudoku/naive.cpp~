//given a sudoku board configuration check whether the given sudoku board is configuration is valid or not. a valid configuration requires that each row column and 3x3 sub matrix must contain the digits 1-9 without repetition 

//every number between 1 to 9 appears only once in every row, column and 3x3 submatrix of the sudoku check for every cell that it's value is appearing only once in it's column and 3x3 submatrix

#include <iostream>
#include <vector>

using namespace std;

bool validrow(vector<vector<int>>& mat, int row){
	vector<int> vis(10,0);

	for(int i=0;i<9;i++){
		if(mat[row][i] !=0){
			int val = mat[row][i];
			if(vis[val]!=0)
				return false;
			vis[val]++;
		}
	}
	return true;
}

bool colvalid(vector<vector<int>>& mat, int col){
	vector<int> vis(10,0);

	for(int i=0;i<9;i++){
		if(mat[i][col] != 0){
			int val = mat[i][col];

			if(vis[val] != 0)
				return false;
			vis[val]++;
		}
	}
	return true;
}

bool submatvalid(vector<vector<int>>& mat, int startrow, int startcol){
	vector<int> vis(10,0);

	for(int row = 0; row < 3; row++){
		for(int col = 0;col < 3;col++){
			int curr =  mat[row + startrow][col +  startcol];

			if(curr!=0){
				if(vis[curr]!=0)
					return false;
				vis[curr]++;
			}
		}
	}
	return true;
}

bool isvalid(vector<vector<int>>& mat){
	for(int i=0;i<9;i++){
		for(int j=0;j<0;j++){
			if(!validrow(mat,i) || !colvalid(mat, j) || !submatvalid(mat, i - i%3, j-j%3))
				return false;
		}
	}
	return true;
}

int main(){
	vector<vector<int>> mat =  {
		{9, 3, 0, 0, 7, 0, 0, 0, 0},
	        {6, 0, 0, 1, 9, 5, 0, 0, 0},
	        {0, 5, 8, 0, 0, 0, 0, 6, 0},
	        {8, 0, 0, 0, 6, 0, 0, 0, 3},
	        {4, 0, 0, 8, 0, 3, 0, 0, 1},
	        {7, 0, 0, 0, 2, 0, 0, 0, 6},
	        {0, 6, 0, 0, 0, 0, 2, 8, 0},
	        {0, 0, 0, 4, 1, 9, 0, 0, 5},
	        {0, 0, 0, 0, 8, 0, 0, 7, 9}
	    };
	cout << (isvalid(mat) ? "true" : "false") << endl;
	return 0;
}
