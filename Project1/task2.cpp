#include <iostream>
using namespace std;

/*
Maine same binary tree ko use kiya aur recursive traversal functions banaye.
Inorder traversal me Left -> Root -> Right follow kiya.
Preorder traversal me Root -> Left -> Right follow kiya.
*/

class Node
{
public:
    int data;
    Node* left;
    Node* right;
};

void inorder(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

int main()
{
    Node* root = new Node();
    Node* n20 = new Node();
    Node* n60 = new Node();
    Node* n10 = new Node();
    Node* n30 = new Node();
    Node* n50 = new Node();
    Node* n70 = new Node();

    root->data = 40;
    root->left = n20;
    root->right = n60;

    n20->data = 20;
    n20->left = n10;
    n20->right = n30;

    n60->data = 60;
    n60->left = n50;
    n60->right = n70;

    n10->data = 10;
    n10->left = NULL;
    n10->right = NULL;

    n30->data = 30;
    n30->left = NULL;
    n30->right = NULL;

    n50->data = 50;
    n50->left = NULL;
    n50->right = NULL;

    n70->data = 70;
    n70->left = NULL;
    n70->right = NULL;

    cout << "Inorder Traversal: ";
    inorder(root);

    cout << endl;

    cout << "Preorder Traversal: ";
    preorder(root);

    return 0;
}