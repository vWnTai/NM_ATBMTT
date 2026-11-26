#include <iostream>
#include <string>
using namespace std;

int KT_S(char s) {
    return s - 'A';
}

char S_KT(int n) {
    return n + 'A';
}

// Tìm ngh?ch d?o nhân a^-1 trong Z_26
int Dao(int a) {
    a = ((a % 26) + 26) % 26; // Chu?n hóa a v? kho?ng 0..25
    for (int d = 1; d < 26; d++) {
        if ((d * a) % 26 == 1) {
            return d;
        }
    }
    return -1; // Tr? v? -1 n?u a không có ngh?ch d?o (gcd(a, 26) != 1)
}

int main() {
    string s;
    int a, b;

    cout << "Nhap chuoi cipher text: ";
    getline(cin, s);

    cout << "Nhap a: ";
    cin >> a;
    cout << "Nhap b: ";
    cin >> b;

    int a_inv = Dao(a);
    if (a_inv == -1) {
        cout << "Gia tri a khong hop le (khong ton tai nghich dao trong Z_26)!" << endl;
        return 0;
    }

    // Gi?i mã t?ng ký t? theo công th?c D(y) = a^-1 * (y - b) % 26
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            int y = KT_S(s[i]);
            // Dùng ((val % 26) + 26) % 26 d? x? lý tri?t d? tru?ng h?p (y - b) b? âm
            int x = ((a_inv * (y - b)) % 26 + 26) % 26;
            s[i] = S_KT(x);
        }
    }

    cout << "Chuoi plain text: " << s << endl;

    return 0;
}
