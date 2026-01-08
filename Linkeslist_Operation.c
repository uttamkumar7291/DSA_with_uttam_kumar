#include <stdio.h>
#include <stdlib.h>
//---------------------------------------------code with uttam kumar---------------------------------------------------------------------
// LAB works on linked list operation
// singly linked list
typedef struct nodetype
{
  int info;
  struct nodetype *next;
} node;


node *head = NULL;

void display()
{
  node *temp = head;
  while (temp != NULL)
  {
    printf("%d -> ", temp->info);
    temp = temp->next;
  }
  printf("NULL\n");
}

void main()
{
  node *ptr, *p;
  int ele, ch, x;

  printf("Enter info of head node : ");
  scanf("%d", &ele);
  head = (node *)malloc(sizeof(node));
  head->info = ele;
  head->next = NULL;

  do
  {
    printf("\n1. Insert at beginning\n2. Insert at end\n3. Insert at middle\n4. Display\n5. delete at start\n6. delete at end\n7.delete at middle\n8.exit\n");
    printf("Enter your choice : ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
      printf("Enter element: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;
      ptr->next = head;
      head = ptr;
      break;

    case 2:
      printf("Enter element: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;
      ptr->next = NULL;
      p = head;
      while (p->next != NULL)
      {
        p = p->next;
      }
      p->next = ptr;
      break;

    case 3:
      printf("Enter element: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;
      ptr->next = NULL;
      printf("Enter element after which to insert: ");
      scanf("%d", &x);
      p = head;
      while (p != NULL && p->info != x)
      {
        p = p->next;
      }
      if (p != NULL)
      {
        ptr->next = p->next;
        p->next = ptr;
      }
      else
      {  
        printf("Element %d not found in list\n", x);
      }
      break;

    case 4:
      display();
      break;

    // Delete from start
    case 5:
      if (head == NULL)
      {
        printf("List is empty.\n");
      }
      else
      {
        ptr = head;
        head = head->next;
        printf("Deleted element: %d\n", ptr->info);
        free(ptr);
      }
      break;

    // Delete from end
    case 6:
      if (head == NULL)
      {
        printf("List is empty.\n");
      }
      else if (head->next == NULL)
      {
        printf("Deleted element: %d\n", head->info);
        free(head);
        head = NULL;
      }
      else
      {
        p = head;
        while (p->next->next != NULL)
        {
          p = p->next;
        }
        ptr = p->next;.
        printf("Deleted element: %d\n", ptr->info);
        free(ptr);
        p->next = NULL;
      }
      break;

    // Delete after a given element
    case 7:
      if (head == NULL)
      {
        printf("List is empty.\n");
      }
      else
      {
        printf("Enter the element after which you want to delete: ");
        scanf("%d", &ele);

        p = head;
        while (p != NULL && p->info != ele)
        {
          p = p->next;
        }

        if (p == NULL)
        {
          printf("Element %d not found in the list.\n", ele);
        }
        else if (p->next == NULL)
        {
          printf("No node exists after element %d.\n", ele);
        }
        else
        {
          ptr = p->next;
          p->next = ptr->next;
          printf("Deleted element: %d\n", ptr->info);
          free(ptr);
        }
      }
      break;

    case 8:
      printf("Exiting...\n");
      break;

    default:
      printf("Invalid choice!\n");
    }
  } while (ch != 8);

  return;
}
