#include<iostream>
#include<string>
using namespace std;

char F(char R, char K){
	return R + K;
}
int main(){
	string P;
	char K;
	cout<<"Nhap chuoi plaintext: ";
	getline(cin, P);
	cout<<"Nhap khoa K: ";
	cin>>K;
	
	if(P.size() %2 != 0) P += '#';
	string C = P;	
	cout<<"Ma hoa"<<endl;
	for(int j = 0; j<P.size(); j+=2){
		char L = P[j];
		char R = P[j+1];
		char temp;
		
		for(int i = 1; i<=3; i++){
			temp = L;
			L = R;
			R = temp ^ F(R, K <<i);
		}
		
		C[j] = L;
		C[j+1] = R;
//		cout<<L<<R;
	}
	cout << "\nCiphertext: " << C << endl;
	
	cout<<"\nGiai ma";
	string D = C;
	for(int j = 0; j<P.size(); j+=2){
		char L = C[j];
		char R = C[j+1];
		char temp;
		
		for(int i = 3; i>=1; i--){
			temp = R;
			R = L;
			L = temp ^ F(L, K<<i);
		}
		
		D[j] = L;
		D[j+1] = R;
//		cout<<L<<R;
	}

	cout<<"\nPlaintext giai ma: "<<D<<endl;
	
	return 0;
}
