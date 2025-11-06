
#include <iostream>
using namespace std;
void CitiesTemperature() {
    string ciudades[10] = {"Bogotá", "Medellín", "Cali", "Cartagena", "Pereira", "Bucaramanga",
                           "Manizales", "Tunja", "Santa Marta", "Villavicencio"};
    float temperaturas[10] = {18.5, 25.1, 27.8, 31.3, 22.7, 26.2, 19.0, 16.4, 30.5, 29.0};

    float tempMin, tempMax;
    cout <<  "ingrese la temp minima: ";
    cin >> tempMin;
    cout << " ingrese la temp maxima: ";
    cin >> tempMax;
    cout << "ciudades dentro del rango" << endl;
    double addTemps = 0;
    int counterrCities = 0;

    for (int i = 0; i < 10; i++) 
    {
        if (temperaturas[i] >= tempMin && temperaturas[i] <= tempMax) 
        {
            cout << ciudades[i] << " " << temperaturas[i] <<  endl;
            addTemps += temperaturas[i];
            counterrCities++;
        }
    }

    cout << "Promedio de temps en el rango: " << addTemps / counterrCities <<  endl;
    
}
int main() {
    CitiesTemperature();
    return 0;
}