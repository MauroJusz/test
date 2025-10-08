#include <iostream>

int main()
{
    std::cout << "Hello World!\n";
    std::cout << "Podaj liczbe od 1 do 10!\n";
    int x;
    std::cin >> x;
    if (x == 3) {
        std::cout << "Wygrales! :)\n";
    }
    else {
        std::cout << "Nie wygrales! :( \n";
    }
}

