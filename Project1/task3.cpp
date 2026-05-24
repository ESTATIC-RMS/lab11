#include <iostream>
#include <queue>
using namespace std;

/*
Maine BFS traversal ke liye queue use ki.
Sabse pehle root node ko queue me push kiya.
Uske baad har node ko print karke uske left aur right child queue me add kiye.
*/

class Node
{
public:
    int data;
    Node* left;
    Node* right;
};

void BFS(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    queue<Node*> q;

    q.push(root);

    while (!q.empty())
    {
        Node* temp = q.front();
        q.pop();

        cout << temp->data << " ";

        if (temp->left != NULL)
        {
            q.push(temp->left);
        }

        if (temp->right != NULL)
        {
            q.push(temp->right);
        }
    }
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

    cout << "BFS / Level-Order Traversal: ";
    BFS(root);

    return 0;
}