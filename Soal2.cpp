#include <iostream>
#include <cstring>
using namespace std;

int main() {
    string iNama, iJabatan;
    double iGajiPokok, iTunjangan, iTotalGaji;
	
    cout << " Nama Pegawai   : "; cin >> iNama;
    cout << " Jabatan (Manager/Staff) : "; cin >> iJabatan;
    cout << " Gaji Pokok     : "; cin >> iGajiPokok;

    if (iJabatan == "Manager")
        iTunjangan = 0.3 * iGajiPokok;
    else if (iJabatan == "Staff")
        iTunjangan = 0.2 * iGajiPokok;
    else
        iTunjangan = 0;

    iTotalGaji = iGajiPokok + iTunjangan;
    cout << endl;
    cout << "==== Data Pegawai ====" << endl;
    cout << "Nama       : " << iNama << endl;
    cout << "Jabatan    : " << iJabatan << endl;
    cout << "Total Gaji : " << iTotalGaji << endl;

    cin.get();
}