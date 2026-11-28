#include <stdio.h>

typedef struct 
{
    char serv[50];
    int tempo;
    float preço;
} Serviço;

typedef struct 
{
    char profissional[50];
    int inicio, fim, quantservs;
    Serviço servs[10];
} Prestador;


int main(){

    Prestador prof1;
    prof1.quantservs = 0;

    printf("Nome do profissional:\n");
    fgets(prof1.profissional, 50, stdin);

    printf("Início do expediente:\n");
    scanf("%d", &prof1.inicio);

    printf("Fim do expediente:\n");
    scanf("%d", &prof1.fim);

    printf("Quantidade de serviços:\n");
    scanf("%d", &prof1.quantservs);

    while(prof1.quantservs > 10){

        if(prof1.quantservs > 10){
            printf("Quantidade de serviços deve ser igual ou inferior a 10\n");
            printf("Quantidade de serviços:\n");
            scanf("%d", &prof1.quantservs);
        }
    }
    int control = 1;

    for (int i = 0; i < prof1.quantservs && control == 1; i++){
        
        int escolha;

        printf("Digite 1 para cadastrar serviço, 2 para sair\n");
        scanf("%d", &escolha);
        getchar();

        switch (escolha)
        {
        case 1:
            printf("Nome do serviço:\n");
            fgets(prof1.servs[i].serv, 50, stdin);

            printf("Tempo em minutos:\n");
            scanf("%d", &prof1.servs[i].tempo);

            printf("Preço cobrado em R$:\n");
            scanf("%f", &prof1.servs[i].preço);

            break;

        case 2:
            prof1.quantservs = i;
            control = 0;
            break;

        default:
            printf("Responda apenas com 1 ou 2");
            break;
        }
    }

    printf("\n====PROFISSIONAL====\n");

    printf("\nNome do profissional: %s\n", prof1.profissional);
    printf("\nExpediente dás %d até %d\n", prof1.inicio, prof1.fim);
    printf("\n====SERVIÇOS CADASTRADOS====\n");

    if(prof1.quantservs <= 0){
        printf("\nNenhum serviço foi cadastrado\n"); 
    }else{

        for (int i = 0; i < prof1.quantservs; i++){

            printf("\n%s\n", prof1.servs[i].serv);
            printf("Tempo de duração: %d minutos\n", prof1.servs[i].tempo);
            printf("Preço do serviço: %.2fR$\n", prof1.servs[i].preço);

        }
    }
    return 0;
}
