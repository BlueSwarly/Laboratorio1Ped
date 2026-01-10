#include <iostream>

void Suma(){
    int A;
    int B;
    int total = 0;

    std::cout << "Ingrese los numeros: "<<std::endl;
    std::cin >> A;
    std::cin >> B;

    total= A+B;
    std::cout << "El resultado es: " << total << std::endl;
}

void Resta(){
    int A;
    int B;
    int total = 0;

    std::cout << "Ingrese los numeros: "<<std::endl;
    std::cin >> A;
    std::cin >> B;

    total= A-B;
    std::cout << "El resultado es: " << total << std::endl;
}

void Multiplicacion(){
    int A;
    int B;
    int total = 0;

    std::cout << "Ingrese los numeros: "<<std::endl;
    std::cin >> A;
    std::cin >> B;

    total= A*B;
    std::cout << "El resultado es: " << total << std::endl;
}

void Divicion(){
    int A;
    int B;
    int total = 0;

    std::cout << "Ingrese los numeros: "<<std::endl;
    std::cin >> A;
    std::cin >> B;

    if (B==0){
        std::cout << "Error el denominador es cero"<<std::endl;
    } else {
    total= A/B;
    std::cout << "El resultado es: " << total << std::endl;
}
}