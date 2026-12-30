#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    int n=t;
    int i=0;
    int ar[t];
    while(t--){
        int a,b;
        cin>>a>>b;
        if(i==0){
        ar[0]=a+b;}
        else{
            ar[i]=ar[i-1]-a+b;
        }
        i++;

    }
    int max=INT_MIN;
    for(int i=0;i<n;i++){
        if(ar[i]>max){
            max=ar[i];
        }
    }
    cout<<max;
    
    
    
    return 0;
}