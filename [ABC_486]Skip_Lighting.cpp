#include <iostream>
#include <set>
#include <vector>
using namespace std;

int main () {
    int n, k; cin >> n >> k;
    string s; cin >> s;
    int lamp_count = 0;
    vector<bool> lamp(n, false);
    int trial_count = 0;
    set<int> idx_lamp_turned;
    int i;
    
    for (i = 0; i < n; i++){
        if (s[i] == 'o') {
            lamp_count += 1;
            lamp[i] = true;
        }
    }
    
    for (i = 0; i < n; i++){
        if (idx_lamp_turned.find(i) != idx_lamp_turned.end() || s[i] != 'o') continue;
        
        int trial_idx = i;
        trial_count += 1;
        while (trial_idx < n && s[trial_idx] == 'o') {
            idx_lamp_turned.insert(trial_idx);
            if (lamp[trial_idx] == true) {
                lamp_count -= 1;
                lamp[trial_idx] = false;
            }
            trial_idx += k;
            if (lamp_count == 0) break;
        }
        if (lamp_count == 0) break;
    }
    cout << trial_count;
    return 0;
}

/*
Link: https://atcoder.jp/contests/abc486/tasks/abc486_c
g++ -Wall [ABC_486]Skip_Lighting.cpp -o main.exe
@"
11 2
o.o...o.o.o
"@ | ./main.exe
*/

/*
Link: https://atcoder.jp/contests/abc486/tasks/abc486_c
g++ -Wall [ABC_486]Skip_Lighting.cpp -o main.exe
@"
8 3
ooo.oooo
"@ | ./main.exe
*/

/*
Link: https://atcoder.jp/contests/abc486/tasks/abc486_c
g++ -Wall [ABC_486]Skip_Lighting.cpp -o main.exe
@"
40 5
.oooo.o..o...oo.oo..o.oo.oo..o..o..o.oo.
"@ | ./main.exe
*/
