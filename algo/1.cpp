#include <iostream>
using namespace std;

int main() {

    int n;
    cout << "Masukkan jumlah pelamar: ";
    cin >> n;

    int valid = 0;
    int tidakValid = 0;
    int lulus = 0;

    double total = 0;
    double rata = 0;

    double max1 = -1;
    double max2 = -1;

    for(int i = 1; i <= n; i++) {

        string nama;
        int tes, wawancara;
        double akhir;

        cout << "\nPelamar ke-" << i << endl;
        cout << "Nama: ";
        cin >> nama;
        cout << "Tes Tulis: ";
        cin >> tes;
        cout << "Wawancara: ";
        cin >> wawancara;

        // cek validasi
        if(tes < 0 || tes > 100 || wawancara < 0 || wawancara > 100) {

            cout << nama << " -> DATA TIDAK VALID" << endl;
            tidakValid++;

        } else {

            valid++;

            akhir = 0.6 * tes + 0.4 * wawancara;
            total = total + akhir;

            if(akhir >= 75) {
                cout << nama << " -> " << akhir << " LULUS" << endl;
                lulus++;

                // mencari dua nilai
                if(akhir > max1) {
                    max2 = max1;
                    max1 = akhir;
                }
                else if(akhir > max2 && akhir != max1) {
                    max2 = akhir;
                }

            } else {
                cout << nama << " -> " << akhir << " TIDAK LULUS" << endl;
            }
        }
    }

    if(valid > 0) {
        rata = total / valid;
    }

    cout << "\n===== HASIL AKHIR =====" << endl;
    cout << "Jumlah valid: " << valid << endl;
    cout << "Jumlah tidak valid: " << tidakValid << endl;
    cout << "Jumlah lulus: " << lulus << endl;
    cout << "Rata-rata nilai akhir: " << rata << endl;

    if(max1 == -1) {
        cout << "Tidak ada yang lulus" << endl;
    } else {
        cout << "Nilai tertinggi 1: " << max1 << endl;
        cout << "Nilai tertinggi 2: " << max2 << endl;
    }

    return 0;
}