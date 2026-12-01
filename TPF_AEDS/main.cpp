// Trabalho pratico final - Gabriel Souza Freitas
# include <iostream>
# include <string>
using namespace std;

class Data{
    private:
    int dia, mes, ano;
};
class Pessoa{
    private:
    string nome, cpf;
  
};

int main(){

    int escolha;
    cout << "faça sua escolha: ";
    cin >> escolha;
    
    //colocar do while
    switch(escolha){
        case 0:
            cout << "caso 0 \n";
            break;
        case 1:
            cout << "caso 1 \n";
            break;
        case 2:
            cout << "caso 2 \n";
            break;
        case 3:
            cout << "caso 3 \n";
            break; 
        default:
            cout << "Escolha invalida! \n";
            break;


    }

    return 0;
}