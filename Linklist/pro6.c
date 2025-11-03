#include <stdio.h>
#include <malloc.h>

struct link_list
{
    int data;
    struct link_list *next;
};

typedef struct link_list Node;
Node *start = NULL;
int num;

void create(Node *);
void display(Node *); // function prototype
void delfirst(Node *);
void dellast(Node *);
// void insertn(Node *);

int main()
{
    int ch;
    // start = (Node *)malloc(sizeof(Node));
    do
    {
        printf("press 1for create:\n");
        printf("press 2for Display:\n");
        printf("\npress 3 for delete first node:\n");
        printf("")
        printf("enter your choice:\n");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            create(start);
            break;
        case 2:
            printf("\n created list is as follows:\n");
            display(start);
            break;
        case 3:
            delfirst(start);
            break;
        default:
            ch = 0;
        }
    } while (ch != 0);
    return 0;
}
void create(Node *ptr)
{
    int ch, num = 0;
    if (start == NULL)
    {
        start = (Node *)malloc(sizeof(Node));
        ptr = start;
    }
    do
    {
        printf("\nInput the values of the node:%d:", (num + 1));
        printf("enter your data:");
        scanf("%d", &ptr->data);

        printf("\nfor continue press 1:");
        scanf("%d", &ch);
        if (ch == 1)
        {
            ptr->next = (Node *)malloc(sizeof(Node));
            ptr = ptr->next;
        }
        num++;
    } while (ch == 1);
    ptr->next = NULL;
    printf("\n Total nodes =%d", num);
}
void display(Node *ptr)
{
    int ch;
    while (ptr != NULL)
    {
        printf("%d\n", ptr->data);
        ptr = ptr->next;
    }
}
void delfirst(Node *ptr)
{
    if (start == NULL)
    {
        printf("List is Emplty");
    }
    else
    {
        start = ptr->next;
        free(ptr);
    }
}
void dellast(Node *ptr)
{
    if(start==NULL)
    {
        printf("List is Empty");
    }else{
        while(ptr->next!=NULL)
        {
            ptr=ptr->next;
        }
        ptr->next=NULL;
    }
}