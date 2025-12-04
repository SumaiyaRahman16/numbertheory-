
#include <bits/stdc++.h>
#include <iostream>
using namespace std;

int sum=0;


int countDivisors(int n)
{
    int cnt = 0;

    for (int i = 1; i <= sqrt(n); i++) {
        if (n % i == 0) {
  
            if (n / i == i){
                cnt++;
                sum+=i;
            }
            else{
                cnt = cnt + 2;
                sum+=i + (n/i);
            }
        }
    }
    return cnt;
}


int main()
{
    int number=1;
    int n,k,x;
    cin>>n;

    while (n--){
        cin>>k>>x;
        number*=pow(k,x);
    }
    cout<<number<<endl;
    cout << "Total distinct divisors of " << number << " are " << countDivisors(number);
    cout << "\nSum of divisors of " << number << " is " << sum;
    return 0;
}