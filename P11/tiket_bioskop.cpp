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
                cout << "Total pendapatan: Rp" << hitungPendapatan(terisi, jumlah, HARGA_TIKET) << "\n";
                break;
            case 0:
                cout << "Program selesai.\n";
                break;
        }
    } while (pilihan != 0);

    return 0;
}

int bacaBulat(const string &label, int bawah, int atas) {
    int nilai = 0;
    while (true) {
        cout << label << " [" << bawah << ".." << atas << "]: ";
        cin >> nilai;

        if (cin.fail()) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Input harus berupa angka bulat.\n";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (nilai < bawah || nilai > atas) {
            cout << "Nilai harus di antara " << bawah << " dan " << atas << ".\n";
            continue;
        }

        return nilai;
    }
}

void tampilkanKursi(const int nomorKursi[], const bool terisi[], const string namaPemesan[], int jumlah) {
    cout << "\n--- Daftar Kursi ---\n";
    for (int i = 0; i < jumlah; i++) {
        cout << "Kursi " << nomorKursi[i] << ": ";
        if (terisi[i]) {
            cout << "Terisi (" << namaPemesan[i] << ")\n";
        } else {
            cout << "Kosong\n";
        }
    }
}

int cariKursi(const int nomorKursi[], int jumlah, int nomorDicari) {
    for (int i = 0; i < jumlah; i++) {
        if (nomorKursi[i] == nomorDicari) {
            return i;
        }
    }
    return -1;
}

void pesanKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    int nomor = bacaBulat("Nomor kursi yang dipesan", 1, jumlah);
    int idx = cariKursi(nomorKursi, jumlah, nomor);

    if (idx == -1) {
        cout << "Nomor kursi tidak ditemukan.\n";
        return;
    }

    if (terisi[idx]) {
        cout << "Kursi " << nomor << " sudah dipesan oleh " << namaPemesan[idx] << ".\n";
        return;
    }

    string nama;
    cout << "Nama pemesan: ";
    getline(cin, nama);
    while (nama.empty()) {
        cout << "Nama tidak boleh kosong. Nama pemesan: ";
        getline(cin, nama);
    }

    terisi[idx] = true;
    namaPemesan[idx] = nama;
    cout << "Kursi " << nomor << " berhasil dipesan atas nama " << nama << ".\n";
}

void batalKursi(const int nomorKursi[], bool terisi[], string namaPemesan[], int jumlah) {
    int nomor = bacaBulat("Nomor kursi yang dibatalkan", 1, jumlah);
    int idx = cariKursi(nomorKursi, jumlah, nomor);

    if (idx == -1) {
        cout << "Nomor kursi tidak ditemukan.\n";
        return;
    }

    if (!terisi[idx]) {
        cout << "Kursi " << nomor << " memang masih kosong.\n";
        return;
    }

    terisi[idx] = false;
    namaPemesan[idx] = "";
    cout << "Pesanan kursi " << nomor << " berhasil dibatalkan.\n";
}

int hitungPendapatan(const bool terisi[], int jumlah, int hargaTiket) {
    int kursiTerisi = 0;
    for (int i = 0; i < jumlah; i++) {
        if (terisi[i]) {
            kursiTerisi++;
        }
    }
    return kursiTerisi * hargaTiket;
}