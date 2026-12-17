#include <iostream>
using namespace std;
int a[11][11];
int main(){
    int n, m;
    cin >> n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin >> a[i][j];
        }
    }
    for (int i= m+1; i>=1; i--){
        for (int j = 1; j<=n; j++)
            cout << a[i][j] << " ";
        cout << endl;
    }
}