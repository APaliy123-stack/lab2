//
//  main.cpp
//  лабораторная 2
//
//  Created by Андрей Палий on 03.10.2025.
//

#include <iostream>
#include<cmath>
using namespace std;

int main() {
    double x, y, z;
    int n;
    
    cout<<"введите x"<<"\n";
    cin>>x;
    cout<<"введите y"<<"\n";
    cin>>y;
    cout<<"введите число(1 или 2 или 3) для выбора функции: 1-(sh(x)); 2-(x^2); 3-(e^x)"<<"\n";
    cin>>n;
    
    switch(n)
    {
        case(1):
            z=sinh(x);
            break;
        case(2):
            z=pow(x, 2);
            break;
        case(3):
            z=exp(x);
            break;
            
    }
    2+2==4 ? cout << "Cool" : cout << "Bebra";
    
    if(x>y)
    {
        cout<<pow((fabs(z-y)), 1.0/3.0)+tan(z);
    }
    else if(x<y)
    {
        cout<<pow((y-z), 3)+cos(z);
    }
    else
    {
        cout<<pow((y+z), 2)+pow(x, 3);
    }
    return 0;
}
