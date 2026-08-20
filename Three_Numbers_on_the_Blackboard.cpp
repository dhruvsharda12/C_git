#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int num,i=0,arr[3];
    cin >> num;
    while(i<num)
	{
		int range=0;
		cin >> arr[0];
		cin >> arr[1];
		if(arr[0]>arr[1])
		{
			arr[0]=arr[0]+arr[1];
			arr[1]=arr[0]-arr[1];
			arr[0]=arr[0]-arr[1];
		}
		cin>> arr[2];
		if(arr[2]<arr[0])
		{
			arr[2]=arr[2]+arr[1];
			arr[1]=arr[2]-arr[1];
			arr[2]=arr[2]-arr[1];
			
			arr[0]=arr[0]+arr[1];
			arr[1]=arr[0]-arr[1];
			arr[0]=arr[0]-arr[1];
		}
		else if(arr[2]<arr[1])
		{
			arr[2]=arr[2]+arr[1];
			arr[1]=arr[2]-arr[1];
			arr[2]=arr[2]-arr[1];
		}
		
		if(arr[0]==arr[1] && arr[1]==arr[2])
		{
			cout <<  0 << "\n";
			i++;
			continue;
		}
		range= arr[2]-arr[0];
		arr[2]=arr[1]+arr[0];
		if((arr[2]-arr[0])<range)range=arr[2]-arr[0];
		cout << range << "\n";
    	i++;
	}
    return 0;
}