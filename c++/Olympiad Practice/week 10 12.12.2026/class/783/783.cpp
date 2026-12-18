#include <iostream>
using namespace std;

int a[100][100];
int main(){
    int n;
    cin >> n;
    for (int i = 1; i<=n; i++){
        for (int j = 1; j<=n; j++){
            cin >> a[i][j];
        }
    }
    int suma = 0;
    for (int i = 1; i< n; i++){
        suma+=a[i][i+1];
        suma += a[i+1][i];
    }
    cout << suma;
    
}