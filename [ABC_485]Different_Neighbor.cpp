#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n; cin >> n; //number color
    vector<int> C(n); //color vector
    vector<int> result(n, -1);
    int i;

    for (i = 0; i < n; i++){
        cin >> C[i];
    }
    //setup previous Color;
    pair<int, int> previous_color = {C[0], 0};
    for (i = 1; i < n; i++){
        if (C[i] != previous_color.first) {
            result[i] = i - previous_color.second;
            if (i + 1 < n && C[i + 1] != C[i]){
                previous_color = {C[i], i};
            }
        }
        else {
            previous_color.second = i;
        }
    }
    //test previous number
    // cout << endl << "test prev number" << endl;
    // for (i = 0; i < n; i++){
    //     cout << result[i] << " ";
    // }
    // cout << endl << "end test prev number" << endl;
    //end testing previous number

    //Setup next color
    pair<int, int> next_color = {C[n - 1], n - 1};
    int distance;
    for (i = n - 2; i > -1; i--){
        if (C[i] != next_color.first){
            distance = next_color.second - i;
            if (distance < result[i] || result[i] == -1) {result[i] = distance;}
            if (i - 1 > -1 && C[i-1] != C[i]){
                next_color = {C[i], i};
            }
        }
        else {
            next_color.second = i;
        }
    }
    for (i = 0; i < n; i++){
        cout << result[i] <<  " ";
    }

    //begin test
    // cout << endl << endl << "begin test" << endl;
    // cout << n << endl;
    // for (i = 0; i < n; i++){
    //     cout << C[i] << " ";
    // }
    // cout << endl << "end test" << endl;
    //end test

    return 0;
}

//Link Problem: https://atcoder.jp/contests/abc485/tasks/abc485_c
/*
g++ -Wall [ABC_485]Different_Neighbor.cpp -o main.exe
@"
6
1 1 2 3 3 3
"@ | ./main.exe
*/