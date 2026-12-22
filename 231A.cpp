#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    int ar[1000][3];
    int count = 0;
    int sum=0;
    for (int i = 0; i < n; i++) {
    for (int j = 0; j < 3; j++) {
        cin>>ar[i][j];
    }
}
for (int i = 0; i < n; i++) {
    sum=0;
    for (int j = 0; j < 3; j++) {
        sum+=ar[i][j];
    }
    if(sum>=2){
        count++;
    }
}


    cout << count << endl;

    return 0;
}