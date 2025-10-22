#include <iostream>  // Library untuk input-output standar
using namespace std; // Menggunakan namespace std untuk menghindari std::
void checkFormValidity() {    // Fungsi untuk memeriksa apakah formulir sudah valid dan siap dikirim
    cout << "✓ Formulir siap dikirim jika nama sudah diisi." << endl; }
// Fungsi untuk mensimulasikan drag slider verifikasi CAPTCHA
// Parameter:
// - percentage: persentase progress slider (0-100)
// - isDragging: status apakah user sedang menggeser slider
// - isVerified: status apakah verifikasi berhasil
void drag(int percentage, bool& isDragging, bool& isVerified) {
    // IF: Memeriksa apakah user sedang menggeser slider
    if (!isDragging) return; // Jika tidak sedang dragging, keluar dari fungsi
    // IF-ELSE BERTINGKAT: Memberikan feedback berbeda berdasarkan progress
    // IF: Progress kurang dari 30%
    if (percentage < 30) {
        cout << "Geser ke kanan untuk verifikasi." << endl;
        cout << "Silakan geser slider lebih jauh..." << endl;
    }
    // ELSE IF: Progress antara 30% - 69%
    else if (percentage < 70) {
        cout << "Terus geser..." << endl;
        cout << "Sedikit lagi..." << endl;
    }
    // ELSE IF: Progress antara 70% - 94%
    else if (percentage < 95) {
        cout << "Hampir sampai!" << endl;
        cout << "Lepaskan untuk verifikasi!" << endl;
    }
    // ELSE: Progress 95% atau lebih (verifikasi berhasil)
    else {
        cout << "✓ Terverifikasi Bukan Robot!" << endl;
        cout << "Selamat! Anda telah terverifikasi sebagai manusia" << endl;
        isVerified = true; // Mengubah status verifikasi menjadi TRUE
        // Memanggil fungsi untuk memeriksa kelengkapan formulir
        checkFormValidity();
    }
}
int main() {            // Fungsi utama program
                        // Deklarasi dan inisialisasi variabel
    bool isDragging = true;   // Status dragging di-set TRUE (sedang menggeser)
    bool isVerified = false;  // Status verifikasi di-set FALSE (belum terverifikasi)
    int percentage;           // Variabel untuk menyimpan input progress
    cout << "Masukkan progress slider (0-100): ";   // Meminta input dari user
    cin >> percentage;        // Membaca input progress dari user
    // Memanggil fungsi drag dengan parameter:
    // - percentage: nilai progress yang diinput user
    // - isDragging: status dragging
    // - isVerified: status verifikasi (akan diubah jika verifikasi berhasil)
    drag(percentage, isDragging, isVerified);
    return 0; // Mengembalikan nilai 0 (program selesai dengan sukses)
}