#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int num,i=0;
    cin >> num;
    while(i<num)
    {
    	int len,count1=0,count2=0;
    	cin >> len;
		vector <int>  arr(len);
		for(int j=0; j<len; j++)
		{
			cin >> arr[j];
			if(arr[j]==1)count1++;
			if(arr[j]==-1)count2++;
		}
		int z = -1*count2+count1;
		if(z==0)cout << "YES" << "\n";
		else if (z%4==0) cout << "YES" << "\n";
		else cout << "NO" << "\n";
		i++;
	}
    return 0;
}