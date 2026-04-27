#include <iostream>
using namespace std;

class book
{
public:
    // Fungsi prosedur untuk menampilkan array
    void printArray(int arr[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " "; // Cetak setiap elemen array
        }
        cout << endl;
    }

    // Fungsi prosedur untuk melakukan Bubble Sort dan menampilkan step perpindahan
    void bubbleSort(int arr[], int n)
    {
        for (int i = 0; i < n - 1; i++)
        { // Loop untuk setiap elemen
            cout << "Langkah " << i + 1 << ":" << endl;
            for (int j = 0; j < n - i - 1; j++)
            { // Loop untuk membandingkan elemen
                if (arr[j] > arr[j + 1])
                { // Jika elemen saat ini lebih besar dari elemen berikutnya
                    cout << "   Tukar " << arr[j] << " dan " << arr[j + 1] << ": ";
                    swap(arr[j], arr[j + 1]); // Tukar elemen menggunakan swap bawaan
                    printArray(arr, n);       // Tampilkan array setelah penukaran
                }
            }
        }
    }

    int binarySearch(int arr[], int l, int r, int x)
    {
        while (l <= r)
        {                              // 0 <= 9
            int mid = l + (r - l) / 2; // 0 + (9-0) / 2  = 4
            if (arr[mid] == x)
            {
                cout << "Buku dengan jumlah halaman  " << x << " halaman " << "ditemukan di rak ke-" << mid + 1 << endl;
                return mid;
            }
            else if (arr[mid] < x)
            { // 4 < 7
                cout << "Checking right half of the array." << endl;
                l = mid + 1;
                cout << "Mid now: " << mid << endl;
            }
            else
            {
                // cout << "Checking left half of the array." << endl;
                r = mid - 1;
            }
        }
        return -1;
    }
};

int main()
{
    book buku;           // masukin class ke fungsi main biar bisa dipake nanti
    int jumlah_buku = 0; // deklarasi jumlah arraynya nanti
    cout << "Masukan berapa jumlah buku: ";
    cin >> jumlah_buku; // jumlah arraynya nanti disimpen di sini dulu

    int i;
    int j = jumlah_buku;       // kenapa j = jumlah_buku? karena j kan ini sebagai pembatas looping, jadi mending disamain sama nilai jumlah_buku
    int arr[jumlah_buku] = {}; // misal jumlah_buku itu 6, maka arraynya nanti ada 6 isinya
    for (i = 0; i < j; i++)    // i = 0, i < j. nah j di sini kan  jadi pembates looping, kalau jumlah_buku = 6, jadi nanti looping ini bakal berulang 6 kali
    {
        cout << "Data ke " << i + 1 << endl;
        cout << "Masukan jumlah halaman buku: ";
        cin >> arr[i];
    }
    int n = sizeof(arr) / sizeof(arr[0]); // Hitung ukuran array
    cout << "Daftar Halaman Buku Sebelum Diurutkan: ";
    cout << "Array sebelum diurutkan: ";
    buku.printArray(arr, n); // Tampilkan array sebelum diurutkan

    cout << "\nProses Bubble Sort ASC:\n";
    buku.bubbleSort(arr, n); // Panggil fungsi Bubble Sort

    cout << "\nArray setelah diurutkan: ";
    buku.printArray(arr, n); // Tampilkan array setelah diurutkan

    int x;
    cout << "Masukan buku dengan jumlah halaman yang ingin dicari: ";
    cin >> x;

    int result = buku.binarySearch(arr, 0, n - 1, x);
    if (result == -1)
    {
        cout << "Buku Tidak Ditemukan di Perpustakaan" << endl;
    }
    return 0;
}