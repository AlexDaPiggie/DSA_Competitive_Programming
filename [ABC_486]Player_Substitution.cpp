#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main () {
    //variables
    int n; //# players: 1 - 100
    int m; //# substitutions: 1 - 100
    cin >> n >> m;
    vector <int> A(n); //players record
    int x, y; //x: field player - y: bench player
    unordered_map<int, int> idx_map;
    int i;

    for (i = 0; i < n; i++) {
        int player_num; cin >> player_num;
        A[i] = player_num;
        idx_map[player_num] = i;
    }
    for (i = 0; i < m; i++){ 
        cin >> x >> y;
        int idx_x = idx_map[x];
        if (idx_x == -1) continue;
        A[idx_x] = y;
        idx_map[x] = -1;
        idx_map[y] = idx_x;
    }
    sort(A.begin(), A.end());
    for (i = 0; i < n; i++){
        cout << A[i] << " ";
    }
    return 0;
}

//Link: https://atcoder.jp/contests/abc486/tasks/abc486_a
/*
g++ -Wall [ABC_486]Player_Substitution.cpp -o main.exe
@"
3 3
3 1 2
1 5
2 4
5 9
"@ | ./main.exe
*/

/*
g++ -Wall [ABC_486]Player_Substitution.cpp -o main.exe
@"
3 3
3 1 4
3 2
2 5
1 8
"@ | ./main.exe
*/

/*
g++ -Wall [ABC_486]Player_Substitution.cpp -o main.exe
@"
1 4
1
1 2
2 1
1 2
2 1
"@ | ./main.exe
*/