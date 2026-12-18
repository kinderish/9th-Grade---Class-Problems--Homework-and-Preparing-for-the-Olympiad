#include <iostream>
using namespace std;

int main(){
    int mat[101][101], n, m, i, j, egalCu, cont = 0;
    cin >> n >> m;
    for (i = 1; i<=n; i++)
        for (j = 1; j<=m; j++)
            cin >> mat[i][j];
    for (i = 1; i<=n; i++){
        egalCu = mat[i][1];
        bool ok = true;
        for (j = 2; j<=m; j++)
            if (mat[i][j] != egalCu)
                ok = false;
        if (ok == true){
            cont++;
        }
    }
    cout << cont;
}