#include <iostream>
#include <string>
using namespace std;
//Nh?p khóa K là 1 chu?i kí t? tùy ? r?i th?c hi?n m? hóa b?ng thu?t toán Vernman.

int main() {
    string P, K;
    cout << "Nhap chuoi P: ";
    getline(cin, P);
    cout << "Nhap khoa K: ";
    getline(cin, K);

    // 1. M? hóa: XOR t?ng k? t? c?a P v?i K (l?p l?i K n?u K ng?n hõn P)
    string C = "";
    for (int i = 0; i < P.size(); i++) {
        C += P[i] ^ K[i % K.size()];
    }

    cout << "Ban ma (dang ky tu): " << C << endl;
    cout << "Ban ma (ma ASCII):   ";
    for (int i = 0; i < C.size(); i++) {
        cout << (int)(unsigned char)C[i] << " ";
    }
    cout << endl;

    // 2. Gi?i m? ngý?c l?i ð? ki?m tra (dùng chính phép XOR)
    string GiaiMa = "";
    for (int i = 0; i < C.size(); i++) {
        GiaiMa += C[i] ^ K[i % K.size()];
    }
    cout << "Giai ma lai: " << GiaiMa << endl;

    return 0;
}
