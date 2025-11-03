#include <iostream>
#include <windows.h> // Untuk fungsi Sleep() dan system("cls")
#include <conio.h>   // Untuk fungsi _getch()
#include <iomanip>   // Untuk setfill dan setw

using namespace std;

int main() {
    int seconds = 0;
    int minutes = 0;
    int hours = 0;
    bool isRunning = false; // Status StopWatch: true=Running, false=Stopped

    // Teks awal (Diperlukan untuk instruksi)
    cout << "StopWatch Digital (Windows)" << endl;
    cout << "Press 'a' to START, 's' to STOP, 'r' to RESET, 'q' to QUIT." << endl;

    // Looping utama program
    while (true) {

        // --- 1. Tampilan Waktu ---
        system("cls"); // Bersihkan layar untuk tampilan yang mulus

        // Tampilkan waktu dalam format HH:MM:SS
        cout << setfill('0') << setw(2) << hours << ":"
            << setfill('0') << setw(2) << minutes << ":"
            << setfill('0') << setw(2) << seconds << endl;

        // Tampilkan status
        if (isRunning) {
            cout << "STATUS: RUNNING (s to STOP, r to RESET, q to QUIT)" << endl;
        }
        else {
            cout << "STATUS: STOPPED (a to START, r to RESET, q to QUIT)" << endl;
        }

        // --- 2. Cek Input (Non-Blocking) ---
        // Jika ada tombol yang ditekan (kbhit), baca tombol (_getch)
        if (_kbhit()) {
            char key = _getch(); // Baca input tanpa perlu ENTER

            if (key == 'a' || key == 'A') {
                isRunning = true;
            }
            else if (key == 's' || key == 'S') {
                isRunning = false;
            }
            else if (key == 'r' || key == 'R') {
                // Reset waktu
                hours = 0;
                minutes = 0;
                seconds = 0;
                isRunning = false; // Berhenti setelah reset
            }
            else if (key == 'q' || key == 'Q') {
                break; // Keluar dari loop utama
            }
        }

        // --- 3. Logika Detik (Hanya berjalan jika isRunning = true) ---
        if (isRunning) {
            Sleep(1000); // Tunda proses selama 1000 milidetik (1 detik)
            seconds++;

            // Logika waktu
            if (seconds >= 60) {
                seconds = 0;
                minutes++;
            }
            if (minutes >= 60) {
                minutes = 0;
                hours++;
            }
            if (hours >= 24) {
                hours = 0;
            }
        }
        else {
            // Jika status STOPPED, tunggu sedikit agar loop tidak terlalu cepat (mengurangi penggunaan CPU)
            Sleep(100);
        }
    }

    return 0;
}