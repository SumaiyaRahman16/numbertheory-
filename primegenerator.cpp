#include <iostream>
using namespace std;
int main(){
    int n,x,y;
    cin>>n;
    while(n--){
        cin>>x>>y;

       for(int i=x;i<=y;i++){
           bool isPrime=true;
           if(i<=1){
               isPrime=false;
           }
           for(int j=2;j*j<=i;j++){
               if(i%j==0){
                   isPrime=false;
                   break;
               }
           }
           if(isPrime){
               cout<<i<<" ";
           }
       }
       cout<<endl;
    }
}