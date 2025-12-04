#include <iostream>
#include <vector>
using namespace std;

vector<int> sieve(int n) {
    
  
    vector<bool> prime(n + 1, true);
    for (int p = 2; p * p <= n; p++) {
        if (prime[p] == true) {
            

            for (int i = p * p; i <= n; i += p)
                prime[i] = false;
        }
    }
    
    vector<int> res;
    for (int p = 2; p <= n; p++){
        if (prime[p]){ 
            res.push_back(p);
        }
    }
    return res;
}

int main(){
    int n;
    cin >> n;
    vector<int> res = sieve(n);
    cout <<res.size() << endl;
    for(auto x : res){
        cout << x << ' ';
    }
    return 0;
}