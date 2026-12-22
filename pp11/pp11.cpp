// pp11.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include<string>
#include<fstream>
#include<sstream>
#include<cmath>
#include<iomanip>
#include<cstdint>
using namespace std;
int main() { //kod 11_13
    //Najpierw uruchom 11_11: pomiary.bin ma cztery wartosci double.
    int indeks = 0;
    cout << "Ktory pomiar odczytac (indeks 0-3)? ";
    if (!(cin >> indeks) || indeks < 0 || indeks >= 4) {
        cout << "Podaj indeks od 0 do 3.\n";
        return 1;
    }
    ifstream plik("pomiary.bin", ios::binary);
    if (!plik) {
        cout << "Nie mozna otworzyc pomiary.bin.\n";
        return 1;
    }
    const streamoff rozmiarPomiaru = sizeof(double);
    streamoff przesuniecie = indeks * rozmiarPomiaru;
    plik.seekg(przesuniecie, ios::beg); //przesuniecie liczymy od poczatku
    double pomiar = 0.0;
    if (!plik.read(reinterpret_cast<char*>(&pomiar), sizeof(pomiar))) {
        cout << "Nie udalo sie ustawic pozycji lub odczytac pomiaru.\n";
        return 1;
    }
    cout << "Pomiar " << indeks << ": " << pomiar << '\n';
    return 0;
}
