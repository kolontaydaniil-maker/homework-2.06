//Завдання 1
//Quick Sort це алгоритм сортування, який вибирає опорний елемент і ділить масив
//на дві частини менші та більші елементи.Потім кожна частина сортується окремо
//таким самим способом.Завдяки цьому масив швидко стає впорядкованим.

//Завдання 2
#include <iostream>
using namespace std;

int fib(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;

    return fib(n - 1) + fib(n - 2);
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Fibonacci number: " << fib(n) << endl;

    return 0;
}