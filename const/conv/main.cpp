# include <iostream>

void printByte(unsigned const int& v)
{
    std:: cout << "v == " << (unsigned int)(v) << std:: endl;
}

void swap (unsigned char& a, unsigned char& b)
{
    a^=b;
    b^=a;
    a^=b;
}

int main (int argc, char const *argv[])
{
    unsigned char a {20};

    unsigned char b {30};

    swap (a,b);

    printByte(b);
    printByte(a);

    //b=256;



    return 0;
}