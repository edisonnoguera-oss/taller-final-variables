/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
using namespace std;

int main() {
    
    float base, altura;
    float area, perimetro;
    
    cout << "Ingrese la base del terreno: ";
    cin >> base;
    
    cout << "Ingrese la altura del terreno: ";
    cin >> altura;
    
    area = base * altura;
    perimetro = 2 * (base + altura);
    
    cout << "El area del terreno es: " << area << endl;
    cout << "El perimetro del terreno es: " << perimetro << endl;
    
    return 0;
}
