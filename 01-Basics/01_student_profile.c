//Student Profile Display Program 
#include <stdio.h>
int main(){
    char name[50];
    char branch[50];
    int roll;
    int semester;
    printf("---------Haldia Institute Of Technology---------\n");
    printf("           [An Autonomous Institution]           \n\n");
    
//Taking Student Details
    printf("Enter your Name: ");
    scanf(" %49[^\n]",name);
 
    printf("Enter your Roll Number: ");
    scanf("%d",&roll);

    printf("Enter your Branch: ");
    scanf(" %49[^\n]",branch);

    printf("Enter your Semester: ");
    scanf("%d",&semester);

 //Displaying Student Profile   
    printf("\n------------------------------\n");
    printf("       Student Profile\n");
    printf("------------------------------\n");
    printf("Name     : %s\n", name);
    printf("Roll No. : %d\n", roll);
    printf("Branch   : %s\n", branch);
    printf("Semester : %d\n", semester);
    printf("------------------------------\n");
    
    return 0;
}
