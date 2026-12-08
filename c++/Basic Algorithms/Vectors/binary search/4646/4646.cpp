#include <fstream>
using namespace std;

ifstream fin("cb1.in");
ofstream fout("cb1.out");

long long v[50001];

int op1(int n, long long x){
    int st = 1, dr = n, mij, pozTemp, poz;
    bool ok = false;
    while (st<=dr){
        mij = (dr+st)/2;
        if (v[mij] == x){
            poz = mij;
            st = mij+1;
            ok = true;
        }else if (v[mij]<x){
            st = mij+1;
            if (ok == false){
                pozTemp = mij;
            }
        } else if (v[mij]>x){
            dr = mij-1;
        }
    }
    if (ok == true){
        return poz;
    }else{
        return pozTemp;
    }
}
int op2(int n, long long x){
    int cont  =  n - op1(n,x);
    return cont;
}

int op3(int n, long long x){
    int st = 1, dr = n, mij, pozTemp, poz;
    bool ok = false;
    while (st<=dr){
        mij = (dr+st)/2;
        if (v[mij] == x){
            poz = mij;
            dr =mij-1;
            ok = true;
        }else if (v[mij]<x){
            st = mij+1;
        } else if (v[mij]>x){
            dr = mij-1;
        }
    }
    if (ok == true){
        return op1(n,x)-poz+1;
    }else{
        return 0;
    }
}
int main()
{
    int op, Q, x, n;
    fin >> n;
    for (int i = 1; i<=n; i++){
        fin>>v[i];
    }
    fin >> Q;
    for (int i = 1; i<=Q; i++){
        fin >> op >> x;
        if (op == 1){
            fout << op1(n,x) << endl;
        }else if(op == 2){
            fout << op2(n,x)<< endl;
        }else {
            fout << op3(n,x) << endl;
        }
    }

}