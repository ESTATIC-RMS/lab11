#include <iostream>
using namespace std;

/*
Maine expression tree banaya jisme operators internal nodes hain aur operands leaf nodes.
Har node me char use kiya gaya hai taake simple rahe.
Phir inorder, preorder, postorder traversal aur evaluation kiya.
*/

class ExprNode
{
public:
    char data;
    ExprNode* left;
    ExprNode* right;
};

void printInfix(ExprNode* root)
{
    if (root == NULL) return;

    if (root->left != NULL || root->right != NULL) cout << "(";

    printInfix(root->left);
    cout << root->data;
    printInfix(root->right);

    if (root->left != NULL || root->right != NULL) cout << ")";
}

void printPrefix(ExprNode* root)
{
    if (root == NULL) return;

    cout << root->data << " ";
    printPrefix(root->left);
    printPrefix(root->right);
}

void printPostfix(ExprNode* root)
{
    if (root == NULL) return;

    printPostfix(root->left);
    printPostfix(root->right);
    cout << root->data << " ";
}

int evaluate(ExprNode* root)
{
    if (root->left == NULL && root->right == NULL)
    {
        return root->data - '0';
    }

    int leftVal = evaluate(root->left);
    int rightVal = evaluate(root->right);

    if (root->data == '+') return leftVal + rightVal;
    if (root->data == '-') return leftVal - rightVal;
    if (root->data == '*') return leftVal * rightVal;

    return 0;
}

int main()
{
    ExprNode* mul = new ExprNode();
    ExprNode* plus = new ExprNode();
    ExprNode* minus = new ExprNode();
    ExprNode* n3 = new ExprNode();
    ExprNode* n5 = new ExprNode();
    ExprNode* n8 = new ExprNode();
    ExprNode* n2 = new ExprNode();

    mul->data = '*';
    plus->data = '+';
    minus->data = '-';

    n3->data = '3';
    n5->data = '5';
    n8->data = '8';
    n2->data = '2';

    mul->left = plus;
    mul->right = minus;

    plus->left = n3;
    plus->right = n5;

    minus->left = n8;
    minus->right = n2;

    n3->left = n3->right = NULL;
    n5->left = n5->right = NULL;
    n8->left = n8->right = NULL;
    n2->left = n2->right = NULL;

    cout << "Infix Expression: ";
    printInfix(mul);

    cout << "\nPrefix Expression: ";
    printPrefix(mul);

    cout << "\nPostfix Expression: ";
    printPostfix(mul);

    cout << "\nFinal Answer: " << evaluate(mul);

    return 0;
}