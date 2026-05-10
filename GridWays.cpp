#include <iostream>
#include <string>
#include <vector>
using namespace std;

// Grid Ways
int gridWays(int r, int c, int n, int m, string str){

    if(r==n-1 && c==m-1){ // BC for Destination
        cout << str << "\n";
        return 1;
    }

    // BC for Sides 
    if(r >= n || c >= m){
        return 0;
    }
    // Right 
    int val1 = gridWays(r, c+1, n, m, str+"R");

    // Down
    int val2 = gridWays(r+1, c, n, m, str+"D");

    return val1 + val2;

}
int main(){
    int n = 3;
    int m = 3;
   string str = "";
    cout << gridWays(0,0,n,m,str);

    return 0;
}