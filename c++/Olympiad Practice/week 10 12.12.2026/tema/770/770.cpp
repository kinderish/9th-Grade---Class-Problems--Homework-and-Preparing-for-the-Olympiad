#include <iostream>
using namespace std;

int main(){
    int mat[101][101], m, n, i, j;
    cin >> n >> m;
    for (i = 1; i<=n; i++){
        for(j = 1; j<=m; j++){
            cin >> mat[i][j];
        }
    }
    for (i = 1; i<=n; i++){
        for(j = 1; j<m; j++){
            if (j==1){
                swap(mat[i][j], mat[i][m]);
            }else{
                swap(mat[i][j], mat[i][j-1]);
            }
        }
    }
    for (i = 1; i<=n; i++){
        for(j = 1; j<=m; j++){
            cout << mat[i][j]<< " ";
        }
        cout<<endl;
    }
}