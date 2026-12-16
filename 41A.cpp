#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin>>s;
    string f;
    cin>>f;
    reverse(s.begin(),s.end());
    if(f==s){
        cout<<"YES";
    }
    else{
        cout<<"NO";
    }
    
    
    return 0;
}