#include <iostream>
using namespace std;

struct buku {
    string judul;
    string pengarang;
    float harga;
};

int main() {
    buku buku1 = {"Zamrud", "ZamudJeruk", 92000};
    
    cout << "Judul     : " << buku1.judul << endl;
    cout << "Pengarang : " << buku1.pengarang << endl;
    cout << "Harga     : Rp" << buku1.harga << endl;
    
    return 0;
}