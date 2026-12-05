#include <fstream>
#include <algorithm>
using namespace std;

ifstream fin("cibernetica.in");
ofstream fout("cibernetica.out");

long long v[1000001], f[1000001];

int main(){
    int c, n, k, i, maxx, minn, cont = 0, contk = 0;
    fin >> c;
    fin >> n >> k;
    for (i = 1; i<=n; i++){
            fin >> v[i];
    }
    bool eSuspecta;
    if (c == 1){
        int panaLaN = 1;
        for (int z = 1; panaLaN <n; panaLaN++){
            maxx = 0;
            minn = 1000000;
            for (i = 1; i<=panaLaN; i++){
                f[v[i]] = 0;
            }
            eSuspecta = false;
            for (i = 1; i<=panaLaN; i++){
                f[v[i]]++;
                if (v[i]>maxx){
                    maxx = v[i];
                }
                if (minn > f[v[i]])
                    minn = f[v[i]];
            }
            for (i = minn; i<=maxx && eSuspecta == false; i++){
                if (f[v[i]] % k == 0){
                    eSuspecta = true;
                }
            }
            if (eSuspecta){
                cont++;
            }
        }
        for (int z = 1; z<=n; z++){
            maxx = 0;
            minn = 1000000;
            for (i = 1; i<=panaLaN; i++){
                f[v[i]] = 0;
            }
            eSuspecta = false;
            for (i = z; i<=n; i++){
                f[v[i]]++;
                if (v[i]>maxx){
                    maxx = v[i];
                }
                if (minn > f[v[i]])
                    minn = f[v[i]];
            }
            for (i = minn; i<=maxx && eSuspecta == false; i++){
                if (f[v[i]] % k == 0){
                    eSuspecta = true;
                }
            }
            if (eSuspecta){
                cont++;
            }
        }
    }else if (c==2){
        int panaLaN = 1;
        
        for (int z = 1; panaLaN <n; panaLaN++){
            maxx = 0;
            minn = 1000000;
            for (i = 1; i<=panaLaN; i++){
                f[v[i]]++;
                if (maxx<f[v[i]]){
                    maxx = f[v[i]];
                }
                if (minn > f[v[i]])
                    minn = f[v[i]];
            }
            for (i = 1; i<=maxx; i++){
                if (f[i] == 1){
                    contk++;
                }
            }
            if (contk == k){
                cont++;
            }
        }
        for (int z = 1; z<=n; z++){
            maxx = 0;
            minn = 1000000;
            for (i = z; i<=n; i++){
                f[v[i]]++;
                if (maxx<f[v[i]]){
                    maxx = f[v[i]];
                }
                if (minn > f[v[i]])
                    minn = f[v[i]];
            }
            for (i = minn; i<=maxx; i++){
                if (f[i] == 1){
                    contk++;
                }
            }
            if (contk == k){
                cont++;
            }
        }
        }
    
    fout << cont;
}