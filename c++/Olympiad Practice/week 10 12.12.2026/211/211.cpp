#include <fstream>
using namespace std;

ifstream fin("spirala.in");
ofstream fout("spirala.out");
int a[100][100];
int main(){
    int n;
    fin >> n;
    for (int i = 1; i<=n; i++){
        for (int j = 1; j<=n; j++){
            fin >> a[i][j];
        }
    }
    int start = 1, stop = n; 
    while (start<=stop){
        for (int j = start; j<=stop; j++){
            fout << a[start][j]<<" ";
        }
        start++;
        for (int i = start; i<=stop; i++){
            fout << a[i][stop] << " ";
        }
        stop--;
        for (int j = stop;j>=start-1; j--){
            fout << a[stop+1][j] << " ";
        }
        for (int i = stop; i>=start; i--){
            fout<< a[i][start-1]<< " ";
        }
    }
}