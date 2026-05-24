#include <iostream>
#include <stack>
using namespace std;

/*
Maine DFS traversal ke liye stack use kiya.
Root node ko stack me push kiya aur har iteration me top node ko print kiya.
Left child ko pehle visit karne ke liye right child ko pehle push kiya.
*/

class Node
{
public:
    int data;
    Node* left;
    Node* right;
};

void DFS(Node* root)
{
    if (root == NULL)
    {
        return;
    }

    stack<Node*> s;

    s.push(root);

    while (!s.empty())
    {
        Node* temp = s.top();
        s.pop();

        cout << temp->data << " ";

        if (temp->right != NULL)
        {
            s.push(temp->right);
        }

        if (temp->left != NULL)
        {
            s.push(temp->left);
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

    cout << "DFS Traversal: ";
    DFS(root);

    return 0;
}