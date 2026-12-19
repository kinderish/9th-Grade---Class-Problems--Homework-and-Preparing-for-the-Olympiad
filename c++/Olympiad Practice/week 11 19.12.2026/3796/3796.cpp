#include <fstream>
using namespace std;

ifstream fin("qtsume.in");
ofstream fout("qtsume.out");
long long s1[100001], s2[100001];
int main(){
    int n, q;
    fin >> n;
    for (int i = 1; i<=n; i++){
        long long a;
        fin >> a;
        s1[i] = s1[i-1]+a;
        s2[i] = s2[i-1]+i*a;
    }
    fin >> q;
    while (q--){
        int x, y;
        fin >> x>>y;
        long long sumaSimpla = s1[y]-s1[x-1];
        long long sumaPonderata = s2[y]-s2[x-1];
        fout << sumaPonderata-(long long)(x-1)*sumaSimpla << endl;
    }
}
