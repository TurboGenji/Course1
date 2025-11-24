#include <iostream>

using namespace std;

int main()
{
    setlocale(LC_CTYPE, "Rus");
    int s, u;
    char c;

    cout << "Symbol: ";
    cin >> c; // ввод символа

    for (int u = 0; u < 11; u++) { //Стрелка вверх
        if (u == 2) { //указатель стрелки состоит из равнобедренного треугольника со сторонми 3 и 5, где 5 - основание,  3 - ребро
            for (int s = 0; s < 4; s++) { //делаем основание
                cout << c;
            }
            cout << c << endl;
        }
        if (u == 1) {
            cout << " ";
            for (int s = 0; s < 2; s++) { //Делаем ребра
                cout << c;
            }
            cout << c << endl;
        }
        if (u > 2 || u == 0) {
            cout << "  " << c << endl;
        }
    }

    for (int u = 0; u < 5; u++) //стрелка вправо
    {
        if (u == 0 || u == 4) { //верхняя и нижняя часть треугольника стрелки
            cout << "        " << c << endl;
        }
        if (u == 1 || u == 3) {
            for (int s = 0; s < 8; s++) {
                cout << " ";
            }
            cout << c << c << endl;
        }
        if (u == 1) { //палка стрелки
            for (int s = 0; s < 10; s++) {
                cout << c;
            }
            cout << c << endl;
        }
    }

    for (int u = 0; u < 11; u++) { //Стрелка вниз
        if (u == 9) { //достигнув второй точки мы рисуем здесь треугольник
            cout << " ";
            for (int s = 0; s < 2; s++) {
                cout << c;
            }
            cout << c << endl;
        }
        if (u == 8) {
            for (int s = 0; s < 4; s++) {
                cout << c;
            }
            cout << c << endl;
        }
        if (u < 8 || u == 10) {
            cout << "  " << c << endl;
        }
    }
    for (int u = 0; u < 5; u++) //стрелка влево
    {
        if (u == 0 || u == 4) { //стрелка
            cout << "  " << c << endl;
        }
        if (u == 1 || u == 3) {
            cout << " " << c << c << endl;
        }
        if (u == 1) { //палка стрелки
            for (int s = 0; s < 10; s++) {
                cout << c;
            }
            cout << c << endl;
        }
    }

    system("pause");
    return 0;
}