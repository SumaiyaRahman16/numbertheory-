#include <iostream>
#include <vector>

using namespace std;

const int MAX_N = 1000000; 
vector<int> primes; 
vector<int> spf(MAX_N + 1, 0); 

void linear_sieve(int n) {
    for (int i = 2; i <= n; ++i) {
        if (spf[i] == 0) { 
            spf[i] = i;      
            primes.push_back(i); 
        }

        for (int j = 0; j < primes.size() && primes[j] <= spf[i] && i * primes[j] <= n; ++j) {
            int composite = i * primes[j];
            spf[composite] = primes[j];
        }
    }
}

int main() {
    int n ;
    cin >> n ;
    linear_sieve(n);
    
    cout << "Primes up to "<<n<< " Linear Sieve" << endl;
    for(int p : primes) {
        cout << p << ' ';
    }
    cout << '\n';
    
    return 0;
}