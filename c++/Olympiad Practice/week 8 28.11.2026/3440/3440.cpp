#include <fstream>
using namespace std;

ifstream fin("buldo.in");
ofstream fout("buldo.out");

int v[100005];

int main(){
    long long n, st, ans = 0, dr, maxx = 0, lama;
    fin >> n; 
    for (long long i = 1; i<=n; i++){
        fin >> v[i];
        if (v[i]> maxx){
            maxx = v[i];
        }
    }
    st  = 1;
    dr = maxx;
    while (st <= dr){
        long long mij = st+(dr-st)/2;
        lama = 0;
        for (long long i = 1; i<=n; i++){
            if (mij > v[i]){
                lama -=(mij-v[i]);
            }else{
                lama +=(v[i]-mij);
            }
            if (lama <0){
                break;
            }
        }
        if (lama >=0){
            ans = mij;
            st = mij+1;
        }
        else 
            dr = mij-1;
    }
    fout << ans;
}
