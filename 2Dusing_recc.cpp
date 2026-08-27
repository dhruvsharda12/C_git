#include <bits/stdc++.h>
using namespace std;

static int arr[3][3]={{1,2,3},{4,5,6},{7,8,9}};

//void fxn(int i,int j)
//{
//	
//	if(i==sizeof(arr)/sizeof(arr[0]) && j==sizeof(arr[0])/sizeof(arr[0][0]))return;
//	
//	cout << arr[i][j] << "\n";
//	if(i<sizeof(arr)/sizeof(arr[0])) fxn(i+1,j);
//	else fxn(0,j+1);
//}



void traverse(int row,int col,int rows,int cols)
{
	if(row<rows && col<cols)
	{
		cout << arr[row][col] <<"\n";
		traverse(row+1,col,rows,cols);
		traverse(row,col+1,rows,cols);
	}
}

int main(){
	//fxn(0,0);
	traverse(0,0,3,3);
	return 0;
}//correct it