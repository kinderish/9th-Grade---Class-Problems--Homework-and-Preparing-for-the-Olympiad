#include <fstream>
using namespace std;

ifstream fin("arma1.in");
ofstream fout("arma1.out");

int v[10001];
struct cerinta12{
	int ans;
	int putere;
}distanta;
void determinareMinDiv(int n){
    int d, p;
    bool ok = false;
    distanta.ans = 0;
    for(d = 2; d*d<=n&&ok == false; d++){
        p = 1;
        distanta.putere = 0;
        if (n%d == 0){
            while (p<n){
                p=p*d;
                distanta.putere++;
            }
            if (p == n){
                distanta.ans = d;
                ok = true;
            }
        }
    }
    if (distanta.ans == 0){
	    distanta.ans = n;
        distanta.putere = 1;
    }
}

int main(){
    int n, c, p,i,k, s = 0;
    fin >> c;
    fin >> n;
    for (int i = 1; i<=n; i++){
        fin >> v[i];
    }
    if (c == 1){
        for (i = 1; i<=n; i++){
            determinareMinDiv(v[i]);
            s = s+distanta.ans;
        }
        fout << s;
    }else{
		for (i = 1; i<=n;i++){
			determinareMinDiv(v[i]);
			fout << distanta.putere<< endl;
		}
    }

}