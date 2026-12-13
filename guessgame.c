#include<stdio.h>
#include<stdlib.h>
#include<math.h>
#include<time.h>
int main(){
    int n ;
    srand(time(NULL));
    int m = (rand()%100)+1 ;
    for(int i = 1 ; ; i++){
        printf("Guss number  between 1 to 100 : \n");
        scanf("%d", &n);
        
        if(n>m){
            printf("Lower number Please \n");
           
        }
        else if(n<m){
            printf("Higher number Please \n ");
        }
       
        else if (n==m){
            printf("correct gusess \n");
            printf("%d", i);
            goto end ;

        }
    }
    end:
    return 0;
}