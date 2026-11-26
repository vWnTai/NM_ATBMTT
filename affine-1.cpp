#include <iostream>
#include <string>
using namespace std;

int KT_S(char s) {
    return s - 'A';
}

char S_KT(int n) {
    return n + 'A';
}

// Ki?m tra di?u ki?n h?p l? c?a a trong Z_26: gcd(a, 26) == 1
bool kiemTraA(int a) {
    a = ((a % 26) + 26) % 26; // Ğua a v? kho?ng 0..25 n?u ngu?i dùng nh?p s? âm ho?c > 26
    return (a % 2 != 0 && a != 13);
}

int main() {
    string s;
    int a, b;

    cout << "Nhap chuoi S (chu in hoa): ";
    getline(cin, s);

    
    do {
        cout << "Nhap a (nguyen to cung nhau voi 26): ";
        cin >> a;
        if (!kiemTraA(a)) {
            cout << "Gia tri a khong hop le! Vui long nhap so le khac 13.\n";
        }
    } while (!kiemTraA(a));

    cout << "Nhap b: ";
    cin >> b;

//    E(x) = (a*x + b) % 26
    for (int i = 0; i < s.size(); i++) {
        if (s[i] >= 'A' && s[i] <= 'Z') {
            int x = KT_S(s[i]);
            int y = ((a * x + b) % 26 + 26) % 26;
            s[i] = S_KT(y);
        }
    }

    cout << "Chuoi sau khi ma hoa: " << s << endl;

    return 0;
}
