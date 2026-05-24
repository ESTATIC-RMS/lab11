#include <iostream>
#include <stack>
using namespace std;

/*
Maine postfix expression ko stack ke through tree me convert kiya.
Operands ko push kiya aur operator aane par 2 nodes pop karke tree banaya.
End me root mil gaya.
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
    if (root == NULL)
    {
        return;
    }

    if (root->left != NULL || root->right != NULL) cout << "(";

    printInfix(root->left);
    cout << root->data;
    printInfix(root->right);

    if (root->left != NULL || root->right != NULL) cout << ")";
}

void printPrefix(ExprNode* root)
{
    if (root == NULL)
    {
        return;
    }

    cout << root->data << " ";
    printPrefix(root->left);
    printPrefix(root->right);
}

void printPostfix(ExprNode* root)
{
    if (root == NULL)
    {
        return;
    }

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
    stack<ExprNode*> st;

    char postfix[] = { '3','5','+','8','2','-','*' };
    int n = 7;

    for (int i = 0; i < n; i++)
    {
        char ch = postfix[i];

        if (ch != '+' && ch != '-' && ch != '*')
        {
            ExprNode* node = new ExprNode();
            node->data = ch;
            node->left = node->right = NULL;
            st.push(node);
        }
        else
        {
            ExprNode* right = st.top(); st.pop();
            ExprNode* left = st.top(); st.pop();

            ExprNode* op = new ExprNode();
            op->data = ch;

            op->left = left;
            op->right = right;

            st.push(op);
        }
    }

    ExprNode* root = st.top();

    cout << "Infix Expression: ";
    printInfix(root);

    cout << "\nPrefix Expression: ";
    printPrefix(root);

    cout << "\nPostfix Expression: ";
    printPostfix(root);

    cout << "\nFinal Answer: " << evaluate(root);

    return 0;
}