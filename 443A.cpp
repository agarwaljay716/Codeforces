#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    getline(cin,s);
    int freq[256]={0};
    for(int i=0;i<s.length();i++){
        if(s[i]>='a' && s[i]<='z'){
            freq[(int)s[i]]++;
        }
    }
    int count=0;
    for(int i=0;i<256;i++){
        if(freq[i]>0){
            count++;
        }

    }
    cout<<count;

    
    return 0;
}