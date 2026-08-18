#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int num;
    cin >> num;
    for(int i=0; i<num; i++)
    {
    	int n,a,b;
    	cin >> n;
    	cin >> a;
    	cin >> b;
    	if(n==a && a==b)cout << "Yes" << "\n";
    	else if((n-a-b)>=2)cout << "Yes" << "\n";
    	else cout << "No" << "\n";
	}
    return 0;
}