#include <bits/stdc++.h>
using namespace std;

int main() {
    int i;
    string s;
    cin>>s;
    int n=s.length();
    int cc=0,cs=0;
    for(i=0;i<n;i++){
        if(s[i]<='Z'){
            cc++;
        }
        else{
            cs++;
        }
    }
    if(cc>cs){
        for(i=0;i<n;i++){
            s[i]=toupper(s[i]);
        }

        cout<<s;
    }
    else{
        for(i=0;i<n;i++){
            s[i]=tolower(s[i]);
        }
        cout<<s;
    }

    
    return 0;
}