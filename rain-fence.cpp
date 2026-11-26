#include <iostream>
#include <string>
using namespace std;

int main() {
    string P, C = "", c1 = "", c2 = "";

    cout << "Nhap chuoi plaintext: ";
    getline(cin, P);

    // 1. M? hóa Rail-Fence (ð? sâu = 2)
    for (int i = 0; i < P.size(); i++) {
        if (i % 2 == 0)
            c1 += P[i];
        else
            c2 += P[i];
    }
    C = c1 + c2;
    cout << "Chuoi ma hoa (Ciphertext): " << C << endl;

    // 2. Gi?i m? (lýu vào bi?n m?i ð? gi? l?i chu?i P ban ð?u)
    string P_giaiMa = "";
    int mid = (C.size() + 1) / 2;
    c1 = C.substr(0, mid);
    c2 = C.substr(mid);

    for (int i = 0; i < mid; i++) {
        P_giaiMa += c1[i];
        if (i < c2.size())
            P_giaiMa += c2[i];
    }
    cout << "Chuoi giai ma: " << P_giaiMa << endl;

    // 3. So sánh v?i chu?i ban ð?u
    if (P_giaiMa == P) {
        cout << "Ket qua: Giong het chuoi ban dau!" << endl;
    } else {
        cout << "Ket qua: Khac chuoi ban dau!" << endl;
    }

    return 0;
}
