#include <bits/stdc++.h>
using namespace std;
bool isprime(int n){
    if(n==0 || n==1){
        return false;
    }
for(int i=2;i<n;i++){
    if(n%i==0){
        return false;
    }
}
    return true;

}

int main() {
    int a,b;
    cin>>a>>b;
    if(!isprime(b)){
        cout<<"NO";
        return 0;
    }
    for(int i=a+1;i<b;i++){
        if(isprime(i)){
            cout<<"NO";
            return 0;
        }
        
    }
    cout<<"YES";
    
    return 0;
}