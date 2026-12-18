#include <fstream>
using namespace std;

ifstream fin("memory003.in");
ofstream fout("memory003.out");

int mat[1001][301], m, n, p, cont = 0;
long long produs = 1; 

int main(){
    fin >> m >> n >> p;
    for (int i = 1; i<=m; i++){
        for (int j = 1;j<=n; j++){
            fin >> mat[i][j];
        }
    }
    for (int j = 1; j<=n; j++){
        produs = 1;
        for (int i = 1; i<=m; i++){
            produs *=mat[i][j];
        }
        if (produs%p==0){
            cont++;
        }
    }
    fout << cont;
}