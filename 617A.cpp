#include <bits/stdc++.h>
using namespace std;

int main() {
    int i,n;
    int count=0;
    cin>>n;
    while(n>5){
        
        
        count++;
        n-=5;
    }
   count++;
    cout<<count;


    
    return 0;
}