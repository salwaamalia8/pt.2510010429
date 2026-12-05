#include <iostream>
#include <limits>
#include <string>

using namespace std;

const int MAKS_KURSI = 8;
const int HARGA_TIKET = 35000;

int bacaBulat(const string &label, int bawah, int atas);
void tampilkanKursi(const int nomorKursi[], const bool terisi[], const string namaPemesan[], int jumlah);
int cariKursi(const int nomorKursi[], int jumlah, int nomorDicari);
void pesanKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah);
void batalKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah);
int hitungPendapatan(const bool terisi[], int jumlah, int hargaTiket);

int main() {
    int nomorKursi[MAKS_KURSI];
    bool terisi[MAKS_KURSI] = {};
    string namaPemesan[MAKS_KURSI] = {};
    int jumlah = MAKS_KURSI;

    for (int i = 0; i < jumlah; i++) {
        nomorKursi[i] = i + 1;
    }

    int pilihan = 0;
    do {
        cout << "\n=== Tiket Bioskop ===\n";
        cout << "1. Lihat kursi\n";
        cout << "2. Pesan kursi\n";
        cout << "3. Batalkan kursi\n";
        cout << "4. Lihat pendapatan\n";
        cout << "0. Selesai\n";

        pilihan = bacaBulat("Pilihan", 0, 4);

        switch (pilihan) {
            case 1:
                tampilkanKursi(nomorKursi, terisi, namaPemesan, jumlah);
                break;
            case 2:
                pesanKursi(nomorKursi, terisi, namaPemesan, jumlah);
                break;
            case 3:
                batalKursi(nomorKursi, terisi, namaPemesan, jumlah);
                break;
            case 4:
                cout << "Total pendapatan: " << hitungPendapatan(terisi, jumlah, HARGA_TIKET) << "\n";
                break;
            case 0:
                cout << "Program selesai.\n";
                break;
        }
    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string &label, int bawah, int atas) {
    cout << "[belum dirinci] bacaBulat (" << label << " [" << bawah << ".." << atas << "])\n";
    return bawah;
}

void tampilkanKursi(const int nomorKursi[], const bool terisi[], const string namaPemesan[], int jumlah) {
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlah;
    cout << "[belum dirinci] tampilkanKursi\n";
}

int cariKursi(const int nomorKursi[], int jumlah, int nomorDicari) {
    (void)nomorKursi;
    (void)jumlah;
    (void)nomorDicari;
    cout << "[belum dirinci] cariKursi\n";
    return -1;
}

void pesanKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlah;
    cout << "[belum dirinci] pesanKursi\n";
}

void batalKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    (void)nomorKursi;
    (void)terisi;
    (void)namaPemesan;
    (void)jumlah;
    cout << "[belum dirinci] batalKursi\n";
}

int hitungPendapatan(const bool terisi[], int jumlah, int hargaTiket) {
    (void)terisi;
    (void)jumlah;
    (void)hargaTiket;
    cout << "[belum dirinci] hitungPendapatan\n";
    return 0;
}