#include <fstream>
using namespace std;

const int VMAX = 1000000;
ifstream fin("gcd.in");
ofstream fout("gcd.out");
bool apareA[VMAX+1], apareB[VMAX+1];
int main()
{
    int n, x;
    fin >> n;
    for(int i=1; i<=n; i++)
    {
    fin >> x;
    apareA[x] = true;
    }
    for(int i=1; i<=n; i++)
    {
    fin >> x;
    apareB[x] = true;
    }
    for (int d = VMAX; d>=1; d--){
        bool inA = false, inB = false;
        for (int i = d; i<=VMAX && !(inA && inB); i+=d){
            if(apareA[i]) inA = true;
            if(apareB[i]) inB = true;   
        }
        if (inA && inB){
            fout << d<< endl;
            return 0;
        }
    }
}