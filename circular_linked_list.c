#include <stdio.h>
#include <stdlib.h>

//---------------------------------------------code with uttram kumar---------------------------------------------------------------------
// LAB works on linked list operation
// Circular linked list
typedef struct nodetype
{
  int info;
  struct nodetype *next;
} node;

node *head = NULL;

void display()
{
  if (head == NULL)
  {
    printf("List is empty\n");
    return;
  }

  node *temp = head;
  do
  {
    printf("%d -> ", temp->info);
    temp = temp->next;
  } while (temp != head);
  printf("(back to head)\n");
}

int main()
{
  node *ptr, *p;
  int ele, ch, x;

  printf("Enter info of head node : ");
  scanf("%d", &ele);
  head = (node *)malloc(sizeof(node));
  head->info = ele;
  head->next = head; // Making it circular

  do
  {
    printf("\n1. Insert at beginning\n2. Insert at end\n3. Insert at middle\n4. Display\n5. Delete at start\n6. Delete at end\n7. Delete after element\n8. Exit\n");
    printf("Enter your choice : ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1: // Insert at beginning
      printf("Insert at beginning element: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;
      p = head;
      while (p->next != head) // go to last node
        p = p->next;
      ptr->next = head;
      p->next = ptr;
      head = ptr;
      break;

    case 2: // Insert at end
      printf("Insert at end element: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;
      ptr->next = head;
      p = head;
      while (p->next != head)
        p = p->next;
      p->next = ptr;
      break;

    case 3: // Insert after given element
      printf("Enter element to insert: ");
      scanf("%d", &ele);
      ptr = (node *)malloc(sizeof(node));
      ptr->info = ele;

      printf("Enter element after which to insert: ");
      scanf("%d", &x);
      p = head;
      do
      {
        if (p->info == x)
          break;
        p = p->next;
      } while (p != head);

      if (p->info == x)
      {
        ptr->next = p->next;
        p->next = ptr;
      }
      else
      {
        printf("Element %d not found in list\n", x);
        free(ptr);
      }
      break;

    case 4: // Display
      display();
      break;

    case 5: // Delete from start
      if (head == NULL)
      {
        printf("List is empty\n");
      }
      else if (head->next == head) // only one node
      {
        printf("Deleted: %d\n", head->info);
        free(head);
        head = NULL;
      }
      else
      {
        p = head;
        while (p->next != head) // go to last node
          p = p->next;
        ptr = head;
        head = head->next;
        p->next = head;
        printf("Deleted: %d\n", ptr->info);
        free(ptr);
      }
      break;

    case 6: // Delete from end
      if (head == NULL)
      {
        printf("List is empty.\n");
      }
      else if (head->next == head)
      {
        printf("Deleted element: %d\n", head->info);
        free(head);
        head = NULL;
      }
      else
      {
        p = head;
        while (p->next->next != head)
          p = p->next;
        ptr = p->next;
        p->next = head;
        printf("Deleted element: %d\n", ptr->info);
        free(ptr);
      }
      break;

    case 7: // Delete after a given element
      if (head == NULL)
      {
        printf("List is empty.\n");
      }
      else
      {
        printf("Enter the element after which you want to delete: ");
        scanf("%d", &ele);

        p = head;
        do
        {
          if (p->info == ele)
            break;
          p = p->next;
        } while (p != head);

        if (p->info != ele)
        {
          printf("Element %d not found in the list.\n", ele);
        }
        else if (p->next == head)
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

  return 0;
}
