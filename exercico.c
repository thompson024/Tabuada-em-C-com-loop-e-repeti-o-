#include <stdio.h>
int main()
{
 int n;
 char opcao ;
 int numero ;
 
do{

do{ printf("Digite o Número da tabuada ");
 scanf ("%d", & numero);
 
 if(numero >= 11){
     printf("esse numero nao é valido\n");
     
 } 
    
}
     
    
    
 while (numero < 1 || numero >10 );
    for (n = 1;n <= 10; n++){
     printf("%d x %d = %d \n" , numero, n, numero*n);
  }
  
   printf("desja fazer outra tabuada? (s/n\n");
    scanf("%s", &opcao);
} 
    while(opcao == 's' || opcao == 'S');
  
    return 0;
}