#include <stdio.h>
#include "employee.h"
int main(){int c;for(;;){printf("\n1.Add\n2.Display\n3.Search\n4.Delete\n5.Exit\nChoice: ");scanf("%d",&c);switch(c){case 1:addEmployee();break;case 2:displayEmployees();break;case 3:searchEmployee();break;case 4:deleteEmployee();break;case 5:return 0;default:puts("Invalid");}}}
