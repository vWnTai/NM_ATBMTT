#include<iostream>
#include<string>
using namespace std;

/* Bai tap Monoalphabetic: Lap trinh nhap 1 chuoi ki tu tu ban phim, 
ma hoa chuoi = thuat toan Monoalphabetic voi khoa K nhap tu ban phim 
(Khoa K la 1 chuoi co 26 chu cai có trat tu bat ki). Hien chuoi moi ra man hinh. */

int KT_S(char c) {
	return c-'A';
}

char S_KT(int n) {
	return 'A'+n;
}

int main() {
	string P, C, K;
	
	cout << "Nhap chuoi plaintext: ";
	getline(cin, P);
	
	cout << "Nhap khoa K: ";
	getline(cin, K);
	
	// ma hoa
	for (int i = 0; i < P.size(); i++) {
		int j = KT_S(P[i]);		// P[i] xuat hien o vi tri thu j trong bang chu cai
		C += K[j];
	}
	
	cout << "Chuoi ma hoa la: " << C << endl;
	
	
	// giai ma
	P = "";
	for (int i = 0; i < C.size(); i++) {
		int j = K.find(C[i]); 	// neu tim thay ki tu C[i] xuat hien trong chuoi K => gan cho j
		P += S_KT(j);
	}
	cout << "Chuoi giai ma: " << P;
	
	return 0;
}
