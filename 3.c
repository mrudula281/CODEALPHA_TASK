#include<stdio.h>
#include<stdlib.h>
#include<string.h>

typedef struct student
{
    int rollno;
    char name[20];
    float marks;
    struct student *next;
} SLL;

void addbegin(SLL **);
void deletenode(SLL **);
void updatenode(SLL **);
void searchnode(SLL *);
void display(SLL *);
void savefile(SLL *);
void loadfile(SLL **);

int main()
{
    SLL *headptr = NULL;
    int op;

    loadfile(&headptr);   // Load existing data

    while(1)
    {
        printf("\nEnter your choice\n");
        printf("1.Add 2.Delete 3.Update 4.Search 5.Display 6.Exit\n");
        scanf("%d",&op);

        switch(op)
        {
            case 1: addbegin(&headptr); break;
            case 2: deletenode(&headptr); break;
            case 3: updatenode(&headptr); break;
            case 4: searchnode(headptr); break;
            case 5: display(headptr); break;
            case 6: savefile(headptr); exit(0);
            default: printf("Invalid option\n");
        }
    }
    return 0;
}

void addbegin(SLL **ptr)
{
    SLL *new = malloc(sizeof(SLL));

    printf("Enter Roll No: ");
    scanf("%d",&new->rollno);

    printf("Enter Name: ");
    scanf("%s",new->name);

    printf("Enter Marks: ");
    scanf("%f",&new->marks);

    new->next = *ptr;
    *ptr = new;

    printf("Student added successfully!\n");
}

void deletenode(SLL **ptr)
{
    if(*ptr == NULL)
    {
        printf("List is empty!\n");
        return;
    }

    int roll;
    printf("Enter roll number to delete: ");
    scanf("%d",&roll);

    SLL *temp = *ptr, *prev = NULL;

    while(temp)
    {
        if(temp->rollno == roll)
        {
            if(prev == NULL)
                *ptr = temp->next;
            else
                prev->next = temp->next;

            free(temp);
            printf("Record deleted!\n");
            return;
        }
        prev = temp;
        temp = temp->next;
    }

    printf("Record not found!\n");
}

void updatenode(SLL **ptr)
{
    int roll;
    printf("Enter roll number to update: ");
    scanf("%d",&roll);

    SLL *temp = *ptr;

    while(temp)
    {
        if(temp->rollno == roll)
        {
            printf("Enter new name: ");
            scanf("%s",temp->name);

            printf("Enter new marks: ");
            scanf("%f",&temp->marks);

            printf("Record updated!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Record not found!\n");
}

void searchnode(SLL *ptr)
{
    int roll;
    printf("Enter roll number to search: ");
    scanf("%d",&roll);

    while(ptr)
    {
        if(ptr->rollno == roll)
        {
            printf("Found: Roll=%d Name=%s Marks=%.2f\n",
                   ptr->rollno, ptr->name, ptr->marks);
            return;
        }
        ptr = ptr->next;
    }

    printf("Record not found!\n");
}

void display(SLL *ptr)
{
    if(ptr == NULL)
    {
        printf("No records found!\n");
        return;
    }

    printf("\nStudent Records:\n");

    while(ptr)
    {
        printf("Roll=%d Name=%s Marks=%.2f\n",
               ptr->rollno, ptr->name, ptr->marks);
        ptr = ptr->next;
    }
}

void savefile(SLL *ptr)
{
    FILE *fp = fopen("students.txt","wb");

    while(ptr)
    {
        fprintf(fp,"%d %s %.2f\n",ptr->rollno,ptr->name,ptr->marks);
        ptr = ptr->next;
    }

    fclose(fp);
}

void loadfile(SLL **ptr)
{
    FILE *fp = fopen("students.txt","rb");
    if(fp == NULL)
        return;

    while(1)
    {
        SLL *new = malloc(sizeof(SLL));
        if(fscanf(fp,"%d %s %f",&new->rollno,new->name,&new->marks) != 3)
        {
            free(new);
            break;
        }

        new->next = *ptr;
        *ptr = new;
    }

    fclose(fp);
}

