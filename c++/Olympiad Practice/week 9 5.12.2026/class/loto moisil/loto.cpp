#include <fstream>
using namespace std;

ifstream fin("concurs.in");
ofstream fout("concurs.out");

int v[10001];

int primaAparitie(int m, int n){ // putem declara vectorii cu int v[] in functie
    int st = 1, dr = n, mij, poz = -1;
    while (st<=dr){
        mij = (st+dr)/2;
        if (v[mij] == m){
            poz = mij;
            dr = mij-1;
        }else if(v[mij]>m){
            dr = mij-1;
        }else{
            st = mij+1;
        }
    }
    return poz;
}
int ultimaAparitie(int m, int n){
    int st = 1, dr = n, mij, poz = -1;
    while (st<=dr){
        mij = (st+dr)/2;
        if (v[mij] == m){
            poz = mij;
            st = mij+1;
        }else if(v[mij]>m){
            dr = mij-1;
        }else{
            st = mij+1;
        }
    }
    return poz;
}

int main(){
    int n, i, m, nrAp;
    fin >> n >> m;
    for (i = 1; i<=n; i++){
        fin >> v[i];
    }
    for (i = 1; i<=m; i++){
        nrAp =0;
        fin >> m;
        int prima = primaAparitie(m, n);
        int ultima = ultimaAparitie(m, n);
        nrAp = ultima-prima+1;
        fout << m<<"-"<<nrAp<< " "; 
    }
}
// #include <iostream>
// using namespace std;
// int v[10001];
// int n,m,a,b;
// int pozs(int b , int n){
//     int st=1,dr=n,mij,pozst=-1;
//     while(st<=dr){
//         mij=st+(dr-st)/2;
//         if (v[mij]==b){
//             pozst=mij;
//             dr=mij-1;
//         }
//         else if(v[mij]<b){
//             st=mij+1;
//         }
//         else{
//             dr=mij-1;
//         }
//         }
//     return pozst;
// }
// int pozd(int b, int n){
    
//     int st=1,dr=n,mij,pozdr=0;
//     while(st<=dr){
//         mij=st+(dr-st)/2;
//         if (v[mij]==b){
//             pozdr=mij;
//             st=mij+1;
//         }
//         else if(v[mij]<b){
//             st=mij+1;
//         }
//         else{
//             dr=mij-1;
//         }
//     }
//     return pozdr;
// }
// int main(){   
//     cin>>n;
//     int j=0;
//     cin>>m;
//     for (int i =1; i<=n;i++){
//         cin>>a;
//         v[i]=a;

//     }

//     for (int i=1;i<=m;i++){
//         cin>>b;
//         j=pozd(b,n)-pozs(b,n)+1;
//         if (pozd(b,n)>0){
//            cout<<b<<"-"<<j<<endl; 
//         }
//         else{
//             cout<<b<<"-0"<<endl;
//         }
//     }
//     return 0;
// 
