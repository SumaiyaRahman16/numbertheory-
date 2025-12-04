#include <iostream>
using namespace std;

const int MAX_N = 2e5;

int arr[MAX_N];

int gcd(int a, int b) 
{ 
    return b == 0 ? a : gcd(b, a % b);
 }

int main() {
	
	int n;
	cin >> n;
	for (int i = 0; i < n; i++) { cin >> arr[i]; }

	int ans = 1;
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			ans = max(ans, gcd(arr[i], arr[j]));
		}
	}
	cout << ans << endl;
}