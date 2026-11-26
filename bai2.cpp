#include<iostream>
using namespace std;

int main(){
	string input;
	int k;
	cout<<"Moi nhap chuoi ki tu: "; getline(cin, input);
	cout<<"Nhap so k: "; cin>>k;
	for(int i = 0; i< input.size(); i++){
		input[i] += k;
	}
	cout<<"Chuoi sau khi cong moi phan tu voi k la: "<<input<<endl;
	
	for(int i = 0; i< input.size(); i++){
		input[i] -= k;
	}
	cout<<"Chuoi ban dau la: "<<input<<endl;
}
