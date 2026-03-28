#include <stdio.h>
#include <stdlib.h>


void pr(){
    printf("1 pour votre solde : \n");
    printf("2 pour votre ajoute de solde : \n");
    printf("3 pour retirer de l'argent : \n");
    printf("4 pour votre les information : \n");
    printf("0 pour quite ..... \n");
    printf("ecrire nmr :  \t ");

}
int main() {
    struct info {
        char name[30];
        int age;
        char city[30];
    };
    struct info inf;
    int sld = 0;
    int sld1 = 0;
    int y;
    printf("hay evryone this is premier projet in langage C \n");
    int nmr ;
    printf("choise votre cardte pour inscription 10 et 20 \n: ");
    scanf("%d", &nmr);
    printf("entrer votre nom \n: ");
    getchar();
    fgets(inf.name, 30, stdin);
    printf("ecrire votre age \n: ");
    scanf("%d", &inf.age);
    printf("entrer votre ville \n: ");
    getchar();
    fgets(inf.city, 30, stdin);
    printf("***************\n");

    while(1){
        pr();
        scanf("%d" , &y);
        if(nmr == 10){
            if(y == 0){
                    printf("****merci****\n");
                    break;
                }
            if(y == 1){
                    printf("***************\n");
                    printf("mon solde est : %d" , sld);
                    printf("DH \n");
                    
                }
            if(y == 2) {                
                    int add;
                    printf("entre nmr de solde pour ajouter : \t");
                    scanf("%d" , &add);
                    sld +=add;
                }
            if(y == 3)  {
                int moin;
                printf("cambian retirer dans votre sodlde : \t ");
                scanf("%d", &moin);
                sld -= moin;
            
            } 
            if(y == 4){
                printf("***************\n");
                printf("votre numero de carte est : 10 \n");
                printf("votre nom est : %s \n", inf.name);
                printf("votre age est : %d \n", inf.age);
                printf("votre city es t : %s \n", inf.city);
            }

        }
        else if(nmr == 20){
            switch(y){
                case 0 :{
                    printf("****merci****\n");
                    return 0;
                }           
                case 1 : {
                    printf("***************\n");
                    printf("mon solde est : %d" , sld1);
                    printf("DH \n");
                    break;
                }
                case 2 : {                
                    int add;
                    printf("entre nmr de solde pour ajouter : \t");
                    scanf("%d" , &add);
                    sld1 +=add;
                    break;
                }    
                case 3 : {
                    int moin;
                    printf("cambian retirer dans votre sodlde : \t ");
                    scanf("%d", &moin);
                    sld1 -= moin;
                } 
                case 4 : {
                    printf("***************\n");
                    printf("votre numero de carte est : 20 \n");
                    printf("votre nom est : %s \n", inf.name);
                    printf("votre age est : %d \n", inf.age);
                    printf("votre city es t : %s \n", inf.city);
                    break;
                }       
            }

        }
        else {
            printf("cette compte n'est pas exicte .... \n");

        }
    printf("***************\n");
    }

    return 0;
}


