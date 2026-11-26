 #include<iostream>
using namespace std;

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
	
	// Ma hoa
	int j = 0;
	for (int i = 0; i < P.size(); i++) {
		int p = KT_S(P[i]);
		int k = KT_S(K[j]);
		int c = (p+k) % 26;
		
		C += S_KT(c);
		j++;
		
		if (j == K.size())
			j = 0;
	}
	cout << "Chuoi ma hoa la: " << C << endl;
	
	// Giai ma
	P = "";
	j = 0;
	for (int i = 0; i < C.size(); i++) {
		int c = KT_S(C[i]);
		int k = KT_S(K[j]);
		int p = (c-k+26) % 26;
		
		P += S_KT(p);
		j++;
		
		if (j == K.size())
			j = 0;
	}
	cout << "Chuoi giai ma la: " << P;
}

