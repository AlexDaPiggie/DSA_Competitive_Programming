#include <iostream>
using namespace std; 

int main () {
    int A, B; cin >> A >> B; // A,B: Coordinate
    //Problem: Sign.
    if (A*B > 1) cout << "Yes ";
    else cout << "No "; 
    return 0;
}

/*
g++ -Wall [ABC_485]Same_Side.cpp -o main.exe
@"
40
-20
"@ | ./main.exe
*/