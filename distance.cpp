// distance.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//

#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "ru");
    int distance_ab, distance_bc, massa;

    cout << "Введите расстояние между пунктом А и В: ";
    cin >> distance_ab;
    cout << "Введите расстояние между пунктом В и С: ";
    cin >> distance_bc;
    cout << "Введите массу груза в кг: ";
    cin >> massa;

    if (distance_ab == 0 || distance_bc == 0)
    {
        cout << "Расстоние не может быть = 0." << endl;
    }
    else
    {

        if (massa <= 0)
        {
            cout << "Самолет не полетит при массе груза  = 0." << endl;
        }
        else if (massa <= 500)
        {
            cout << "Количества топлива для дозаправки в пункте В: " << distance_bc * 1 << endl;
        }
        else if (massa <= 1000)
        {
            cout << "Количества топлива для дозаправки в пункте В:" << distance_bc * 4 << endl;
        }
        else if (massa <= 1500)
        {
            cout << "Количества топлива для дозаправки в пункте В:" << distance_bc * 7 << endl;
        }
        else if (massa <= 2000)
        {
            cout << "Количества топлива для дозаправки в пункте В:" << distance_bc * 9 << endl;
        }
        else
        {
            cout << "Перегруз" << endl;
        }
    }
    return 0;
}