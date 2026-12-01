#include <iostream>
using namespace std;

// mengurutkan angka dari yang terkecil ke yang terbesar (ascending) 
int main() {
    int arr[10] = { };
    int j, temp; 

    system("cls");
    cout << "Masukkan jumlah angka (1-10): "; cin >> j;
    cout << "Masukkan angka: ";
    for (int i = 0; i < j; i++){
        cin >> arr[i];
    }
    // meanmpilkan array sebelum diurutkan dari yang terkecil
    cout << "Array sebelum diurutkan: ";
    for (int i = 0; i < j; i++){
        cout << arr[i] << " ";
    }
    cout << endl; 
    // proses sorting, pengurutan nya 
    for (int i = 0; i < j; i++){
        int tukar = 0;
        //perbandingan dari angka kiri ke sebelah kanan 
        for (int h = 0; h < j-1; h++){
            if (arr[h] > arr[h+1]){
                temp = arr[h]; // nitip
                arr[h] = arr[h+1]; 
                arr[h+1] = temp; // balikin
                tukar++;
            }
        }
        // ini untuk menghentikan proses sorting jika sudah tidak ada pertukaran
        if (tukar == 0){
            break;
        }
        // menampilkan proses sorting per tahapan nya 
        cout << endl;
        cout << "tahap ke-" << i+1 << ": ";
        for (int k = 0; k < j; k++){
            cout << arr[k] << " ";
        }
    }
    cout << endl << endl; 
    //untuk meperlihatkan hasil urutan
    cout << "Hasil : ";
    for (int a = 0; a < j; a++){   
        cout << arr[a] << " ";
    }
}