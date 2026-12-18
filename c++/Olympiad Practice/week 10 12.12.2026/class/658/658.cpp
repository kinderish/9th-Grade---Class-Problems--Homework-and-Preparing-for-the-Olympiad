#include <iostream>
using namespace std;

int main(){
    int matrice[101][101], n, m;
    cin >> n>> m;
    for (int i = 1; i<=n; i++){
        for (int j = 1; j<=m; j++){
            cin >> matrice[i][j];
        }
    }
    for (int i = 1; i<=n; i++){
        int s = 0;
        for (int j = 1; j<=m; j++){
            s = s+matrice[i][j];
        }
        cout << s << " ";
    }
}