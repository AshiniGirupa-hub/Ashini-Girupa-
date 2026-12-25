#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Student {
    int id;
    char name[50];
    float mark;
    struct Student *next;
};

struct Student *head = NULL;

void addStudent() {
    struct Student *newNode = malloc(sizeof(struct Student));
    printf("Enter ID: ");
    scanf("%d", &newNode->id);
    printf("Enter Name: ");
    scanf("%s", newNode->name);
    printf("Enter Mark: ");
    scanf("%f", &newNode->mark);
    newNode->next = head;
    head = newNode;
    printf("Student Added Successfully!\n");
}

void display() {
    struct Student *temp = head;
    if(temp == NULL) {
        printf("No Students Found!\n");
        return;
    }
    printf("\nID\tName\tMark\n");
    while(temp != NULL) {
        printf("%d\t%s\t%.2f\n", temp->id, temp->name, temp->mark);
        temp = temp->next;
    }
}

void search() {
    int id, found = 0;
    printf("Enter ID to Search: ");
    scanf("%d", &id);
    struct Student *temp = head;
    while(temp != NULL) {
        if(temp->id == id) {
            printf("Found: %d %s %.2f\n", temp->id, temp->name, temp->mark);
            found = 1;
            break;
        }
        temp = temp->next;
    }
    if(!found) printf("Student Not Found!\n");
}

void deleteStudent() {
    int id;
    printf("Enter ID to Delete: ");
    scanf("%d", &id);
    struct Student *temp = head, *prev = NULL;
    while(temp != NULL && temp->id != id) {
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL) {
        printf("Student Not Found!\n");
        return;
    }
    if(prev == NULL) head = temp->next;
    else prev->next = temp->next;
    free(temp);
    printf("Deleted Successfully!\n");
}

int main() {
    int choice;
    while(1) {
        printf("\n1.Add  2.Display  3.Search  4.Delete  5.Exit\n");
        printf("Enter Choice: ");
        scanf("%d", &choice);
        switch(choice) {
            case 1: addStudent(); break;
            case 2: display(); break;
            case 3: search(); break;
            case 4: deleteStudent(); break;
            case 5: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
    return 0;
}
