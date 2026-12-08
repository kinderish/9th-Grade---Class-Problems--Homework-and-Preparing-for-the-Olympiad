#include <fstream>
using namespace std;

long long v[10001];

ifstream fin("clase.in");
ofstream fout("clase.out");

struct existaInVector{
    long long v;
    bool arePachet;
};
existaInVector clase[10001];

bool exista(long long x, long long max){
    long long st = 1, dr = max, mij;
    bool gasit = false;
    while (st<=dr){
        mij = (dr+st)/2;
        if (clase[mij].v == x && clase[mij].arePachet == false){
            clase[mij].arePachet = true;
            gasit = true;
            if (clase[mij+1].v == x && clase[mij+1].arePachet == false){
                st = mij+1;
            }
            else if (clase[mij-1].v == x && clase[mij-1].arePachet == false){
                dr = mij-1;
            }else
                break;
        }else if (clase[mij].v>x){
            dr = mij - 1;
        }else{
            st = mij+1;
        }
    }
    return gasit;
}

int main(){
    long long n, m, minn = 1000000000000, maxx = 0, x, cont = 0;
    fin >> n;
    for (int i = 1; i<=n; i++){
        fin >> clase[i].v;
    }
    fin >> m;
    for (int i = 1; i<=m; i++){
        fin >> x;
        if (exista(x, n))
            cont++;
        fout << x<< " " << n << "exista = " << exista(x,n)<< endl;
    }
    fout << cont;
}