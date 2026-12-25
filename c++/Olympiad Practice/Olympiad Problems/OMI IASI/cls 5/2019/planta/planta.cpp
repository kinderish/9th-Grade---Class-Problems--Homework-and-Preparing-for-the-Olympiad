#include <fstream>
using namespace std;

ifstream fin("planta.in"); 
ofstream fout("planta.out");

int n, a, b, d;

int main(){
    fin >> d >> a >> b >> n;
    if (n %2 == 0){
        fout << d+(a-b)*(n/2);
    } else {
        fout << d+(a-b)*(n/2)+a;
    }
}