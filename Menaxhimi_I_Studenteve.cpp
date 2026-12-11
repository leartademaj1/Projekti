#include <iostream>
#include <string>
using namespace std;

const int Max = 50;

enum Opsioni
{
    DIL = 0,
    SHTO = 1,
    SHFAQ = 2,
    MESATARJA = 3,
    MAKSIMALE = 4,
    KERKO = 5,
    NDRYSHO = 6
};

void shtoStudent(string emrat[], int notat[], int &n)
{
    if (n >= Max)
    {
        cout << "Lista eshte e mbushur!\n";
        return;
    }
    cout << "Emri (Nje fjale): ";
    cin >> emrat[n];
    cout << "Nota (5-10): ";
    if (!(cin >> notat[n]) || notat[n] < 5 || notat[n] > 10)
    {
        cout << "Nota e pavlefshme!\n";
        cin.clear();
        cin.ignore(1000, '\n');
        return;
    }
    n++;
    cout << "Studenti u shtua.\n";
}

void shfaqStudentet(string emrat[], int notat[], int n)
{
    if (n == 0)
    {
        cout << "Nuk ka student\n";
        return;
    }
    for (int i = 0; i < n; i++)
    {
        cout << i + 1 << ". " << emrat[i] << " - " << notat[i] << endl;
    }
}
void llogaritMesataren(int notat[], int n)
{
    if (n == 0)
    {
        cout << "Nuk ka studente.\n";
        return;
    }
    int shuma = 0;
    for (int i = 0; i < n; i++)
    {
        shuma += notat[i];
    }
    cout << "Mesatarja: " << (double)shuma / n << "\n";
}
void gjejNotenMaksimale(string emrat[], int notat[], int n)
{
    if (n == 0)
    {
        cout << "Nuk ka studente.\n";
        return;
    }
    int maks = 0;
    for (int i = 1; i < n; i++)
    {
        if (notat[i] > notat[maks])
        {
            maks = i;
        }
    }
    cout << "Nota me e larte: " << emrat[maks] << " - " << notat[maks] << "\n";
}

void kerkoStudentin(string emrat[], int notat[], int n)
{
    string emri;
    cout << "Emri qe kerkoni: ";
    cin >> emri;
    for (int i = 0; i < n; i++)
    {
        if (emrat[i] == emri)
        {
            cout << "U gjet: " << emrat[i] << " - " << notat[i] << "\n";
            return;
        }
    }
    cout << "Studenti nuk u gjet.\n";
}

void ndryshoNoten(string emrat[], int notat[], int n)
{
    string emri;
    cout << "Emri i studentit: ";
    cin >> emri;
    for (int i = 0; i < n; i++)
    {
        if (emrat[i] == emri)
        {
            int nota;
            cout << "Nota e re (5-10): ";
            if (!(cin >> nota) || nota < 5 || nota > 10)
            {
                cout << "Note e pavlefshme!\n";
                cin.clear();
                cin.ignore(1000, '\n');
                return;
            }
            notat[i] = nota;
            cout << "Nota u ndryshua.\n";
            return;
        }
    }
    cout << "Studenti nuk u gjet.\n";
}

void shfaqMenune()
{
    cout << "\n---Menaxhimi i studenteve ---\n";
    cout << "1. Shto Student\n";
    cout << "2. Shfaq Studentet\n";
    cout << "3. Llogarit mesataren\n";
    cout << "4. Nota me e larte\n";
    cout << "5. Kerko student\n";
    cout << "6. Ndrysho noten\n";
    cout << "0. DIl\n";
    cout << "Zgjedhja: ";
}

int main()
{
    string emrat[Max];
    int notat[Max];
    int n = 0;
    int zgjedhja;

    do
    {
        shfaqMenune();
        if (!(cin >> zgjedhja))
        {
            break;
        }

        switch (zgjedhja)
        {
        case SHTO:
            shtoStudent(emrat, notat, n);
            break;
        case SHFAQ:
            shfaqStudentet(emrat, notat, n);
            break;
        case MESATARJA:
            llogaritMesataren(notat, n);
            break;
        case MAKSIMALE:
            gjejNotenMaksimale(emrat, notat, n);
            break;
        case KERKO:
            kerkoStudentin(emrat, notat, n);
            break;
        case NDRYSHO:
            ndryshoNoten(emrat, notat, n);
            break;
        case DIL:
            cout << "Mirupafshim!\n";
            break;
        default:
            cout << "Zgjedhje e gabuar!\n";
        }
    } while (zgjedhja != DIL);

    return 0;
}