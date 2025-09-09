#include <iostream>

void printInt(const int& v)
{
    std:: cout << "v == " <<  v << std:: endl;
}
int main (int argc, char const *argv[])
{
    const int a (20);

    std :: string s {"this is a string"};

    printInt (s.length());

    return 0;
    
}