#ifndef _DATA_BASE_BANK_H_
#define _DATA_BASE_BANK_H_
#define TARGET 5

typedef struct customer{
    char   name[100];
    int    id;
    double cash;
    char   type[10];

}customer_t;

void New_Customer(void);
void Print_Customer_Info(int id);
void Edit_Customer_Info(int id);
void Transfar_money(int rsv_id, int act_id,double money);
void Delete_Customer_Account(int id);
//void delete_customer_data(int id );
void EXIT(void);

#endif // _DATA_BASE_BANK_H_
