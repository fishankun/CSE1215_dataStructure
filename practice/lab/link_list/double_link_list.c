#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct Student{
    char name[100];
    int roll;
    float cgpa;

    struct Student* next_link;
    struct Student* prev_link;
} Student;

void free_students(Student *s){
    if(s == NULL){
        free(s);
        return;
    }
    free_students(s->next_link);
    free(s);
}

int main(){
    int choice;
    Student *temp = malloc(sizeof(Student));
    Student *a = temp;

    a->prev_link = NULL;

    do{
        Student *current = a;

        char name[100];
        printf("Name: ");
        scanf("%s", name);
        strcpy(current->name, name);

        printf("Roll: ");
        scanf("%d", &current->roll);

        printf("CGPA: ");
        scanf("%f", &current->cgpa);

        a = malloc(sizeof(Student));

        printf("Do you want to add more?(1/0)");
        scanf("%d", &choice);
        if(choice == 0){
            a->prev_link = current;
            current->next_link = NULL;
        }
        else{
            a->prev_link = current;
            current->next_link = a;
        }
    }while(choice != 0);

    while(temp != NULL){
        printf("Name: %s\n", temp->name);
        printf("Roll: %d\n", temp->roll);
        printf("CGPA: %.2f\n\n", temp->cgpa);
        printf("Previous link: %u\n", (void*)temp->prev_link);
        printf("Current link: %u\n", (void*)temp);
        printf("Next link: %u\n\n", (void*)temp->next_link);

        temp = temp->next_link;
    }

    free_students(temp);

    return 0;
}