#include <iostream>

int Policz(int a, int b) {
    return a+b;
}
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    std::cout << "Hello and welcome to " << std::endl;
    std::cout << "W pierwszym branczu: 2+3 ="<<Policz(1, 2) << std::endl;
    return 0;
}
