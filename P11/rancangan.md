# Rancangan Tiket Bioskop

## 1. Masalah dan Pengguna
Yang pakai program ini petugas tiket di terminal buat ngatur kursi satu jadwal tayang aja. Isinya bisa liat kursi mana aja yang kosong atau sudah ada orangnya, pesan kursi, batalin kursi, sama liat total pendapatan. Dianggap selesai kalau status kursi, nama pemesan, dan hitung duitnya nggak ketuker, terus kalau salah ketik huruf atau angka kelewatan programnya tidak error atau mutar terus.

## 2. Data
Jumlah kursi dibikin tetap `MAKS_KURSI = 8` dan harga tiketnya `HARGA_TIKET = 35000`. tidal pakai variabel global yang berubah-ubah, datanya ditaruh di array sejajar:

- `nomorKursi[]` (`int`): nomor kursi 1 sampai 8, isinya tetap dari awal sampai akhir.
- `terisi[]` (`bool`): penanda kursi lagi kosong (`false`) atau udah dipesan (`true`), berubah pas pesen atau batal.
- `namaPemesan[]` (`string`): nyimpen nama yang pesen kursi, kalau dibatalin dikosongin lagi jadi `""`.

## 3. Bagan Hierarki
- Atas (`main`): ngatur menu utama.
- Tingkat 1: `bacaBulat`, `tampilkanKursi`, `pesanKursi`, `batalKursi`, `hitungPendapatan`.
- Tingkat 2: `cariKursi` (dipanggil sama `pesanKursi` dan `batalKursi` buat nyari posisi indeks nomor kursi).

## 4. Tabel Fungsi
| Fungsi | Tugasnya | Parameter `const` | Balikannya | Tahap |
| :--- | :--- | :--- | :--- | :--- |
| `bacaBulat` | Minta input angka di rentang bawah sampai atas dan nolak kalau inputnya ngawur | `label` | `int` | Tahap 2 |
| `tampilkanKursi` | menampilkan daftar kursi beserta status kosong/terisi dan nama pemesannya | `nomorKursi`, `terisi`, `namaPemesan` | `void` | Tahap 2 |
| `hitungPendapatan` | menghitung total uang dari kursi yang terisi dikali harga tiket | `terisi` | `int` | Tahap 2 |
| `cariKursi` | Nyari indeks array yang cocok sama nomor kursi yang mau dicek | `nomorKursi` | `int` | Tahap 3 |
| `pesanKursi` | Ngisi kursi kosong pakai nama pemesan terus ubah status jadi terisi | `nomorKursi` | `void` | Tahap 3 |
| `batalKursi` | Ngebatalin kursi yang udah terisi terus hapus nama pemesannya | `nomorKursi` | `void` | Tahap 3 |

## 5. Rencana Tahap
- **Tahap 1:** Bikin kerangka `main` sama menu `do-while` + `switch` dan fungsi kosong dulu biar bisa di-compile dan dites alurnya.
- **Tahap 2:** Isi `bacaBulat`, `tampilkanKursi`, sama `hitungPendapatan` dulu biar input aman dan bisa liat kondisi kursi + pendapatan.
- **Tahap 3:** Isi `cariKursi`, `pesanKursi`, sama `batalKursi` biar fitur pesen dan batal kursi beneran jalan.

## 6. Uji
1. **Awal jalan:** Buka program, pilih menu `1` sama `4`. Harusnya kursi 1–8 masih `Kosong` semua dan pendapatan `Rp0`.
2. **Pesen kursi:** Pilih menu `2`, masukin nomor kursi kosong misal `2`, isi nama misal `Rina`. Cek menu `1` dan `4`, kursi 2 udah `Terisi (Rina)` dan pendapatan nambah `35000`.
3. **Input salah / kursi penuh:** Coba ketik huruf kayak `abc` atau angka diluar `0..4` / `1..8`, terus coba pesan kursi `2` lagi. Harusnya ditolak pakai pesan biasa dan tidak nyangkut.
4. **Batal pesan:** Pilih menu `3`, masukin nomor `2`. Cek lagi menu `1` dan `4`, kursi 2 balik `Kosong`, nama ilang, sama pendapatan berkurang lagi.