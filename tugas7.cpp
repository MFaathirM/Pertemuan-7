#include <iostream>
using namespace std;

struct DataMahasiswa {
    int nilai;
};

DataMahasiswa dataNPM[10];
int n = 10; 

// Fungsi tukar data
void tukar(int a, int b) {
    DataMahasiswa t;
    t = dataNPM[b];
    dataNPM[b] = dataNPM[a];
    dataNPM[a] = t;
}

void Tampil() {
    for(int i = 0; i < n; i++) {
        cout << dataNPM[i].nilai << " ";
    }
    cout << endl;
}

// Bubble Sort Descending
void bubble_sort_desc() {
    for(int i = 1; i < n; i++) {
        for(int j = n - 1; j >= i; j--) {
            if(dataNPM[j].nilai > dataNPM[j - 1].nilai) {
                tukar(j, j - 1);
            }
        }
        Tampil();
    }
    cout << endl;
}

int main() {
    int temp[10] = {4, 5, 2, 5, 2, 1, 0, 1, 0, 0};
    for(int i = 0; i < n; i++) {
        dataNPM[i].nilai = temp[i];
    }

    cout << "*-----------------------------------*" << endl;
    cout << "*    Selamat datang di aplikasi     *" << endl;
    cout << "*     Bubble Sort Descending        *" << endl;
    cout << "*-----------------------------------*" << endl;
    
    cout << "Data NPM Awal (SEBELUM diurutkan):" << endl;
    Tampil();
    cout << "-----------------------------------" << endl;

    cout << "Proses Bubble Sort......." << endl;
    cout << "-----------------------------------" << endl;
    bubble_sort_desc();
    
    cout << "Data NPM Akhir (SETELAH diurutkan):" << endl;
    Tampil();
    
    cout << "-----------------------------------" << endl;
    cout << "           TERIMA KASIH            " << endl;
    cout << "-----------------------------------" << endl;
    
    cin.get();
    return 0;
}