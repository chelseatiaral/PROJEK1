#include <iostream>
using namespace std;
int main() {
    float na, tugas, uts, uas;
    string grade, status, keterangan;

//input
cout<<"masukkan tugas";
cin>>tugas;
cout<<"masukkan uts";
cin>>uts;
cout<<"masukkan uas";
cin>>uas;
na=0.1*tugas+0.4*uts+0.5*uas;

//grade,status,keterangan
if(na >=90) {
    cout << "grade:A" << endl;
    cout << "status:LULUS" << endl;
    cout << "keterangan:MANTAB" <<endl;
} else if (na >= 80) {
    cout << "grade:A-" << endl;
    cout << "status:LULUS" << endl;
    cout << "keterangan:MANTAB" <<endl;
} else if (na >= 70) {
    cout << "grade:B" << endl;
    cout << "status:LULUS" << endl;
    cout << "keterangan:LUMAYAN MANTAB" <<endl;
} else if (na >= 60) {
    cout << "grade:C" << endl;
    cout << "status:LULUS" << endl;
    cout << "keterangan:LUMAYAN" <<endl;
} else if (na >= 50) {
    cout << "grade:D" << endl;
    cout << "status:TIDAK LULUS" << endl;
    cout << "keterangan:JELEK" <<endl;
} else {
    cout << "grade:E" << endl;
    cout << "status:TIDAK LULUS" << endl;
    cout << "keterangan:JELEK" <<endl;

//output  hasil
cout<<"hasil nilai akhir (na):" <<na<<endl;
cout<<grade<<endl;
cout<<status<<endl;
}

return 0;

}
