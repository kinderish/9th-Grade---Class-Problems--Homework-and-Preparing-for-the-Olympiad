#include <iostream>
using namespace std;

int prime(int n){
    int d;
    if (n == 2){
        return 1;
    }
    if (n<=1){
        return 0;
    }
    if(n%2 == 0){
        return 0;
    }
    for (d = 3; d*d<=n; d+=2){
        if (n%d == 0){
            return 0;
        }
    }
    return 1;
}
int matrice[101][101];
int main(){
    int n, m, i, j;
    cin >> n>> m;
    for (i = 1; i<=n; i++){
        for (j = 1; j<=m; j++)
            cin >> matrice[i][j];
    }  
    int cont = 0;
    for (i = 2; i<=n; i+=2){
        for (j = 1; j<=m; j++){
            if (prime(matrice[i][j])){
                cont++;
            }
        }
    }
    cout << cont;
}