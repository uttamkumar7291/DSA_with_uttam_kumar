#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

//---------------------------------------------code with uttam kumar-----------------------------------------------------------------------------
// Binary Tree Operations: Insertion, deletion, Preorder, Postorder, Inorder Traversals, display of binary tree, height of tree, total number of nodes and search element in binary tree.
typedef struct nodetype
{
  int info;
  struct nodetype *left;
  struct nodetype *right;
} node;

node *root = NULL;

void preorder(node *p)
{
  if (p != NULL)
  {
    printf("%d ", p->info);
    preorder(p->left);
    preorder(p->right);
  }
}
void postorder(node *p)
{
  if (p != NULL)
  {
    postorder(p->left);
    postorder(p->right);
    printf("%d ", p->info);
  }
}
void inorder(node *p)
{
  if (p != NULL)
  {
    inorder(p->left);
    printf("%d ", p->info);
    inorder(p->right);
  }
}

void insert(int ele)
{
  node *p, *pre;
  node *ptr = (node *)malloc(sizeof(node));
  ptr->info = ele;
  ptr->left = NULL;
  ptr->right = NULL;

  if (root == NULL)
  {
    root = ptr;
    return;
  }

  p = root;
  pre = NULL;

  while (p != NULL)
  {
    pre = p;
    if (ele == p->info)
    {
      printf("Duplicate element not allowed\n");
      free(ptr);
      return;
    }
    else if (ele < p->info)
      p = p->left;
    else
      p = p->right;
  }

  if (ele < pre->info)
    pre->left = ptr;
  else
    pre->right = ptr;
}

int pred(node *p1)
{
  p1 = p1->left;
  while (p1->right != NULL)
  {
    p1 = p1->right;
  }
  return p1->info;
}

void deleteNode(int x)
{
  node *p, *pre;
  int ch;

  if (root == NULL)
  {
    
    printf("Tree is empty\n");
    return;
  }

  p = root;
  pre = NULL;

  while (p != NULL && p->info != x)
  {
    pre = p;
    if (x < p->info)
      p = p->left;
    else
      p = p->right;
  }

  if (p == NULL)
  {
    printf("Element not found\n");
    return;
  }

  if (p->left == NULL && p->right == NULL)
  {
    ch = 1;
  }
  else if (p->left != NULL && p->right != NULL)
  {
    ch = 3;
  }
  else
  {
    ch = 2;
  }

  switch (ch)
  {
  case 1:
    if (pre == NULL)
    {
      root = NULL;
    }
    else if (p == pre->left)
      pre->left = NULL;
    else
      pre->right = NULL;
    free(p);
    break;

  case 2:
    if (p == pre->left)
    {
      if (p->left != NULL)
        pre->left = p->left;
      else
        pre->left = p->right;
    }
    else
    {
      if (p->left != NULL)
        pre->right = p->left;
      else
        pre->right = p->right;      
    }
    free(p);
    break;

  case 3:
  
    int temp = pred(p);
    p->info = temp;  
    break;
  }
  }

bool Search(int ele)
{
  node *p;
  p = root;
  while (p != NULL)
  {
    if (p->info == ele)
    {
      return true;
    }
    else if (ele < p->info)
    {
      p = p->left;
    }
    else
    {
      p = p->right;
    }
  }
  return false;
}
// Function to calculate height of tree
int height(node *root) {
    if (root == NULL) return 0;
    int lh = height(root->left);
    int rh = height(root->right);
    return (lh > rh ? lh : rh) + 1;
}

// Print nodes level by level (helper)
void printCurrentLevel(node *root, int level, int space) {
    if (root == NULL) {
        for (int i = 0; i < space; i++) printf(" ");
        printf("   "); // empty space for missing node
        return;
    }
    if (level == 1) {
        for (int i = 0; i < space; i++) printf(" ");
        printf("%d", root->info);
        for (int i = 0; i < space; i++) printf(" ");
    } else if (level > 1) {
        printCurrentLevel(root->left, level - 1, space/2);
        printCurrentLevel(root->right, level - 1, space/2);
    }
}

// Main function to print tree like pyramid
void displayPyramid(node *root) {
    int h = height(root);
    int space = pow(2, h); // initial spacing
    for (int i = 1; i <= h; i++) {
        printCurrentLevel(root, i, space/2);
        printf("\n\n"); // new level
    }
}

int heightOfTree(node *node) {
    if (node == NULL)
        return 0;
    else {
        int lHeight = heightOfTree(node->left);
        int rHeight = heightOfTree(node->right);
        if (lHeight > rHeight)
            return(lHeight + 1);
        else return(rHeight + 1);
    }
}

int totalNodes(node* node) {
    if (node == NULL)
        return 0;
    else
        return(totalNodes(node->left) + totalNodes(node->right) + 1);
}


int main()
{
  int ele, ch, x;

  printf("Enter info of root node : ");
  scanf("%d", &ele);
  insert(ele);

  do
  {
    printf("\n1. Insert node element\n2. Preorder traversal\n3. postorder traversal\n4. inorder traversal\n5. Search Binary Tree\n6. deletion node element\n7. display\n8. height of tree\n9. Total number of nodes\n10. exit program\n");
    printf("Enter your choice : ");
    scanf("%d", &ch);

    switch (ch)
    {
    case 1:
      printf("Enter node element : ");
      scanf("%d", &ele);
      insert(ele);
      break;

    case 2:
      printf("Preorder Traversal: ");
      preorder(root);
      printf("\n");
      break;

    case 3:
      printf("postorder Traversal: ");
      postorder(root);
      printf("\n");
      break;

    case 4:
      printf("inorder Traversal: ");
      inorder(root);
      printf("\n");
      break;

    case 5:
      printf(" Enter the Search element ");
      scanf("%d", &ele);
      if (Search(ele))
      {
        printf("Element %d found in the tree\n", ele);
      }
      else
      {
        printf("Element %d not found in the tree\n", ele);
      }
      break;

    case 6:
      printf("Enter the delete node element : ");
      scanf("%d", &x);
      deleteNode(x);
      break;

    case 7: 
      printf("Tree is : \n"); 
      displayPyramid(root);
      break;

    case 8:
      printf("height of tree is : %d\n", heightOfTree(root));
      break;
    
    case 9:
      printf("Total number of nodes is : %d\n", heightOfTree(root));
      break;  

    case 10:
      printf("Exiting...\n");
      break;      

    default:
      printf("Invalid choice!\n");
    }
  } while (ch != 10);

  return 0;
}
