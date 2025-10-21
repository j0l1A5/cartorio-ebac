#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alojamento de espaço em memória
#include <locale.h> //biblioteca de alocação de texto por região
#include <string.h> //biblioteca responsável das strings
int registro ()

{
	char arquivo [40];
	char cpf [40];
	char nome [40];
	char sobrenome [40];
	char cargo [40];
	
	printf("Digite o CPF a ser cadastrado:");
	scanf("%s", cpf);
	
	strcpy(arquivo, cpf); //copiar os valores das strings
	
	FILE *file; //cria o arquivo no banco de dados
	file = fopen(arquivo, "w"); //cria o arquivo
	fprintf(file,cpf);//salvo o valor
	fclose(file); //aqui eu fecho o arquivo
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf ("Digite o nome a ser cadastrado:");
	scanf ("%s",nome);
	
	file=fopen(arquivo,"a");
	fprintf(file,nome);
	fclose(file);
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf ("Digite o sobrenome a ser cadastrado:");
	scanf("%s", sobrenome);
	file=fopen(arquivo,"a");
	fprintf(file,sobrenome);
	fclose(file);
	
	file = fopen(arquivo,"a");
	fprintf(file,",");
	fclose(file);
	
	printf ("Digite o cargo a ser cadastrado:");
	scanf("%s", cargo);
	file=fopen(arquivo,"a");
	fprintf(file,cargo);
	fclose(file);
	
	system("pause");
	
}

int consulta ()

{
    char cpf[40];
    char conteudo[200];
    
    printf ("Digite o CPF a ser consultado:");
    scanf ("%s",cpf);
    
    FILE * file;
    file = fopen(cpf,"r");
    if (file==NULL)
    {
    printf ("Não foi possível abir arquivo, arquivo não encontrado!. \n ");
	
	}
    
    while(fgets(conteudo,200,file) !=NULL)
    
    {
    printf ("\nEssas são as informações do usuario:");
    printf ("%s",conteudo);
    printf ("\n\n");
	}
	
	system("pause");
	
}

int deletar ()

{      
    printf ("\t\t você escolher deletar");  
    system ("pause");
}
int main()

    {
	int opcao=0;
	int laco=1;
	for (laco = 1; laco <= 10; laco++)
	{
	
    setlocale(LC_ALL, "Portuguese"); //Tipo de Linguagem
    
	printf("\t1 registrar usuario \n\n"); //Inicio do Menu
	printf("\t2 consultar usuario\n\n");
	printf("\t3 deletar usuario \n\n");
	printf("\t4 Sair do Sistema\n\n");
	printf("Opção:"); //fim do menu
	
scanf("%d",&opcao);
	
system("cls"); //armazenando informações

switch(opcao)
	{
		
	system("cls");
    
    case 1:
    registro();
    break;
    
    case 2:
    consulta();
    break;
    
    case 3:
    deletar();
    break;
    
    case 4:
    printf ("Obrigado por utilizar nosso sistema");
    return 0;
	break; 
    
    default:
    printf("Essa opção não está disponível");
    break;
}	
}
}

