#include <fstream>
using namespace std;

const int LIM = 31623;   // > sqrt(10^9)

ifstream fin("maxd.in");
ofstream fout("maxd.out");

bool compus[LIM + 1];
int prime[4000], nrPrime;

void ciur()
{
    for (int i = 2; i <= LIM; i++)
        if (!compus[i]) {
            prime[++nrPrime] = i;
            for (int j = i * i; j <= LIM; j += i)   // i*i < 10^9, incape in int
                compus[j] = true;
        }
}

int nrDivizori(int x)
{
    int rez = 1;
    for (int i = 1; i <= nrPrime && prime[i] * prime[i] <= x; i++) {
        int e = 0;
        while (x % prime[i] == 0) {
            x /= prime[i];
            e++;
        }
        rez *= e + 1;
    }
    if (x > 1)          // a ramas un factor prim mai mare decat sqrt
        rez *= 2;
    return rez;
}

int main()
{
    int a, b;
    fin >> a >> b;
    ciur();

    int minim = a, maxDiv = 0, contor = 0;
    for (int x = a; x <= b; x++) {
        int d = nrDivizori(x);
        if (d > maxDiv) {        // strict mai mare: pastram cel mai mic numar
            maxDiv = d;
            minim = x;
            contor = 1;
        } else if (d == maxDiv)
            contor++;
    }

    fout << minim << ' ' << maxDiv << ' ' << contor << '\n';
    return 0;
}