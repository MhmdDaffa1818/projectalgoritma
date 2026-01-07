#include <iostream>
#include <iomanip>
using namespace std;

struct Mahasiswa{
    string nim;
    string nama;
    float nilai;
};

int main (){
    Mahasiswa mhs[50];
    int jumlah, pilihan, index;
    float total = 0, rata;
    char grade;
    bool jalan = true;

    cout << "\n === SISTEM PENILAIIAN MAHASISWA === \n";
    cout << "Masukkan jumlah mahasiswa: ";
    cin >> jumlah;

    for (int i = 0; i < jumlah; i++){
        cout << "\n Mahasiswa ke- " << i + 1 << endl;
        cout << "NIM    : " ; cin >> mhs[i].nim;
        cout << "Nama   : " ;
        cin >> mhs[i].nama;
        cout << "Nilai : " ; cin >> mhs[i].nilai;
        total += mhs[i].nilai;
    }
    rata = total / jumlah;


    while (jalan){
        cout << "\n   MENU  \n";
        cout << "1. Tampilkan Data Mahasiswam \n";
        cout << "2. Tampilkan 1 data mahasiswa (filter)\n ";
        cout << "3. Keluar \n";
        cout << "Pilih menu: ";
        cin >> pilihan; 


        if (pilihan == 1){
            cout << " Daftar Mahasiswa \n";
            cout << string(40, '=') << endl;
            cout << left << setw(10) << "NIM"
            << setw(15) << "Nama"
            << setw(10) << "Nilai "
            << setw(10) << "Grade" << endl;
            cout << string(40, '=') << endl;


            for (int i = 0; i < jumlah; i++){
                if (mhs[i].nilai >= 85){
                    grade = 'A';
                } else if (mhs[i].nilai >= 70){
                    grade = 'B';
                }else if(mhs[i].nilai >= 60){
                    grade = 'C';
                }else if (mhs[i].nilai >= 50){
                    grade = 'D';
                } else{
                    grade = 'E';
                }

                cout << left << setw(10) << mhs[i].nim
                << setw(15) << mhs[i].nama
                << setw(10) << mhs[i].nilai
                << setw(10) << grade << endl;
            }
        } else if (pilihan == 2){
            cout << "Masukkan nomor Mahasiswa (1 - " << jumlah << " ): ";
            cin >> index;

            if (index >= 1 && index <= jumlah){
                int i = index - 1;
                if (mhs[i].nilai >= 85){
                    grade = 'A';
                }else if (mhs[i].nilai >= 70){
                    grade = 'B';
                }else if (mhs[i].nilai >= 60){
                    grade = 'C';
                }else if (mhs[i].nilai >= 50){
                    grade = 'D';
                }else{
                    grade = 'E';
                }

                cout << "\n === Data Mahasiswa terpilih === \n";
                cout << "Nim    : " << mhs[i].nim << endl;
                cout << "Nama   : " << mhs[i].nama << endl;
                cout << "Nilai  : " << mhs[i].nilai << endl;
                cout << "Grade  : " << grade << endl;
            } else {
                cout << "Nomor mahasiswa tidak valid! \n";
                break;
            }
        }else if (pilihan == 3){
            cout << "program selesai. \n";
            jalan = false;
        }else{
            cout << "Pilihan tidak valid! \n";
        }
    }

    cout << "Rata - rata nilai mahasiswa: " << rata << endl;
    cout << "Keterangan: ";

    switch (int(rata) / 10){
        case 10:
        case 9:
        case 8:
        cout << "Sangat baik! \n";
        break;
        case 7:
        cout << "Baik! \n";
        break;
        case 6:
        cout << "Cukup! \n";
        break;
        default:
        cout << "Perlu perbaikan! \n";

    }
    return 0;
}
