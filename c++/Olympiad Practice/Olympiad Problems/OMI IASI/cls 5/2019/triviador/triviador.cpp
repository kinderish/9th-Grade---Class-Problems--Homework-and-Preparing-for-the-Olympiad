#include <fstream>
using namespace std;

ifstream fin("triviador.in");
ofstream fout("triviador.out");

// int main()
// {
//     int n, i, a, b, c, vec[10001] = {0}, s;
//     fin >> n;
//     int max1 = 0, max2 = 0;
//     for (i = 1; i <= n; i++)
//     {
//         fin >> a >> b >> c;
//         s = a + b + c;
//         vec[i] = s;
//     }
//     for (i = 1; i <= n; i++)
//     {
//         if (vec[i] > max1)
//         {
//             if (max1 != 0)
//                 max2 = max1;
//             max1 = vec[i];
//         }
//         else if (vec[i] > max2)
//         {
//             max2 = vec[i];
//         }
//     }

//     if (max1 == max2)
//     {
//         fout << "TOTI SUNT CASTIGATORI";
//     }
//     else
//     {
//         fout << max1 << " " << max2;
//     }
//     fin.close();
//     fout.close();
//     return 0;
// }
bool caracteristic[300004];
int n, max1 = 0;

void citireCaracteristic(){
    int a, b, c,s;
    fin >> n;
    for (int i =1; i<=n; i++){
        fin >> a >> b >> c;
        s = a+b+c;
        if (s > max1){
            max1 = s;
        }
        caracteristic[s] = true;
    }
    caracteristic[max1] = false;
}
int main(){
    int max2 =0;
    citireCaracteristic();
    for (int i = 1; i<=max1; i++){
        if (caracteristic[i] == true && i>max2){
            max2 = i;
        }
    }
    if (max2 == 0){
        fout << "TOTI SUNT CASTIGATORI";
    }else{
        fout << max1 << " " << max2;
    }
}