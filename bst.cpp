#include <queue>
#include "bst.h"

BST::BST()
{
    root = nullptr;
}

BST::~BST()
{
    // if(root == nullptr)
    //     return;
    // deleteNodes(root->left);
    // deleteNodes(root->right);
    // delete root;

    deleteNodes(root);
}

void BST::deleteNodes(Node* p)
{
    if(p == nullptr)
        return;
    deleteNodes(p->left);
    deleteNodes(p->right);
    delete p;
}

void BST::insert(int value)
{
    insertNode(root, value);
}

void BST::insertNode(Node* &p, int value)
{
    if(p == nullptr)
    {
        Node* n = new Node();
        n->data = value;
        n->left = nullptr;
        n->right = nullptr;
        p = n;
    }
    else if(value >= p->data) // duplicates go to the right subtree
        insertNode(p->right, value);
    else
        insertNode(p->left, value);
}

int BST::size()
{
    return computeSize(root);
}

int BST::computeSize(Node* p)
{
    if(p==nullptr)
        return 0;
    
    return 1 + computeSize(p->left) + computeSize(p->right);
}

int BST::height()
{
    return computeHeight(root);
}

int BST::computeHeight(Node* p)
{
    if(p==nullptr)
        return -1;
    
    return 1 + max(computeHeight(p->left), computeHeight(p->right));
}

bool BST::search(int value)
{
    return searchTree(root, value);
}

bool BST::searchTree(Node* p, int value)
{
    if(p == nullptr)
        return false;
    else if(p->data == value)
        return true;
    else if(p->data > value)
        return searchTree(p->left, value);
    else
        return searchTree(p->right, value);
}

void BST::inorderTraversal()
{
    inorderTraversalR(root);
    cout << endl;
}

void BST::inorderTraversalR(Node* p)
{
    if(p == nullptr)
        return;
    inorderTraversalR(p->left);
    cout << p->data << " ";
    inorderTraversalR(p->right);
}

void BST::preorderTraversal()
{
    preorderTraversalR(root);
    cout << endl;
}

void BST::preorderTraversalR(Node* p)
{
    if(p == nullptr)
        return;
    cout << p->data << " ";
    preorderTraversalR(p->left);
    preorderTraversalR(p->right);
}

void BST::postorderTraversal()
{
    postorderTraversalR(root);
    cout << endl;
}

void BST::postorderTraversalR(Node* p)
{
    if(p == nullptr)
        return;
    postorderTraversalR(p->left);
    postorderTraversalR(p->right);
    cout << p->data << " ";
}

void BST::levelorderTraversal()
{
    if(root == nullptr)
        return;
    queue<Node*> q;
    q.push(root);
    while(!q.empty())
    {
        Node* temp = q.front();
        cout << temp->data << " ";
        q.pop();
        if(temp->left != nullptr)
            q.push(temp->left);
        if(temp->right != nullptr)
            q.push(temp->right);
    }
    cout << endl;
}

// update the following method definitions

bool BST::validateBST()
{
    return false;
}

int BST::findMin()
{
    return -1;
}

int BST::findMax()
{
    return -1;
}

void BST::flattenTreeToSortedVector(vector<int> &v)
{
    
}


