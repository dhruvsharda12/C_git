#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int num,i,j,k,count=0;
    cin >> num;
    
    while(num--)
    {
    	cin >> i;
    	cin >> j;
    	cin >> k;
    	
    	if((i+j+k)>=2)count++;
	}
	cout << count << "\n";
    return 0;
}