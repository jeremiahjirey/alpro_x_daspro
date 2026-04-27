// Add fitur count same element

// //Sebuah toko buku ingin membuat sistem sederhana untuk mengelola data penjualan buku. Setiap transaksi memiliki informasi seperti kode buku, judul buku, dan jumlah halaman buku yang terjual.

// Data awal jumlah halaman buku yang terjual:
// 100, 450, 200, 150, 103, 600
// SOAL 01 [Bobot 50%]
// Buatlah class Buku, beserta atribut dan methodnya untuk mengurutkan data jumlah halaman yang diinputkan secara dinamis (bisa menerima input dari pengguna).

// SOAL 02 [Bobot 30%]
// Urutkan data secara ASCENDING:
// * Jika NIM kamu Ganjil, gunakan metode Bubble Sort.
// * Jika NIM kamu Genap, gunakan metode Merge Sort.
// Setelah data terurut, gunakan algoritma Binary Search untuk mencari tahu berapa banyak buku yang memiliki jumlah halaman 100 halaman.
#include <iostream>
using namespace std;

class buku
{
public:
    // struct arr
    // {
    //     string nm_book;
    //     int pg_book;
    // };

    // void dataBuku(int n, boekoe B[])
    // {
    //     int i;
    //     for (i = 0; i < n; i++)
    //     {
    //         cout << setw(5) << B[i].id;
    //         cout << setw(10) << B[i].nm_brng;
    //         cout << setw(10) << B[i].harga_beli;
    //         cout << setw(10) << B[i].harga_jual << endl;
    //     }
    // }

    // void inputBuku(int n, arr a[])
    // {
    //     int i;
    //     n = 1;
    //     for (i = 0; i < n; i++)
    //     {
    //         cout << "Input book name: ";
    //         getline(cin >> ws, a[i].nm_book);
    //         cout << "Input page of book: ";
    //         cin >> a[i].pg_book;
    //     }
    // }

    void merge(int arr[], int left, int mid, int right)
    {
        int n1 = mid - left + 1; // Ukuran bagian kiri
        int n2 = right - mid;    // Ukuran bagian kanan

        // Buat array sementara untuk bagian kiri dan kanan
        int L[n1], R[n2];

        // Salin data ke array sementara
        for (int i = 0; i < n1; i++)
            L[i] = arr[left + i];
        for (int j = 0; j < n2; j++)
            R[j] = arr[mid + 1 + j];

        // Gabungkan bagian kiri dan kanan ke dalam array utama
        int i = 0, j = 0, k = left;
        while (i < n1 && j < n2)
        {
            if (L[i] <= R[j])
            {
                arr[k] = L[i];
                i++;
            }
            else
            {
                arr[k] = R[j];
                j++;
            }
            k++;
        }

        // Salin sisa elemen dari bagian kiri (jika ada)
        while (i < n1)
        {
            arr[k] = L[i];
            i++;
            k++;
        }

        // Salin sisa elemen dari bagian kanan (jika ada)
        while (j < n2)
        {
            arr[k] = R[j];
            j++;
            k++;
        }

        // Tampilkan array setelah penggabungan
        cout << "Merged: ";
        for (int x = left; x <= right; x++)
        {
            cout << arr[x] << " ";
        }
        cout << endl;
    }

    void mergeSort(int arr[], int left, int right)
    {
        if (left < right)
        {
            int mid = left + (right - left) / 2; // Hitung titik tengah

            // Tampilkan bagian yang sedang diproses
            cout << "Divide: ";
            for (int i = left; i <= right; i++)
            {
                cout << arr[i] << " ";
            }
            cout << " -> Left: ";
            for (int i = left; i <= mid; i++)
            {
                cout << arr[i] << " ";
            }
            cout << "| Right: ";
            for (int i = mid + 1; i <= right; i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;

            // Urutkan bagian kiri dan kanan
            mergeSort(arr, left, mid);
            mergeSort(arr, mid + 1, right);

            // Gabungkan bagian yang sudah terurut
            merge(arr, left, mid, right);
        }
    }

    // Fungsi untuk menampilkan array
    void printArray(int arr[], int n)
    {
        for (int i = 0; i < n; i++)
        {
            cout << arr[i] << " "; // Cetak setiap elemen array
        }
        cout << endl;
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

    int countElement(int arr[], int l, int r, int x)
    {
        int first = -1, last = -1;

        // 🔍 Cari FIRST occurrence
        int left = l, right = r;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            if (arr[mid] == x)
            {
                first = mid;
                cout << "First found at index " << mid << endl;
                right = mid - 1; // geser ke kiri
            }
            else if (arr[mid] < x)
            {
                cout << "Checking right half (first)" << endl;
                left = mid + 1;
            }
            else
            {
                cout << "Checking left half (first)" << endl;
                right = mid - 1;
            }
        }

        // 🔍 Cari LAST occurrence
        left = l, right = r;
        while (left <= right)
        {
            int mid = left + (right - left) / 2;
            if (arr[mid] == x)
            {
                last = mid;
                cout << "Last found at index " << mid << endl;
                left = mid + 1; // geser ke kanan
            }
            else if (arr[mid] < x)
            {
                cout << "Checking right half (last)" << endl;
                left = mid + 1;
            }
            else
            {
                cout << "Checking left half (last)" << endl;
                right = mid - 1;
            }
        }

        // ❌ Kalau tidak ditemukan
        if (first == -1)
        {
            cout << "Element not found" << endl;
            return 0;
        }

        // ✅ Hitung jumlah
        int count = last - first + 1;
        cout << "Total element " << x << " : " << count << endl;

        return count;
    }

    // struct myBook
    // {
    //     int halaman;
    // };

    // void inputHalaman(int j, myBook b[])
    // {
    //     int i;
    //     int j;
    //     cout << "Masukan jumlah buku: ";
    //     cin >> j;
    //     for (i = 0; i < j; i++)
    //     {
    //         cout << "Data ke " << i + 1 << endl;
    //         cout << "Masukan jumlah halaman buku: ";
    //         cin >> b[i].halaman;
    //     }
    // } //
};

int main()
{
    buku book;
    string nama_buku;
    int jumlah_buku = 0;
    cout << "Masukan berapa jumlah buku: ";
    cin >> jumlah_buku;

    int i;
    int j = jumlah_buku;
    // cout << "Masukan daftar jumlah halaman buku: ";
    // cin >> j;
    int arr[jumlah_buku] = {}; // Array yang akan diurutkan
    for (i = 0; i < j; i++)
    {
        cout << "Data ke " << i + 1 << endl;
        cout << "Masukan jumlah halaman buku: ";
        cin >> arr[i];
    }
    int n = sizeof(arr) / sizeof(arr[0]); // Hitung ukuran array
    cout << "Daftar Halaman Buku Sebelum Diurutkan: ";
    book.printArray(arr, n); // Tampilkan array sebelum diurutkan

    cout << "\nProses Merge Sort ASC:\n";
    book.mergeSort(arr, 0, n - 1); // Panggil fungsi Merge Sort

    cout << "\nDaftar Halaman Buku setelah diurutkan: ";
    book.printArray(arr, n); // Tampilkan array setelah diurutkan

    int x;
    cout << "Masukan buku dengan jumlah halaman yang ingin dicari: ";
    cin >> x;

    int result = book.binarySearch(arr, 0, n - 1, x);
    if (result == -1)
    {
        cout << "Buku Tidak Ditemukan di Perpustakaan" << endl;
    }
    int total = book.countElement(arr, 0, n - 1, x);

    return 0;
}
