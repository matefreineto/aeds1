#include <iostream>


int main() {
    
    int numero, contador;
    std::cout << "\nVerificação de idade\n";
    std::cout << "Digite quantas verificaçoes: ";
    std::cin >> contador;

    for (int i = 0; i < contador; i++){

        std::cout<<"Digite sua idade: ";
        std::cin>>numero;
        std::cout<<"Digite seu nome: ";
        std::cin>> nome;

        if (numero>=18 && numero<=100){
            std::cout << "Então voce é maior de idade\n";
        }
        else if (numero<18 && numero>0){
            std::cout << "Então voce é menor de idade\n";
        }
        else{
            std::cout << "Idade invalida\n";
        }

        std::cout << "\n";

    }
    return 0;
}