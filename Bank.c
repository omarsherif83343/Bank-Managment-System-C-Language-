/**
==============================================================================
Name:- Omar Sherif Ahmed Mohamed

Project:- Bank Managment System

Programming Language:- C Language
==============================================================================
**/

#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <stdlib.h>
#include <conio.h>

typedef struct CUSTOMER{

int id;

char name[30];

char address[50];

char ssn[15];

int age;

float balance;

}C;

void Insert(C * ptr,int num);

void Update(C * ptr,int num);

void Display(C * ptr,int num);

void Sort(C * ptr,int num);

void Search(C * ptr,int num);

void Transact(C * ptr,int num);

void Main_Menu(C * ptr,int num);

int main(){

C * ptr;

int num;

int * ptr1;

ptr1 = (int*)malloc(sizeof(int)*num);

ptr = (C*)malloc(sizeof(C)*num);

Main_Menu(ptr,num);

}

void Insert(C * ptr,int num){
for(int i = 0;i < num;i++){
    printf("Enter ID\n");
    scanf("%d",&ptr[i].id);
    fflush(stdin);
    if(ptr[i].id < 0){
        printf("Invalid ID\n");
        break;
    }
    printf("Enter Name\n");
    gets(ptr[i].name);
    fflush(stdin);
    if(strlen(ptr[i].name) > 50){
        printf("The Character Of Name Is Greater Than 50\n");
        break;
    }
printf("Enter Address\n");

gets(ptr[i].address);

fflush(stdin);

if(strlen(ptr[i].address) > 50){
    printf("The Character Of Address Is Greater Than 50\n");
    break;
}
printf("Enter SSN\n");

gets(ptr[i].ssn);

fflush(stdin);

if(strlen(ptr[i].ssn)<14 || strlen(ptr[i].ssn)>14){
    printf("Invalid SSN\n");
    break;
}
printf("Enter Age\n");
scanf("%d",&ptr[i].age);
fflush(stdin);
if(ptr[i].age >= 60 || ptr[i].age == 1 || ptr[i].age == 2 || ptr[i].age < 0 || ptr[i].age < 5){
    printf("Invalid Age\n");
    break;
}
printf("Enter Balance\n");

scanf("%f",&ptr[i].balance);

fflush(stdin);
if(ptr[i].balance < 0){
    printf("Invalid Balance\n");
    break;
}

}

}void Display(C * ptr,int num){


for(int i = 0;i < num;i++){
    printf("ID:- %d ",ptr[i].id);
    printf("\n");
    printf("Name:- %s ",ptr[i].name);
    printf("\n");
    printf("Address:- %s ",ptr[i].address);
    printf("\n");
    printf("SSN:- %s ",ptr[i].ssn);
    printf("\n");
    printf("Age:- %d ",ptr[i].age);
    printf("\n");
    printf("Balance:- %.2f ",ptr[i].balance);
    printf("\n");
    printf("-----------------------------------------------------------\n");
}


}void Search(C * ptr,int num){

int id;

int flag = 0;

printf("Enter ID\n");

scanf("%d",&id);

fflush(stdin);

for(int i = 0;i < num;i++){
    if(id == ptr[i].id){
        flag = 1;
        printf("ID:- %d ",ptr[i].id);
    printf("\n");
    printf("Name:- %s ",ptr[i].name);
    printf("\n");
    printf("Address:- %s ",ptr[i].address);
    printf("\n");
    printf("SSN:- %s ",ptr[i].ssn);
    printf("\n");
    printf("Age:- %d ",ptr[i].age);
    printf("\n");
    printf("Balance:- %.2f ",ptr[i].balance);
    printf("\n");
        break;
    }
}
if(flag == 0){
    printf("ID Is Not Found\n");
}

}void Update(C * ptr,int num){

int flag = 0;

int id;

int i1;
char name1[30];
char address1[50];
char ssn1[15];
int age1;
float balance1;
int op;
printf("Enter ID\n");

scanf("%d",&id);

fflush(stdin);

for(int i = 0;i < num;i++){

if(id == ptr[i].id){
    flag = 1;
    printf("[1] Update ID\n");
    printf("[2] Update Name\n");
    printf("[3] Update Address\n");
    printf("[4] Update SSN\n");
    printf("[5] Update Age\n");
    printf("[6] Update Balance\n");
    printf("[7] Update All\n");
    printf("-----------------------------------------------------\n");
    printf("Enter Your Choice\n");
    scanf("%d",&op);
    fflush(stdin);
    if(op == 1){
        printf("Enter A New ID\n");
        scanf("%d",&i1);
        fflush(stdin);
        ptr[i].id = i1;
        printf("ID Is Updated\n");
    }else if(op == 2){
    printf("Enter A New Name\n");
    gets(name1);
    fflush(stdin);
     strcpy(ptr[i].name,name1);
    printf("Name Is Updated\n");
    }else if(op == 3){
    printf("Enter A New Address\n");
    gets(address1);
    fflush(stdin);
     strcpy(ptr[i].address,address1);
    printf("Address Is Updated\n");
    }else if(op == 4){
    printf("Enter A New SSN\n");
    gets(ssn1);
    fflush(stdin);
     strcpy(ptr[i].ssn,ssn1);
    printf("SSN Is Updated\n");
    }else if(op == 5){
    printf("Enter A New Age\n");
    scanf("%d",&age1);
    fflush(stdin);
    ptr[i].age = age1;
    printf("Age Is Updated\n");
    }else if(op == 6){
    printf("Enter A New Balance\n");
    scanf("%f",&balance1);
    fflush(stdin);
    ptr[i].balance = balance1;
    printf("Balance Is Updated\n");
    }else if(op == 7){
        printf("Enter A New ID\n");
        scanf("%d",&i1);
        fflush(stdin);
        ptr[i].id = i1;
        printf("ID Is Updated\n");
        printf("-----------------------------------\n");
            printf("Enter A New Name\n");
    gets(name1);
    fflush(stdin);
     strcpy(ptr[i].name,name1);

    printf("Name Is Updated\n");

            printf("-----------------------------------\n");



        printf("Enter A New Address\n");
    gets(address1);
    fflush(stdin);
     strcpy(ptr[i].address,address1);
    printf("Address Is Updated\n");
                printf("-----------------------------------\n");
                    printf("Enter A New SSN\n");
    gets(ssn1);
    fflush(stdin);
     strcpy(ptr[i].ssn,ssn1);
    printf("SSN Is Updated\n");
                    printf("-----------------------------------\n");

           printf("Enter A New Age\n");
    scanf("%d",&age1);
    fflush(stdin);
    ptr[i].age = age1;
    printf("Age Is Updated\n");
                    printf("-----------------------------------\n");

        printf("Enter A New Balance\n");
    scanf("%f",&balance1);
    fflush(stdin);
    ptr[i].balance = balance1;
    printf("Balance Is Updated\n");

    }else{
    printf("Invalid Choice\n");
    }


    break;
}

}

if(flag == 0){
    printf("ID Is Not Found\n");
}

}void Sort(C * ptr,int num){


int op;
int temp1;
char temp2[30];
char temp3[50];
char temp4[15];
int temp5;
float temp6;
printf("[1] Sort ID\n");
printf("[2] Sort Name\n");
printf("[3] Sort Address\n");
printf("[4] Sort SSN\n");
printf("[5] Sort Age\n");
printf("[6] Sort Balance\n");
printf("[7] Sort All\n");
printf("------------------------------------------\n");
printf("Enter Your Choice\n");
scanf("%d",&op);
fflush(stdin);
if(op == 1){
    for(int i = 0;i < num;i++){
        for(int j = i + 1;j < num;j++){
            if(ptr[i].id < ptr[j].id){
                temp1 = ptr[i].id;
                ptr[i].id = ptr[j].id;
                ptr[j].id = temp1;
            }
        }
    }
}else if(op == 2){

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].name,ptr[j].name)==1){
            strcpy(temp2,ptr[i].name);
            strcpy(ptr[i].name,ptr[j].name);
            strcpy(ptr[j].name,temp2);
        }
    }
}

}else if(op == 3){

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].address,ptr[j].address)==1){
            strcpy(temp3,ptr[i].address);
            strcpy(ptr[i].address,ptr[j].address);
            strcpy(ptr[j].address,temp3);
        }
    }
}

}else if(op == 4){

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].ssn,ptr[j].ssn)==1){
            strcpy(temp4,ptr[i].ssn);
            strcpy(ptr[i].ssn,ptr[j].ssn);
            strcpy(ptr[j].ssn,temp4);
        }
    }
}

}else if(op == 5){

 for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(ptr[i].age < ptr[j].age){
            temp5 = ptr[i].age;
            ptr[i].age = ptr[j].age;
            ptr[j].age = temp5;
        }
    }
 }

}else if(op == 6){

 for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(ptr[i].balance < ptr[j].balance){
            temp6 = ptr[i].balance;
            ptr[i].balance = ptr[j].balance;
            ptr[j].balance = temp6;
        }
    }
 }
}else if(op == 7){
    for(int i = 0;i < num;i++){
        for(int j = i + 1;j < num;j++){
            if(ptr[i].id < ptr[j].id){
                temp1 = ptr[i].id;
                ptr[i].id = ptr[j].id;
                ptr[j].id = temp1;
            }
        }
    }

    for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].name,ptr[j].name)==1){
            strcpy(temp2,ptr[i].name);
            strcpy(ptr[i].name,ptr[j].name);
            strcpy(ptr[j].name,temp2);
        }
    }
}

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].address,ptr[j].address)==1){
            strcpy(temp3,ptr[i].address);
            strcpy(ptr[i].address,ptr[j].address);
            strcpy(ptr[j].address,temp3);
        }
    }
}

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(strcmp(ptr[i].ssn,ptr[j].ssn)==1){
            strcpy(temp4,ptr[i].ssn);
            strcpy(ptr[i].ssn,ptr[j].ssn);
            strcpy(ptr[j].ssn,temp4);
        }
    }
}

