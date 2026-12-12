#include <bits/stdc++.h>
using namespace std;

int main() {
    int i ,n;
    string s1,s2;
    cin>>s1;
    cin.ignore();
    cin>>s2;
    n=s1.length();
    int sum1=0,sum2=0;
    
    for(i=0;i<n;i++){
       s1[i]=tolower(s1[i]); 
       s2[i]=tolower(s2[i]);
       if(s1[i]>s2[i]){
        cout<<"1";
        return 0;
       } 
       if(s2[i]>s1[i]){
        cout<<"-1";
        return 0;

       }

    }
    if(s1==s2){
        cout<<"0";
    }
    
    return 0;
}