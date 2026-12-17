#include <iostream>
#include <algorithm>
using namespace std;

int f[1000000];

int main(){
    int n, m, i, j, mat[101][101];
    cin >> n >> m;
    for (i = 1; i<=n; i++){
        for (j  =1; j<=m; j++){
            cin >> mat[i][j];
            f[mat[i][j]]++;
        }
    }
    sort(f+1, f+1000000, greater<int>());
    // because its a frequency vector it doesnt work, i need the indices
    // could work if the vector is a struct
}