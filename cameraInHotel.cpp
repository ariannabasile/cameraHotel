/*Realizza un programma in C++ che, in base ai dati inseriti dal cliente, calcoli il prezzo finale di una camera in hotel.


I dati da inserire sono:
tipo di camera ( "singola", "doppia", "suite")
numero di notti (intero)
possesso della tessera fedeltà (stringa: "sì" o "no")
Le regole sono le seguenti:
Una camera singola costa 50 € a notte.
Una camera doppia costa 90 € a notte.
Una suite costa 150 € a notte.
Se il cliente ha la tessera fedeltà, applicare uno sconto del 10% sul totale.

Il diagramma di flusso deve restituire in output il costo della stanza.

Esempio di esecuzione:
Tipo di camera (singola/doppia/suite): doppia
Numero di notti: 3
Hai la tessera fedeltà? sì

Prezzo finale: 243 €*/

#include <iostream>

using namespace std;

int main()
{
    string tipoCamera, strTessera;
    int numNotti;
    bool tessera= false;
    double costo;
    const double prezzoSingola = 50;
    const double prezzoDoppia = 90;
    const double prezzoSuite = 150;
    const double sconto=10;
    cout <<"quale camera desidera? ( 'singola', 'doppia', 'suite') ";
    cin >> tipoCamera;

    cout << "inserisci il numero di notti";
    cin >> numNotti;
    cout << "possiede la tessera fedeltà? (sì/no)";
    cin >> strTessera;
    if(tipoCamera=="singola")
    {
        costo=numNotti*prezzoSingola;
    }
    else
    {
        if(tipoCamera=="doppia")
        {
            costo=numNotti*prezzoDoppia;
        }
        else
        {
            costo=numNotti*prezzoSuite;
        }
    }
    if(strTessera=="no"){
        tessera=false;
    }

    if(tessera==true){
        costo=costo-(costo*sconto/100);
    }
    cout<< "Tipo di camera (singola/doppia/suite):" << tipoCamera << endl;
    cout << "Numero di notti: " << numNotti << endl;
    cout << "Hai la tessera fedeltà? " << strTessera << endl;
    cout << "Prezzo finale: " << costo <<" " << "€";


    return 0;
}
