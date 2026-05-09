#include<stdio.h>

struct Student {
    int roll;
    char name[50];
    float marks;
};
int main(){
    struct Student s;
    int choice;

    do {
        printf("\n1. Add Student");
        printf("\n2. Display Student");
        printf("\n3. Update Student Details");
        printf("\n4. Search Student");
        printf("\n5. Delete Student");
        printf("\n6. Exit");
        printf("\nEnter choice = ");
        scanf("%d", &choice);
        
        switch(choice){
         
        case 1:
            printf("\nEnter Roll No: ");
            scanf("%d", &s.roll);
            
            printf("Enter Name: ");
            scanf("%s", s.name);
            
            printf("Enter Marks: ");
            scanf("%f", &s.marks);
            break;
         
        case 2:
            printf("\nRoll no: %d", s.roll); 
            printf("\nName: %s", s.name); 
            printf("\nMarks: %f", s.marks);
            printf("\n"); 
            break;

        case 3:
        
        case 4:
            

        case 5:

        case 6:
            printf("\nExiting...");
            break;
            
        default:
            printf("\nInvalid Choice\n");    
               
        }
    }while(choice != 3);

    return 0;
}