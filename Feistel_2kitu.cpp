#include<iostream>
using namespace std;

char F(char R, char K){
	return R + K;
}

int main(){
	string P;
	char L, R, K, temp;
	cout<<"Nhap chuoi co 2 ki tu: ";
	getline(cin, P);
	cout<<"Nhap khoa K: ";
	cin>>K;
	L=P[0];
	R=P[1];
	cout<<"Encode: ";
	for(int i = 1; i<=2; i++){
		temp = L;
		L = R;
		R = temp ^ F(R, K<<i);
	}
	cout<<L<<R<<endl;
	cout<<"Decode: ";
	for(int i = 2; i>=1; i--){
		temp = R;
		R = L;
		L = temp ^ F(L, K<<i);
	}
	cout<<L<<R;
}
