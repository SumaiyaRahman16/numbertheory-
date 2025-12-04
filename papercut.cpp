#include <iostream>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,k;
	    cin>>n>>k;
	    int div=n/k;
	    cout<<div*div<<endl;
	}
	return 0;
}