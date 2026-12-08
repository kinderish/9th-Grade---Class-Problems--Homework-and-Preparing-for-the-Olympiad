#include <iostream>
using namespace std;

int n, Gmax;
float castig_maxim;
struct obiect{
    float G,V,VF;
}ob[1001];
void citire(){
    cin >> n >> Gmax;
    for (int i = 0; i<n; i++){
        cin >> ob[i].G>>ob[i].V;
        ob[i].VF = ob[i].V/ob[i].G;
    }
}
void sortare(){
    int i,j;
    obiect aux;
    for (i = 0; i<n-1; i++){
        for (j = i+1; j<n; j++)
            if (ob[i].VF<ob[j].VF){
                aux = ob[i];
                ob[i] = ob[j];
                ob[j] = aux;
            }
    }
}
void greedy(){
    int i, j;
    for (i = 0; i<n && Gmax!=0; i++){
        if (ob[i].G<=Gmax){
            castig_maxim = castig_maxim+ob[i].V;
            Gmax = Gmax - ob[i].G;
        } else {
            castig_maxim = castig_maxim+ob[i].VF*Gmax;
            Gmax = 0;
        }
    }
}
int main(){
    citire();
    sortare();
    greedy();
}