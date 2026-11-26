#include <iostream>
#include <string>
using namespace std;

int main() {
    string P, C = "", P_giaiMa = "";
    char K;

    // 1. Nh?p plaintext và khóa K (1 k? t? = 8 bit)
    cout << "Nhap chuoi plaintext: ";
    getline(cin, P);
    cout << "Nhap khoa K (1 ki tu = 8 bit): ";
    cin >> K;

    // 2. M? hóa: XOR t?ng k? t? c?a P v?i K
    for (int i = 0; i < P.size(); i++) {
        C += P[i] ^ K;
    }
    cout << "Ciphertext: " << C << endl;

    // 3. Gi?i m?: XOR ngý?c l?i ciphertext v?i K
    for (int i = 0; i < C.size(); i++) {
        P_giaiMa += C[i] ^ K;
    }
    cout << "Chuoi sau giai ma: " << P_giaiMa << endl;

    // 4. So sánh v?i chu?i ban ð?u
    if (P_giaiMa == P) {
        cout << "Ket qua: Giong het chuoi ban dau!" << endl;
    } else {
        cout << "Ket qua: Khac chuoi ban dau!" << endl;
    }

    return 0;
}
