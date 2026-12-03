#include <iostream>
using namespace std;

int main () {

    //Input
    int n; // length of string 1-100
    string s;
    unsigned i;

    //get input
    cin >> n >> s;
    for (i = 0; i < n; i++){
        if (s.at(i) == 'A') cout << "Alpha";
        else if (s.at(i) == 'B') cout << "Bravo";
        else if (s.at(i) == 'C') cout << "Charlie";
        cout << " ";
    }
    return 0;
}

/*
Link: https://atcoder.jp/contests/abc486/tasks/abc486_a
/*
g++ [ABC_486]Phonetic_Alphabet.cpp -o main.exe
@"
3
ABC
"@ | ./main.exe
*/