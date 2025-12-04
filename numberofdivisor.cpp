
#include <bits/stdc++.h>
#include <iostream>
using namespace std;


int countDivisors(int n)
{
    int cnt = 0;
    for (int i =1;i<=sqrt(n); i++) {
        if (n % i == 0) {
  
            if (n/i==i)
                cnt++;

            else
                cnt=cnt+2;
        }
    }
    return cnt;
}


int main()
{
    int n;
    cin >> n;
    cout << "Total distinct divisors of " << n << " are " << countDivisors(n);
    return 0;
}