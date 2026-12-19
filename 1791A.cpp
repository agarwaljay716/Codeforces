#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    string s="codeforces";
    while(t--){
        char ch;
        cin>>ch;
        bool f=false;
        for(int i=0;i<10;i++){
            if(ch==s[i]){
                f=true;
                break;
            }
            
        }
        if(f){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }

    }
    
    return 0;
}