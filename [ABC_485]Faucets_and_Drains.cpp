#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main () {
    int n, m; //n - faucets: x; m - drains: y
    cin >> n >> m;
    vector<string> s(n);
    vector<int> faucet(n, 0);
    vector<int> drain(m, 0);
    int i, j;

    for (i = 0; i < n; i++){
        cin >> s[i];
    }
    //setup faucet
    for (i = 0; i < n; i++){
        for (j = 0; j < m; j++){
            if (s[i][j] == 'o') {
                faucet[i]++;
                drain[j]++;
            }
        }
    }

    for (i = 0;i < n; i++){
        if (faucet[i] == 0) {cout << "Faucet " << i + 1; return 0;}

    }
    for (i = 0;i < m; i++){
        if (drain[i] == 0) {cout << "Drain " << i + 1; return 0;}
    }

    //test
    cout << endl << endl << "Begin test" << endl;
    for (i = 0; i < n; i++){
        cout << s[i] << endl;
    }
    cout << endl << "End test" << endl;
    //end test

    return 0;
}
//Link Problem: https://atcoder.jp/contests/abc485/tasks/abc485_b
/*
g++ -Wall [ABC_485]Faucets_and_Drains.cpp -o main.exe
@"
3 4
oooo
xxxx
oooo
"@ | ./main.exe
*/