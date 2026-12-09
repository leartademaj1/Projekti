#include <iostream>
#include <string>
using namespace std;

const int Max=50;

enum Opsioni {
    DIL =0,
    SHTO =1,
    SHFAQ =2,
    MESATARJA =3,
    MAKSIMALE =4,
    KEKRO=5,
    NDRYSHO=6
};

void shtoStudent(string emrat[], int notat[], int &n){
    if(n>=Max){
        cout<<"Lista eshte e mbushur!\n";
        return;
    }
    cout<<"Emri (Nje fjale): ";
    cin>>emrat[n];
    cout<<"Nota (5-10): ";
    if(!(cin>>notat[n]) || notat[n]<5 || notat[n]>10){
        cout<<"Nota e pavlefshme!\n";
        cin.clear();
        cin.ignore(1000, '\n');
        return;
    }
    n++;
    cout<<"Studenti u shtua.\n";
}

int main(){




    return 0;
}



