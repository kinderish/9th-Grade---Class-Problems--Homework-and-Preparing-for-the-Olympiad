#include <iostream>
using namespace std;

int main(){
    int m[55][55] = {0},n, i, j;
    cin >> n;
    for (i = 1; i<=n; i++){
        for (j = i+1; j<=n; j++){
           cin >> m[i][j];
           m[j][i] = m[i][j];
        }
    }
    for (i = 1; i<=n; i++){
        for (j = 1; j<=n; j++){
            cout << m[i][j]<< " ";
        }
        cout << endl;
    }

}