#include <bits/stdc++.h>
#include <iostream>
using namespace std;

vector<int> primeFactor (int n ){
    vector<int> ans ;
    for (int i = 2 ; i <= n ; i++){
        

        while (n % i == 0 && n > 0 ){
            ans.push_back(i);
            n = n / i ;
        }
    }
    return ans ;
}

int main() {
  
   int n;
   cin>>n;
   


    vector <int> ans = primeFactor(n);

    for (auto x : ans ){
        cout << x  <<' ';
    }
    cout << '\n';
    return 0;
}