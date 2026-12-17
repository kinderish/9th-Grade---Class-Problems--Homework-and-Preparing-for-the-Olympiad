#include <iostream>
#include <cmath>
using namespace std;

int a[51][51];

int main(){
    int n, m, j, i, minPrimaLinie = pow(10,4)+1, minUltimaLinie = pow(10,4)+1, linia1,linia2;
    cin >> n >> m;
    for (i = 1; i<=n; i++){
        for (j = 1; j<=m; j++){
            cin >> a[i][j];
        }
    }
    for (i = 1; i<=n; i++){
        if (a[i][1]<minPrimaLinie){
            minPrimaLinie = a[i][1];
            linia1 = i;
        }
        if (a[i][m]<minUltimaLinie){
            minUltimaLinie = a[i][m];
            linia2 = i;
        }
    }
    swap(minPrimaLinie,minUltimaLinie);
    a[linia1][1]= minPrimaLinie;
    a[linia2][m] = minUltimaLinie;
    for (i = 1; i<=n; i++){
        for (j = 1; j<=m; j++){
            cout<< a[i][j]<< " ";
        }
        cout << endl;
    }
}