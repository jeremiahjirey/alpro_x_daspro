#include <iostream>
using namespace std;

class Mahasiswa
{
public:
    string nama;
    string nim;
    string jurusan;
    string fakultas;
    double ipk;

    // Constructor Dengan Namespace
    Mahasiswa(string inputNama, string inputNim, string inputJurusan, string inputFakultas, double inputIpk)
    {
        Mahasiswa::nama;
        Mahasiswa::nim = inputNim;
        Mahasiswa::jurusan = inputJurusan;
        Mahasiswa::fakultas = inputFakultas;
        Mahasiswa::ipk = inputIpk;

        cout << "Nama: " << Mahasiswa::nama << endl;
        cout << "NIM: " << Mahasiswa::nim << endl;
        cout << "Jurusan: " << Mahasiswa::jurusan << endl;
        cout << "Fakultas: " << Mahasiswa::fakultas << endl;
        cout << "IPK: " << Mahasiswa::ipk << endl
             << endl;
    }
};

int main()
{
    Mahasiswa mhs1 = Mahasiswa("Imannuel Jeremi", "16520", "Teknik Informatika", "Fakultas Ilmu Komputer", 3.68);
    Mahasiswa mhs2 = Mahasiswa("Dimas Pratama", "16521", "Sistem Informasi", "Fakultas Ilmu Komputer", 3.75);
    Mahasiswa mhs3 = Mahasiswa("Syafi Al", "16521", "Akutansi", "Fakultas Ekonomi", 3.80);
    return 0;
}