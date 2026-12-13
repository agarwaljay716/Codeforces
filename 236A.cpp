#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    int i;
    cin>>s;
    int freq[256]={0};  // A FREQUENCY ARRAY TO COUNT ALL THE CHARACTERS ACCORDING TO THEIR ACII VALUES
    for(i=0;i<s.length();i++)  {
        freq[(int)s[i]]+=1;     //INCREASING THE COUNT BY ONE EVERY TIME I FIND THE SAME CHARACTER

    }
    int count=0;
    for(i=0;i<256;i++){
        /*CHECKING FOR EVERY NON ZERO CELL BECAUSE THEY ARE THE DISTICT CHARACTERS*/
        if(freq[i]!=0){     
            count++;
        }
        
    }
    if(count%2==0){
        cout<<"CHAT WITH HER!";
    }
    else{
        cout<<"IGNORE HIM!";
    }
    return 0;
}