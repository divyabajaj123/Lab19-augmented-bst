#define CATCH_CONFIG_MAIN
#include "catch.hpp"

#include "bst.h"

BST* makeInvalidTree()
{
    BST* b = new BST();
    b->root = new BST::Node{10, nullptr, nullptr};
    b->root->left = new BST::Node{5, nullptr, nullptr};
    b->root->right = new BST::Node{15, nullptr, nullptr};
    b->root->right->left = new BST::Node{6, nullptr,nullptr};

    return b;
}

BST* makeValidTree()
{
    BST* b = new BST();
    b->insert(10);
    b->insert(5);
    b->insert(15);
    b->insert(6);
    return b;
}

TEST_CASE("validate-bst")
{
    BST* valid = makeValidTree();
    REQUIRE(valid->validateBST() == true);
    delete valid;

    BST* invalid = makeInvalidTree();
    REQUIRE(invalid->validateBST() == false);
    delete invalid;
}

TEST_CASE("find-min")
{
    BST empty;
    REQUIRE(empty.findMin() == -1);

    BST* b = makeValidTree();
    REQUIRE(b->findMin() == 5);
    delete b;
}

TEST_CASE("find-max")
{
    BST empty;
    REQUIRE(empty.findMax() == -1);

    BST* b = makeValidTree();
    REQUIRE(b->findMax() == 15);
    delete b;
}

TEST_CASE("flatten-tree-to-sorted-vector")
{
    BST* b = makeValidTree();

    vector<int> values;
    b->flattenTreeToSortedVector(values);

    REQUIRE(values.size() == 4);
    REQUIRE(values[0] == 5);
    REQUIRE(values[1] == 6);
    REQUIRE(values[2] == 10);
    REQUIRE(values[3] == 15);

    delete b;
}