#include<bits/stdc++.h>

using namespace std;

int main() {
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int n;
    cin >> n;
    int arr[n][3];
    
    for(int i=0;i<n;i++)
    {
    	cin >> arr[i][0];
    	cin >> arr[i][1];
    	cin >> arr[i][2];
	}
	int f=0,k=0;
	while(f<n)
	{
		k=0;
		for(int i=-35;i<=35;i++)
		{
			for(int j=-35;j<=35;j++)
			{
				if(((arr[f][0]-i)*(arr[f][0]-i)+(arr[f][1]-j)*(arr[f][1]-j))==(arr[f][2]*arr[f][2]))
				{
					cout << i <<" " << j << "\n";
					k=1;
					break;
				}
			}
			if(k==1)break;
		}
		f++;
	}
    return 0;
}