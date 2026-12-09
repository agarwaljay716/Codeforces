#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    int n[100];
   for(int i=0;i<t;i++){
        cin>>n[i];
       }
       for(int i=0;i<t;i++){
        if(n[i] == 1){
            cout<<"HARD";
            return 0;
        }
       }
       cout<<"EASY";
    
    return 0;
}