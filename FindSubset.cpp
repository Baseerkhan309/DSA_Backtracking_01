#include <iostream>
#include <string>
using namespace std;

// BackTracking......(Find Subset)

void printSubset(string str, string subset){

    // Base Case 
    if(str.size()==0){
        cout << subset << "\n";
        return;
    }
    char ch = str[0];

    // Yes Choice
    printSubset(str.substr(1,str.size()-1), subset+ch);

    // No Choice 
    printSubset(str.substr(1,str.size()-1), subset);


}


int main(){

string str = "abc";
string subset = "";

printSubset(str,subset)
;
}