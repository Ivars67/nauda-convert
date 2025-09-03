#include <iostream>
#include <cmath>
using namespace std;

int main(){
    
    float USD = 0.86;
    float P = 0.00025 ;
    float R = 0.18 ;
    float S = 0.28 ;
    float Pesos;
    float Reais;
    float Soles;
 
    cout << "Ievadi savu Pesos skaitu: ";
    cin >> Pesos;
    cout << "Jums ir " << (Pesos * P) << " USD no Pesos" << endl;
    cout << "Ievadi savu Reais skaitu: ";
    cin >> Reais;
    cout << "Jums ir " << (Reais * R) << " USD no Reais"<< endl;
    cout << "Ievadi savu Soles skaitu: ";
    cin >> Soles;
    cout << "Jums ir " << (Soles * S) << " USD no Pesos"<<endl;
    
    cout << endl << "Jūsu USD skaits ir attēlots zemāk: "<< endl << (Pesos * P) + (Reais * R) + (Soles * S) << endl;
    
    cout << "Jūsu Eur skaits ir attēlots zemāk : "<< endl << (Pesos * P) + (Reais * R) + (Soles * S) * USD ;
    
    
    
    
}