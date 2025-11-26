#include <iostream>
using namespace std;
int main() {
    float na, tugas, uts, uas;
cout<<"masukkan tugas";
cin>>tugas;
cout<<"masukkan uts";
cin>>uts;
cout<<"masukkan uas";
cin>>uas;
na=0.1*tugas+0.4*uts+0.5*uas;
cout<<"hasil nilai akhir (na):" <<na<<endl;

if(na >=70) {
    cout << "lulus" << endl;
} else {
    cout << "tidak lulus" << endl;
}

return 0;

}
