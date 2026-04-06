#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


bool verificadorDeIdade(int value){
    if(value >= 18){
        return true;
    }
    else {
        return false;
    }

}

int main()
{
    // variáveis de idade e de nome
    char nome[25];
    int idade;


    // entrada de dados
    printf("Digite seu nome: \n");
    scanf("%s",&nome);

    printf("digite sua idade: \n");

    scanf("%d",&idade);


    printf("seu nome é %s, \n", nome);
    printf("sua idade é: %d \n", idade);

    char* header = "================= Sergio´s application ================= \n" ;


    bool run = verificadorDeIdade(idade);
    while(run == true){
        printf("%s",header);
        printf("escolha uma opção entre 0 a 3 : \n");
        int opc;
        scanf("%d", &opc);
        if(opc == 0){
            printf("Fechando programa...");
            run = false;
        }
        else {
            printf(" Opção escolhida...");
            system("pause");
        }
    }

    return 0;
}
