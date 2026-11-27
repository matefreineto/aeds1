#include <iostream>


int main() {
    
    int numero, contador;
    std::cout << "\nVerificação de idade\n";

    std::cout<<"digite sua idade: ";
    std::cin>>numero;
    std::cout<<"Sua idade é: " << numero << "\n";

    if (numero>=18 && numero<=100){
        std::cout << "Então voce é maior de idade\n";
    }
    else if (numero<18 && numero>0){
        std::cout << "Então voce é menor de idade\n";
    }
    else{
        std::cout << "Idade invalida\n";
    }

    return 0;
}