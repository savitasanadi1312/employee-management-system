#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include "employee.h"
void addEmployee(){FILE*fp=fopen("employees.dat","ab");struct Employee e;printf("ID: ");scanf("%d",&e.id);printf("Name: ");scanf(" %[^\n]",e.name);printf("Salary: ");scanf("%f",&e.salary);fwrite(&e,sizeof(e),1,fp);fclose(fp);}
void displayEmployees(){FILE*fp=fopen("employees.dat","rb");struct Employee e;if(!fp){puts("No records.");return;}while(fread(&e,sizeof(e),1,fp))printf("%d %s %.2f\n",e.id,e.name,e.salary);fclose(fp);}
void searchEmployee(){FILE*fp=fopen("employees.dat","rb");struct Employee e;int id,f=0;if(!fp){puts("No records.");return;}printf("ID: ");scanf("%d",&id);while(fread(&e,sizeof(e),1,fp))if(e.id==id){printf("%d %s %.2f\n",e.id,e.name,e.salary);f=1;}if(!f)puts("Not found");fclose(fp);}
void deleteEmployee(){FILE*fp=fopen("employees.dat","rb");FILE*t=fopen("temp.dat","wb");struct Employee e;int id,f=0;if(!fp){puts("No records.");return;}printf("ID: ");scanf("%d",&id);while(fread(&e,sizeof(e),1,fp)){if(e.id!=id)fwrite(&e,sizeof(e),1,t);else f=1;}fclose(fp);fclose(t);remove("employees.dat");rename("temp.dat","employees.dat");puts(f?"Deleted":"Not found");}
