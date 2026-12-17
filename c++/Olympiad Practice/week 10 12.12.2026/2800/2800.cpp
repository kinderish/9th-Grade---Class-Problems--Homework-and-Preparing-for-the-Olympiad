#include <iostream>
using namespace std;

int main(){
    int mat[51][51],n,m;
    cin >> n>> m;
    for (int i = 1; i<=n; i++){
        for (int j  = 1; j<=m; j++){
            cin >> mat[i][j];
        }
    }
    int deInlocuit = mat[n][m];
    for (int i = 1; i<=n; i++){
        for (int j = 1; j<=m; j++){
            if (i == 1 || i == n){
                mat[i][j] = deInlocuit;
            }
            if (j == 1 ||j == m){
                mat[i][j] = deInlocuit;
            }
        }
    }
    for (int i = 1; i<=n; i++){
        for (int j  = 1; j<=m; j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
}