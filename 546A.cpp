#include <bits/stdc++.h>
using namespace std;

int main() {
    int k,n,w;
    cin>>k>>n>>w;
    int amt=0;
    for(int i=1;i<=w;i++)
{
    amt=k*i+amt;
}    

if(amt>n){
    cout<<amt-n;
}
else{
    cout<<"0";
}

return 0;
}