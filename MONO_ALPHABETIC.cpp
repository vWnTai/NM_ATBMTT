#include<iostream>
#include<string>
using namespace std;
int KT_S(char a){
   return a-'A';
}
char S_KT(int a){
   return a+'A';
}
/*
int main(){
string P,X,C="";
cout<<"Nhap Plain text: ";
getline(cin,P);
cout<<"Nhap key: ";
getline(cin,X);
for(int i=0;i<P.size();i++){
for(int j=0;j<X.size();j++){
    if(j==KT_S(P[i]))
        C+=X[j];
}
}
cout<<"Cipher text: ";
cout<<C;
}
*/
int main(){
  string C,X,P="";
  cout<<"Nhap Cipher text: ";
  getline(cin,C);
  cout<<"Nhap key text: ";
  getline(cin,X);
  for(int i=0;i<C.size();i++){
  for(int j=0;j<X.size();j++){
    if(C[i]==X[j])
    P+=S_KT(j);
  }
  }
  cout<<"Plain text: ";
  cout<<P;

}

