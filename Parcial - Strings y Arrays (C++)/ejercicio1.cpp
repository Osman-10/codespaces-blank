
#include <iostream>
using namespace std;

void countLargeWord() {
    string frase;
    cout << "ingresa una frase: ";
    getline(cin, frase);

    int numWords = 1;
    string wordd = "";
    string palabraMasLarga = "";

    for (int i = 0; i <= frase.size(); i++) {
        if (frase[i] == ' ') 
        {
            numWords++;
        }
        else 
        {
            wordd += frase[i];
            if (frase[i + 1] == ' ' || i + 1 == frase.size()) 
            {
                if (wordd.size() > palabraMasLarga.size()) 
                {
                    palabraMasLarga = wordd;
                }
                wordd = "";
            }
        }
    }

    cout << "Cantidad de palabras: " << numWords << endl;
    cout << "Palabra mas larga: " << palabraMasLarga << endl;

}


int main()
{
    countLargeWord();
    return 0;
}

