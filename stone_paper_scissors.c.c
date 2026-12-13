#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int a;
    int pa = 0;
    int pn = 0;
    char n[100];
    printf("\nHello Boss, \n");
    printf("enter your name \n");
    fgets(n, sizeof(n), stdin);
    
    printf("\n---STONE , PAPER ,SCISSOR GAME---\n");
    printf("\nPlayer 1 : Tejas\n");
    printf("Player 2 : %s \n", n);
    printf("\nLets, start  the game\n");

    for (int i = 0; i < 3; i++)
    {
        int k = rand() % 3;
        printf("\n \n \n ");
        
        printf("_______________________________________________________________________\n\n");
        printf("Round %d", i+1);
        printf("\nChoose\n 1.For scissor \n 2.For Paper \n 3.for Rock\n\n");
        scanf("%d", &a);
        printf("****************************************************************");
        printf("\n \n \n \n");
        if (a > 3 || a < 1)
        {
            printf("\nBakchodi Nahiiii : %s\n", n);
            break;
        }
        
        if(k==0){ printf("Tejas choose Scissor \n");
        
            if (a == 1)
            {
                printf("\nScissor VS Scissor\n");
                printf("Not valid\n");
            }
            else if (a == 2)
            {
                printf("\nScissor VS Paper \n");
                printf("Tejas wins\n");
                pn++;
            }
            else if (a == 3)
            {
                printf("\nScissor VS Rock\n");
                printf("%s wins\n", n);
                pa++;
            }
        }
        else if(k==1) // Paper
        {
            printf("Tejas choose Paper \n");
            if (a == 1)
            {
                printf("\nPaper VS Scissor\n");
                printf("%s wins\n", n);
                pa++;
            }
            else if (a == 2)
            {
                printf("\nPaper VS Paper \n");
                printf("Not Valid\n");
            }
            else if (a == 3)
            {
                printf("\nPaper VS Rock\n");
                printf("Tejas wins\n");
                pn++;
            }
        }
        else if(k==2) // Rock
        {
            printf("Tejas choose Rock \n");
            if (a == 1)
            {
                printf("\nRock VS Scissor\n");
                printf("Tejas wins\n");
                pn++;
            }
            else if (a == 2)
            {
                printf("\nRock VS Paper \n");
                printf("%s wins\n", n);
                pa++;
            }
            else if (a == 3)
            {
                printf("\nRock VS Rock\n");

                printf("Not valid\n");
                ;
            }
        
        
        }
        printf("****************************************************************");
        printf("\n \n \n \n");
        printf("\n%d Round Score \n", i + 1);
        printf("%s   Score : %d\n", n, pa);
        printf("Tejas Score : %d\n", pn);
    }
    if (pn < pa)
    {
        printf("\n%s Wins\n", n);
        printf("CONGRATULATION\n");
    }
    else if (pa < pn)
    {
        printf("\nTejas Wins \n");
        printf("%s Loss\n", n);
    }
    else{
        printf("Match draw\n");
    }
    printf("\n \n \nBY PIYUSH KUMAR \n \n \n");
    
}