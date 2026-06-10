#include <iostream>

using namespace std;

int main() {

    // OBS: Estou montando este código no trabalho, sem videoaula e sem nunca ter usado c++, apenas transferindo comandos e lógica de transição do VisualG para o c++ !!
    // OBS-2: Fiz o uso da Google IA para simulador um CMD para testar os códigos, e para correção porem o código foi escrito totalmente por mim ! Ass: Matheusrzz Data: 10/06/26 Hora: 00:04
    // OBS-3: Código realizado usando a versão online do VS Code -> https://vscode.dev/?vscode-lang=pt-br
    // Adicionar variaveis 

    string nome;
    int escolhaMenu;
    float soma, subtracao, multiplicacao, divisao, numero1, numero2;


    // Escrever o código
    
    cout << "Digite seu nome:" << endl;
    cin >> nome;
    
    
    cout << "Digite um numero do menu abaixo:" << endl;
    cout << "1- Adição:" << endl;
    cout << "2- Subtração" << endl;
    cout << "3- Multiplicação" << endl;
    cout << "4- Divisão" << endl;
    cin >> escolhaMenu;

    if (escolhaMenu == 1  ) {

        cout << nome << " você escolheu a opção de SOMA " << endl;

    }
    else if ( escolhaMenu == 2 ) {

        cout << nome << " você escolheu a opção de SUBTRAÇÃO " << endl;
        
    }
    else if ( escolhaMenu == 3 ) {

        cout << nome << " você escolheu a opção de MULTIPLICAÇÃO " << endl;
        
    }
    else if ( escolhaMenu == 4 ) {

        cout << nome << " você escolheu a opção de DIVISÃO " << endl;
        
    }
    else {

        cout << "Opção Inválida, o aplicativo foi encerrado !" << endl;

        return 0;
        
    }

    cout << "Digite o primeiro valor:" << endl;
    cin >> numero1;

    cout << "Digite o segundo valor:" << endl;
    cin >> numero2;

    if ( escolhaMenu == 1) {

        soma = numero1 + numero2;

        cout << nome <<", resultado da sua SOMA é de "<< soma << endl;
    }
    else if ( escolhaMenu == 2 ) {

        subtracao = numero1 - numero2;

        cout << nome << ", resultado da sua SUBTRAÇÃO é de "<< subtracao << endl;

    }
    else if ( escolhaMenu == 3 ) {

        multiplicacao = numero1 * numero2;

        cout << nome << ", resultado da sua MULTIPLICAÇÃO é de "<< multiplicacao << endl;

    }
    else if ( escolhaMenu == 4 ) {

        divisao = numero1 / numero2;

        cout << nome << ", resultado da sua DIVISÃO é de "<< divisao << endl;

    }
    else {

        cout << "Escolha inválida" << endl;

    }

    




    
    
    return 0; // Indica que o programa funcionou corretamente
}
