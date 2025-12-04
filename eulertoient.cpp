// #include <bits/stdc++.h>
// #include <iostream>
// using namespace std;

// int phi(int n) {
//     int result = n;
//     for (int i = 2; i * i <= n; i++) {
//         if (n % i == 0) {
//             while (n % i == 0)
//                 n /= i;
//             result -= result / i;
//         }
//     }
//     if (n > 1)
//         result -= result / n;
//     return result;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;
//     cout << phi(n) << '\n';
//     return 0;
// }
#include <iostream>
using namespace std; 


int gcd(int a, int b) { 
    if (a == 0) 
        return b; 
    return gcd(b % a, a); 
} 

int etf(int n) { 
    int result = 1; 
    for (int i = 2; i < n; i++) 
        if (gcd(i, n) == 1) 
            result++; 
    return result; 
} 


int main() { 
    int n ;
    cin >> n ;
    cout << etf(n);
    return 0; 
}