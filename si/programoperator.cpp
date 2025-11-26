// Program untuk menambahkan 2 buah bilangan
#include <iostream>
using namespace std;
int main() {
    int bilangan1,bilangan2, hasilTambah, hasilKurang, hasilBagi, hasilKali,cekBesar;
cout<<"Masukan Bilangan 1 ";
cin>>bilangan1;
cout<<"Masukan Bilangan 2 "; 
cin>>bilangan2;
hasilTambah=bilangan1+bilangan2;
hasilKurang=bilangan1-bilangan2;
cout<<"Hasil Penambahan 2 Buah Bilangan = " << hasilTambah<<endl;
cout<<"Hasil Pegurangan 2 Buah Bilangan = " << hasilKurang<<endl;
cekBesar=bilangan1>bilangan2;
cout<<"Apakah Bilangan 1 Lebih besar dari bilangan 2= " <<
    cekBesar;
return 0;
}