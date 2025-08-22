#include "create_and_check.cpp"
#include "create_and_check.h"

int main() {
    int n;
    cout << "Nhap so phan tu: ";
    cin >> n;
    if (n <= 100) {
        
    int* mang = new int[n];
    gan_gia_tri(mang, n);
    cout << "Cac so trong mang: "<<endl;
    for (int i = 0; i < n; i++) {
        cout << mang[i] << " ";
    }
    cout << endl;
    cout << "mang nguyen to: "<<endl;
    for (int i = 0; i < n; i++) {
        if (check_prime(mang[i]) == 1) {
            
            cout << mang[i] << " ";
        }
    }
    delete[] mang;
    return 0;
}
else {
    cout << "So phan tu khong hop le." << endl;
}
}