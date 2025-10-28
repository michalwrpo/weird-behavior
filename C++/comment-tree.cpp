// compare with comment-tree-error.cpp
#include <iostream>

int main() 
{
int x = 10;

/\
/\
x++;

std::cout << x << std::endl;
return 0;
}