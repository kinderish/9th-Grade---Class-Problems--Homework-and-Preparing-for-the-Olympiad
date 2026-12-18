#include <iostream>
using namespace std;

int f[1000000];

int main(){
    int n, m, i, j, mat[101][101], maxx = 0, maxAp = 0, nrAp,indice;
    cin >> n >> m;
    for (i = 1; i<=n; i++){
        for (j  =1; j<=m; j++){
            cin >> mat[i][j];
            f[mat[i][j]]++;
            if (mat[i][j] > maxx){
                maxx = mat[i][j];
            }
        }
    }
    for (i = 1; i<=maxx; i++){
        if (f[i]>maxAp){
            maxAp = f[i];
            indice = i;
            nrAp = 1;
        }else if (f[i] == maxAp){
            nrAp++;   
        }
    }
    if (nrAp != 1){
        for (i = 1; i<=maxx; i++){
            if (f[i] == maxAp){
                cout << i << " ";
            }
        }   
    }else{
        cout << indice;
    }
    // sort doesn't work because its a frequency vector, i need the indices
    // could work if the vector is a struct
}