for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(ptr[i].age < ptr[j].age){
            temp5 = ptr[i].age;
            ptr[i].age = ptr[j].age;
            ptr[j].age = temp5;
        }
    }
 }

  for(int i = 0;i < num;i++){
    for(int j = i + 1;j < num;j++){
        if(ptr[i].balance < ptr[j].balance){
            temp6 = ptr[i].balance;
            ptr[i].balance = ptr[j].balance;
            ptr[j].balance = temp6;
        }
    }
 }

}else{
printf("Invalid Choice\n");
}

}void Transact(C * ptr,int num){

int id;
int flag = 0;
int op;
float amount;
printf("Enter ID\n");
scanf("%d",&id);
fflush(stdin);
for(int i = 0;i < num;i++){
    if(id == ptr[i].id){
        flag = 1;
     if(ptr[i].balance == 0){
        printf("Your Balance Is Empty\n");

     }else{
     printf("[1] Deposit\n");
     printf("[2] Withdraw\n");
     printf("---------------------------------------\n");
     printf("Enter Your Choice\n");
     scanf("%d",&op);
     fflush(stdin);
     if(op == 1){
        printf("Enter Amount\n");
        scanf("%f",&amount);
        fflush(stdin);
        ptr[i].balance = ptr[i].balance + amount;
        printf("Your Balance After Increased Is %.2f\n",ptr[i].balance);
     }else if(op == 2){
     printf("Enter Amount\n");
     scanf("%f",&amount);
     fflush(stdin);
     if(ptr[i].balance >= amount){
        ptr[i].balance = ptr[i].balance - amount;
        printf("Your Balance After Decreased Is %.2f\n",ptr[i].balance);
     }else{
     printf("Amount Exceeded\n");
     }

     }else{
     printf("Invalid Choice\n");
     }
     }
        break;
    }
}
 if(flag == 0){
    printf("ID Is Not Found\n");
}
}
void Main_Menu(C * ptr,int num){

int op;
do{
printf("Bank Managment System\n");
printf("--------------------------------------\n");
printf("[1] Insert\n");
printf("[2] Update\n");
printf("[3] Sort\n");
printf("[4] Search\n");
printf("[5] Transact\n");
printf("[6] Display\n");
printf("[7] Exit\n");
printf("---------------------------------------\n");
printf("Enter Your Choice\n");
scanf("%d",&op);
fflush(stdin);
switch(op){
case 1:

    printf("Enter The Number Of Customers\n");
    scanf("%d",&num);
    fflush(stdin);
Insert(ptr,num);
break;
case 2:
Update(ptr,num);
break;
case 3:
    Sort(ptr,num);
break;
case 4:
    Search(ptr,num);
    break;
case 5:
    Transact(ptr,num);
    break;
case 6:
    Display(ptr,num);
    break;
default:
    printf("Exited\n");

}

}while(op != 7);

}
