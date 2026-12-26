#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
    string s;
    cin>>s;
    int n=s.length();
    if(s[0]+s[1]+s[2] == s[n-1]+s[n-3]+s[n-2]){
        cout<<"YES"<<endl;
    }
    else{
        cout<<"NO"<<endl;
    }

    }
    
    return 0;
}