#include <iostream>
using namespace std;

int kuadrat(int x){
    int y = x * x;
    return y;
}

int tambah(int a, int b);

void tampil (int a){
    cout << a << endl;
}
int main(){
    tampil(kuadrat(9));
    tampil(tambah(3,4)); 
    cin.get();
    return 0;
}

int tambah(int a , int b){
    return a+b;
}