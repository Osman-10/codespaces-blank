
#include <iostream>
using namespace std;
void FinesCity() 
{
    string placas[6] = {"ABC123", "XYZ789", "LMN456", "JKL321", "QWE654", "TYU999"};
    float multas[6] = {250000, 180000, 300000, 450000, 200000, 120000};
    string ciudades[6] = {"Tunja", "Bogotá", "Tunja", "Medellín", "Cali", "Tunja"};

    string   cityAFind;
    cout << "Ciudad: ";
    cin >>cityAFind;

    cout << "Multas en " << cityAFind << endl;

    double totalFines = 0;
    for (int i = 0; i < 6; i++) 
    {
        if (ciudades[i] == cityAFind) 
        {
            cout << placas[i] << "  " << multas[i] << endl;
            totalFines += multas[i];
        }
    }

    cout << "Total de multas en: " << cityAFind << " " << totalFines << endl;
}
int main() {
    FinesCity();
    return 0;
}
