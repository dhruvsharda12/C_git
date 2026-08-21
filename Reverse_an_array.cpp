#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int num;
    cin >> num;
    int arr[num];
    for(int i=num-1;i>=0;i--)
    {
    	cin >> arr[i];
	}
	for(int i=0;i<num;i++) cout << arr[i] << " ";
    return 0;
}