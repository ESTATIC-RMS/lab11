#include <iostream>
using namespace std;

/*
Maine sabse pehle Node class banayi jisme data, left aur right pointers rakhe.
Uske baad maine manually nodes create kiye aur unko diagram ke mutabiq connect kiya.
Phir maine root node, uske children aur saare leaf nodes print karwaye.
*/

class Node
{
public:
    int data;
    Node* left;
    Node* right;
};

void printLeafNodes(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    if (root->left == NULL && root->right == NULL)
    {
        cout << root->data << " ";
    }

    printLeafNodes(root->left);
    printLeafNodes(root->right);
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

    cout << "Root Node: " << root->data << endl;
    cout << "Left Child of Root: " << root->left->data << endl;
    cout << "Right Child of Root: " << root->right->data << endl;

    cout << "Leaf Nodes: ";
    printLeafNodes(root);

    return 0;
}