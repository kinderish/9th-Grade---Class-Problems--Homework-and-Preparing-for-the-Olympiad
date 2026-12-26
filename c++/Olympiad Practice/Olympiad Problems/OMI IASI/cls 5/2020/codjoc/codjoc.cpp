#include <fstream>
using namespace std;

ifstream fin("codjoc.in");
ofstream fout("codjoc.out");

int main(){
    long long n, put = 1, s;
    fin >> n;
    s = n;
    int copien = n;
    while (copien > 9){
        put = put*10;
        copien = copien / 10;
    }
    while (n){
        s = s+(n%put);
        n = n % put;
        put = put /10;
    }
    fout << s;
}