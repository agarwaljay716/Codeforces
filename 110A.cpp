#include <bits/stdc++.h>
using namespace std;

int main() {
    int count=0;
    long long n;
    cin>>n;
    while(n!=0){
       int ld=n%10;
        if(ld==7||ld==4){
            count++;
        }
        n/=10;
    }
    if(count==4||count==7){
        cout<<"YES";
    }
    else
    {
        cout<<"NO";
    }
    
    return 0;
}