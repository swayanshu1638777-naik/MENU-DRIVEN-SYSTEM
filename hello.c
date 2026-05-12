#include<stdio.h>
#include<string.h>

struct Student {
    int roll;
    char name[50];
    float marks;
    int isfilled;
};
int main(){
    struct Student s[100];
    int choice, i, roll, found = 0;
    int count;
    do {
        printf("\n1. Add Student");
        printf("\n2. Update Student Details");
        printf("\n3. Search Student");
        printf("\n4. Delete Student");
        printf("\n5. Exit");
        printf("\nEnter choice = ");
        scanf("%d", &choice);
        
        switch(choice){
         
        case 1:
            printf("\nAdding Student Details...");
            printf("\nEnter student no. between 1 to 100:");
            scanf("%d", &count);
            if(s[count].isfilled == 1)
            {
                printf("\nStudent already exists with this roll no.");
                break;
            }
            else
            {
                printf("\nEnter Roll No: ");
                scanf("%d", &s[count].roll);
            
                printf("Enter Name: ");
                scanf("%s", s[count].name);
            
                printf("Enter Marks: ");
                scanf("%f", &s[count].marks);
                s[count].isfilled = 1;

            }
            break;

        case 2:
            printf("\nUpdating Student Details...");
            printf("\nEnter roll no to update: ");
            scanf("%d", &roll);

            
            for(i = 0; i<100; i++)
            {
                if(s[i].roll == roll)
                {
                    printf("\nEnter new name: ");
                    scanf("%s", s[i].name);
                    printf("\nEnter new marks: ");
                    scanf("%f", &s[i].marks);
                    found = 1;
                    break;
                }
            }
            if(found !=1)
            {
                printf("\nStudent not found");
            }
            break;

        case 3:
            printf("\nEnter roll no to search: ");
            scanf("%d", &roll);
            for(i = 0; i<100; i++)
            {
                if(s[i].roll == roll)
                {
                    printf("\nRoll no: %d", s[i].roll); 
                    printf("\nName: %s", s[i].name); 
                    printf("\nMarks: %f", s[i].marks);
                    printf("\n"); 
                    found = 1;
                    break;
                }
            }
            if(found !=1)
            {
                printf("\nStudent not found");
            }
            break;

        case 4:
        printf("\nEnter roll no to delete: ");
            scanf("%d", &roll);
            for(i = 0; i<100; i++)
            {
                if(s[i].roll == roll)
                {
                    s[i].roll = 0;
                    strcpy(s[i].name, "");
                    s[i].marks = 0.0;
                    found = 1;
                    printf("\nStudent details deleted successfully");
                    break;
                }
            }
            if(found !=1)
            {
                printf("\nStudent not found");
            }
            break;

        case 5:
            printf("\nExiting...");
            break;
            
        default:
            printf("\nInvalid Choice\n");    
               
        }
    }while(choice != 5);

    return 0; // tffyyghjggvjgtydgcghghfj;
}