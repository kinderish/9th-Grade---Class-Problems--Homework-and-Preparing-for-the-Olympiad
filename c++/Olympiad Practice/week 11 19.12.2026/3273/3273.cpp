// #include <fstream>
// using namespace std;

// ifstream fin("cmmdcsecv.in");
// ofstream fout ("cmmdcsecv.out");

// int cmmdc(int n, int m){
//     int rest;
//     rest = n%m;
//     while (rest!=0){
//         n = m;
//         m = rest;
//         rest = n%m;
//     }
//     return m;
// }

// int v[100001];

// int main(){
//     int n, i, j, maxx = 0;
//     fin >> n;
//     for (i = 1; i<=n; i++){
//         fin>> v[i];
//     }
//     int p = v[1], cont = 0, ans = 0;
//     for (i = 1; i<=n+1; i++){
//         p = cmmdc(p, v[i]);
//         fout << p << endl;
//         if (p !=1){
//             cont++;
//         }else{
//             p = v[i];
//             ans = cont;
//             cont = 0;
//         }
//     }
//     // if (ans == 0 && cont!=0){
//     //     fout << cont+1;
//     // }else{
//     //     fout << ans+1;
//     // }
//     fin.close();
//     fout.close();
//     return 0;
// }

// //o alta varianta:
// //cautam nr prime si oprim secventa pana acolo

#include <fstream>
using namespace std;

const int LIM = 1000;
bool nePrim[LIM+1];
int listaPrime[200], cntPrime;
int v[100001], n;

void citeste(){
    ifstream fin("cmmdcsecv.in");
    fin >> n;
    for (int i = 1; i<=n; i++){
        fin >> v[i];
    }
}
void genereazaPrime(){
    for (int i = 2; i*i<=LIM; i++){
        if (!nePrim[i])
            for (int j = i*i; j<=LIM; j+=i){
                nePrim[j] = true;
            }
    }
    for (int i = 2; i<=LIM; i++)
            if (!nePrim[i])
                listaPrime[++cntPrime] = i;
}
int secventaMaxima(int p){
    int best = 0, curent = 0;
    for (int i = 1; i<=n; i++){
        if (v[i]%p == 0){
            curent++;
            if (curent>best){
                best = curent;
            }
        }else {
            curent = 0;
        }
    } 
    return best;
}
int main(){
    genereazaPrime();
    citeste();
    int lungMax = 0;
    for (int k = 1; k<=cntPrime; k++){
        int lung = secventaMaxima(listaPrime[k]);
        if (lung>lungMax){
            lungMax = lung;
        }
    }
    ofstream fout("cmmdcsecv.out");
    fout << lungMax << '\n';
    return 0;
}