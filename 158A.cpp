#include <bits/stdc++.h>
using namespace std;

int main() {
    int i,n,k;
    cin>>n>>k;
    int ar[50];
    int count=0;
    for(i=0;i<n;i++){
        cin>>ar[i];
    }
     for(i=0;i<n;i++){
        if(ar[i]>=ar[k-1] && ar[i]>0 ){
            count++;
        }
    }
    cout<<count<<endl;
    

    
    return 0;
}