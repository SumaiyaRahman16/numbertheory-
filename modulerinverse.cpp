// #include <bits/stdc++.h>
// #include <iostream>
// using namespace std;

// long long extended_gcd(long long a, long long m, long long &x, long long &y) {
//     if (m == 0) {
//         x = 1;
//         y = 0;
//         return a;
//     }
//     long long x1, y1;
//     long long g = extended_gcd(m, a % m, x1, y1);
//     x = y1;
//     y = x1 - (a / m) * y1;
//     return g;
// }

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     long long a, m;
//     if (!(cin >> a >> m)) return 0;

//     long long x, y;
//     long long g = extended_gcd(a, m, x, y);
//     if (g != 1) {
//         cout << "No solution!" << '\n';
//     } else {
//         long long inv = (x % m + m) % m;
//         cout << inv << '\n';
//     }

//     return 0;
// }

///brute force
// C++ program to find modular
// inverse of A under modulo M
// #include <bits/stdc++.h>
// using namespace std;


// int modInverse(int A, int M)
// {
//     for (int X = 1; X < M; X++)
//         if (((A % M) * (X % M)) % M == 1)
//             return X;
// }


// int main()
// {
//     int A = 3, M = 11;
//     cout << modInverse(A, M);
//     return 0;
// }

//euclidean

#include <bits/stdc++.h>
#include <iostream>
using namespace std;








int gcdExtended(int a, int b, int* x, int* y)
{


    if (a == 0) {
        *x=0,*y=1;
        return b;
    }


    int x1,y1;
    int gcd = gcdExtended(b % a, a, &x1, &y1);

  
    *x=y1-(b/a)*x1;
    *y=x1;

    return gcd;
}

void modInverse(int A, int M)
{
    int x, y;
    int g = gcdExtended(A, M, &x, &y);
    if (g != 1)
        cout << "Inverse doesn't exist";
    else {


        int res = (x % M + M) % M;
        cout << "Modular multiplicative inverse is " << res;
    }
}

int main()
{
    int A,M ;
    cin>>A>>M;

    modInverse(A, M);
    return 0;
}

