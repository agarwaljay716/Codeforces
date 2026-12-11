#include <bits/stdc++.h>
using namespace std;

int main() {
    int i, j;
    int ar[50][50];
    int r,c;
    cin>>r>>c;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            if(i%4==1 && j<c-1){
                cout<<".";
            }
            else if(i%4==3 && j!=0){
                cout<<".";

            }
            else{
                cout<<"#";
            }
            
        }
        cout<<endl;
    }

    return 0;
}