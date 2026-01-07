#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int jumlah;
    int vote[4] = {0, 0, 0, 0};
    int pilihan;
    string nama;

    cout << "Masukkan jumlah pemilih: ";
    cin >> jumlah;

    for (int i = 0; i < jumlah; i++){
        cout << "Pemilih ke- " << i + 1 << endl;
        cout << "Masukkan Nama anda: ";
        cin >> nama;
        cout <<  "Pilihan penilaian: " << endl;
        cout << "1. Sangat Baik" << endl;
        cout << "2.  Baik" << endl;
        cout << "3. cukup "<< endl;
        cout << "4. Kurang" << endl;
        cout << "Masukkan pilihan anda (1-4) : ";
        cin >> pilihan;
        if (pilihan >= 1 && pilihan <= 4){
            vote[pilihan - 1]++;
        }else {
            cout << "pilihan tidak valid. "<< endl;
            i--;
        }

    }

    cout << "\n Hasil Voting Penilaian sistem pemilihan mahasiswa: " << endl;
    cout << "Sangat Baik : " << vote[0] << " suara " << endl;
    cout << "Baik        : " << vote[1] << "suara" << endl;
    cout << "Cukup       : "  << vote[2] << "suara " << endl;
    cout << "Kurang      : " << vote[3] << "suara" << endl;

    cout << "terima kasih tlah menggunakan sistem ini! " << endl;
    return 0;
}