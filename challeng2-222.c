#include<stdio.h>


int main(){
 int n ;
 float f , i ;

 printf("veuillez entrer le num n :");
 scanf("%d" , &n);

 if( n < 0 ) {

  printf("veuillez un numbre possitif ");}

  else{
    if(n==0){

    printf("la factorielle de %d est : 1" ,n);

    }
    else{

    f = 1;

   for( i = 1 ; i<=n ; i++)
        f = f * i ;
    printf("la factorie de %d est : %.2f " , n , f) ;

}



return 0;
  }
}
