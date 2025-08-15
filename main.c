#include <stdio.h>
#include <stdlib.h>
#include "Data_base_bank.h"

int counter;
customer_t arr[TARGET];
int main()
{
    int choice_num=0;
    int id =0;
    int rsv_id=0;
    int act_id=0;
    double money=0;

    while(1)
    {
        printf("Welcome ^^\nPlease select one option.\n");
        printf("[1] for add new customer.\n");
        printf("[2] for print customer information.\n");
        printf("[3] for edit customer information.\n");
        printf("[4] for transfar money between to accounts.\n");
        printf("[5] for delete customer account.\n");
        printf("[6] for EXIT.\n");
        printf("\n**your choice is: ");
        scanf("%i",&choice_num);
        switch(choice_num)
        {
        case 1:
            if(counter>= TARGET)
            {
                printf("\n***Sorry we can't add more..try agin later.***\n\n");
                break;
            }
            else
            {
                New_Customer();
            }
            break;
        case 2:
            printf("Please enter customer id:");
            scanf("%i",&id);
            Print_Customer_Info(id);
            break;
        case 3:
            printf("Please enter customer id:");
            scanf("%i",&id);
            Edit_Customer_Info(id);
            break;
        case 4:
            printf("Please enter resever id:");
            scanf("%i",&rsv_id);
            fflush(stdin);
            printf("Please enter acceptor id:");
            scanf("%i",&act_id);
            fflush(stdin);
FLAG:       printf("Please enter the money:");
            scanf("%lf",&money);
            fflush(stdin);
            if(money > 0)
            {
                Transfar_money(rsv_id,act_id,money);
            }
            else
            {
                printf("The money must be pos..Please try again.\n");
                goto FLAG;
            }
            break;
        case 5:
            printf("Please enter customer id:");
            scanf("%i",&id);
            Delete_Customer_Account(id);
            break;
        case 6:
            EXIT();
            exit(0);
            break;

        default:
            printf("***Try again please!!!***\n\n");
            break;
        }
    }
    return 0;
}
