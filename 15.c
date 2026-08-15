#include <stdio.h>

//Programa que calcula o fatorial de um numero
int main(){
  int n = 0;
  int atual = 0;
  int fatorial = 1;
  printf("Digite um numero maior que zero\n");
  scanf("%d", &n);
  
  if(n <= 0){
    printf("Numero invalido, tem que ser maior que 0");
  }else{
    //usuario digitou 5
      atual = n;
      while(atual > 1){
        fatorial = atual * fatorial;
        atual = atual - 1;
        // atual = 0; fatorial=120;
      }
      printf("O valor do fatorial de %d eh %d",n,fatorial);
    }
  return 0;
}
