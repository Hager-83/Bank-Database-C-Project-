#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "Data_base_bank.h"


extern int counter=0;
extern customer_t arr[TARGET];

void New_Customer(void)
{
    customer_t new_cus;
    printf("Please enter customer %i info\nID: ",counter+1);
    scanf("%i",&(new_cus.id));
    fflush(stdin);
    printf("Name: ");
    gets(new_cus.name);
    fflush(stdin);
FLAG:
    printf("Cash: ");
    scanf("%lf",&(new_cus.cash));
    fflush(stdin);
    if(new_cus.cash<0)
    {
        printf("Take care please cash must be pos!\n");
        goto FLAG;
    }
    else {}
    printf("Card type: ");
    gets(new_cus.type);
    fflush(stdin);
    printf("\n*******************************\n\n");
    arr[counter]= new_cus;
    counter++;
}

void Print_Customer_Info(int id)
{
    char label=0;

    for(int i=0; i<=counter; i++)
    {
        if(id == arr[i].id)
        {
            printf("The info for this customer is\n");
            printf("ID: %i\n",arr[i].id);
            printf("Name: %s\n",arr[i].name);
            printf("Cash: %lf\n",arr[i].cash);
            printf("Card type: %s\n",arr[i].type);
            label =1;
            break;
        }
        else {}
    }
    if(!label)
    {
        printf("ID not valid! .. try again later.");
    }
    else {}
    printf("\n*******************************\n\n");
}

void Edit_Customer_Info(int id)
{
    for(int i=0; i<counter ; i++)
    {
        if(id == arr[i].id)
        {
            printf("\nThis is the old info.\n");
            //Print_Customer_Info(id);
            if(id == arr[i].id)
            {
                printf("ID: %i\n",arr[i].id);
                printf("name: %s\n",arr[i].name);
                printf("Cash: %lf\n",arr[i].cash);
                printf("Card type: %s\n",arr[i].type);
            }
            printf("\nEnter the new info please.\n");
            printf("ID: ");
            scanf("%i",&arr[i].id);
            fflush(stdin);
            printf("Name: ");
            gets(arr[i].name);
            fflush(stdin);
FLAG:
            printf("Cash: ");
            scanf("%lf",&arr[i].cash);
            fflush(stdin);
            if(arr[i].cash<0)
            {
                printf("Take care please cash must be pos!\n");
                goto FLAG;
            }
            else {}
            printf("Card type: ");
            gets(arr[i].type);
            fflush(stdin);
            printf("\n*******************************\n\n");
        }
    }
}

void Transfar_money(int rsv_id, int act_id,double money)
{
    for(int i=0; i<counter; i++)
    {
        if(rsv_id==arr[i].id)
        {
            if(arr[i].cash< money)
            {
                printf("***Transfer failed!***\n");
                printf("***************************\n\n");
                break;
            }
            else
            {
                for(int j=0; j<counter; j++)
                {
                    if(act_id == arr[j].id)
                    {
                        (arr[j].cash)=((arr[j].cash)+money);
                        (arr[i].cash)=((arr[i].cash)-money);
                        printf("**Done.**\n");
                        printf("***************************\n\n");
                        break;
                    }
                    else {}
                }
            }
        }
        else{}
    }

}
/*
void delete_customer_data(int id )
{
    int i ;
    int index ;
    for(i=0;i<=counter-1;i++)
        {
        if(arr[i].id==id)
        {
            index=i ;
    for(i=index;i<=counter-1;i++)
        {
        arr[i]=arr[i+1];

        }
        }
        }
        arr[counter].cash=-1; // -1 indicate this is empty place for new customer
        arr[counter].id=-1 ;  // -1 indicate this is empty place for new customer
        strcpy(arr[counter].name,"-1"); // -1 indicate this is empty place for new customer
        strcpy(arr[counter].type,"-1"); // -1 indicate this is empty place for new customer
        counter--;
}
*/
void Delete_Customer_Account(int id)
{
    int index=0;
    for(int i=0; i<counter; i++)
    {
        if(id == arr[i].id)
        {
            index=i;//break;
        }
    }
    for(int i=index; i<counter ; i++)
    {
        arr[index] = arr[index+1];
    }

    arr[counter].id=-1;
    strcpy(arr[counter].name,"-1");
    arr[counter].cash=-1;
    strcpy(arr[counter].type,"-1");
    counter--;
    printf("**Done.\n**************************************\n\n");
}

void EXIT(void)
{
    printf("Press any char for exit.\n");
    printf("Good bye ^^\n");
}


