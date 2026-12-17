#include <iostream>
using namespace std;

int main(){
    int A, n;
    cin >> A>> n;
    int p = 1;
    while (n!=0){
        int c = n%2;
        if (c == 1){
            p = p*A;
        }
        n = n/2;
        A = A*A;
    }
    cout << p;
}