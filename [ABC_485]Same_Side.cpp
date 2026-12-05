#include <iostream>
#include <cstdio>
using namespace std;

int main (){
    int A, B; //coordinates
    cin >> A >> B;

    //Problem: Check if A & B have same sign
    if (A * B > 0) cout << "Yes " << endl;
    else cout << "No " << endl;
    cin >> A >> B;
    return 0;
}

//Link Problem: https://atcoder.jp/contests/abc485/tasks/abc485_a
/*
g++ -Wall [ABC_485]Same_Side.cpp -o main.exe
@"
40 -20
"@ | ./main.exe
*/