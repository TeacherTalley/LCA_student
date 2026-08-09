#include <iostream>
#include "BST.h"


int main()
{
    BST<int> intBST;

    intBST.insert(10);
    intBST.insert(5);
    intBST.insert(12);
    intBST.insert(4);
    intBST.insert(8);
    intBST.insert(6);
    intBST.insert(7);
    intBST.insert(9);

    std::cout << "The LCA of 5 and 12 is: " << intBST.lca(5,12);

    
}
