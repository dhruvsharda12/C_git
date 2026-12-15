#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
	int num,len,count;
	cin >> num;
	for(int i =0; i<num; i++)
	{
		cin >> len;
		count=0;
		vector <int> arr(len);
		
		for(int j =0; j<len ;j++)
		{
			cin >> arr[j];
			if(arr[j]==2)count++;
		}
		if(count==0)
		{
			cout<<1<<"\n";
		}
		else if(count%2==0)
		{
			int check=0;
			for(int k=0;k<len;k++)
			{
				if(arr[k]==2)check++;
				if(check==count/2)
				{
					cout<<k+1<<"\n";
					break;
				}
			}		
		}
		else
		{
			cout<<-1<<"\n";
		}	
	}
    return 0;
}