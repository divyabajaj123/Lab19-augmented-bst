#include <iostream>
using namespace std;
#include <vector>
class BST{

    public:
    BST();
    ~BST();
    int size();
    int height();

    void insert(int value);
    bool search(int value);

    void inorderTraversal();
    void preorderTraversal();
    void postorderTraversal();
    void levelorderTraversal();

    bool validateBST();
    // returns true if tree is a binary search tree
    /*
        for this ofcourse my insert function is inserting correctly. however, you need to write the logic such that it returns false, if insert was wrong.
    */

    int findMin(); // returns smallest value in the tree. if tree is empty, return -1
    int findMax(); // returns highest value in the tree. if tree is empty, return -1

    void flattenTreeToSortedVector(vector<int> &v);

    private:
    class Node{
        public:
        int data;
        Node* left;
        Node* right;

    };

    Node* root;
    void deleteNodes(Node* p);
    void insertNode(Node* &p, int value);
    int computeSize(Node* p);
    int computeHeight(Node* p);
    bool searchTree(Node* p, int value);
    void inorderTraversalR(Node* p);
    void preorderTraversalR(Node* p);
    void postorderTraversalR(Node* p);

    friend BST* makeInvalidTree(); // don't modify this line
};