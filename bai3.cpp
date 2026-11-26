#include <iostream>
#include <string>
#include <iomanip> // Thý vi?n dùng ð? ð?nh d?ng s? th?p phân (setprecision)
using namespace std;

int KT_S(char s) {
    return s - 'A';
}

char S_KT(int n) {
    return n + 'A';
}

int main() {
    string s;
    cout << "Nhap doan van ban: ";
    getline(cin, s);

    int dem[26] = {0}; // M?ng lýu s? l?n xu?t hi?n c?a 26 ch? cái (kh?i t?o b?ng 0)
    int tongChuCai = 0;

    for (int i = 0; i < s.size(); i++) {
        // Chu?n hóa ch? thý?ng thành ch? hoa ð? th?ng kê chung (n?u c?n)
        char c = toupper(s[i]); 
        
        if (c >= 'A' && c <= 'Z') {
            dem[KT_S(c)]++;
            tongChuCai++;
        }
    }

    if (tongChuCai == 0) {
        cout << "Van ban khong co chu cai nao!" << endl;
        return 0;
    }

    cout << "\nBang thong ke tan suat xuat hien:\n";
    cout << "Ky tu\tSo lan\tTan suat (%)\n";
    for (int i = 0; i < 26; i++) {
        if (dem[i] > 0) { // Ch? in ra nh?ng ch? cái có xu?t hi?n trong vãn b?n
            double tanSuat = (double)dem[i] / tongChuCai * 100.0;
            cout << S_KT(i) << "\t" << dem[i] << "\t" 
                 << fixed << setprecision(2) << tanSuat << "%" << endl;
        }
    }

    return 0;
}
