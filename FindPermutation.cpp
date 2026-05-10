#include <iostream>
#include <string>
using namespace std;

// Find Permutation....
void permutation(string str,  string ans){
    int n = str.size();

    // Base Case 
    if(n == 0){
        cout << ans <<"\n";

    }
    for(int i=0; i<str.size(); i++){
        char ch = str[i];
        string nextStr = str.substr(0,i) + str.substr(i+1, n-i-1);
        permutation(nextStr, ans + ch);// ith char choice to add in perm..

    }
}

int main(){
string str = "abc";
string ans = "";

permutation(str, ans);


    return 0;
}