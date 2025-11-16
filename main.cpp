#include <iostream>
#include <string>
using namespace std;
class Transport
{
private:
    string name;
    int speed;
    string color;
    int capacity;

public:
    Transport() {}
    Transport(string n, int s, string c, int cap)
    {
        name = n;
        speed = s;
        color = c;
        capacity = cap;
    }
    void Print()
    {
        cout << "Название: " << name
             << "\nСкорость: " << speed
             << "\nЦвет: " << color
             << "\nКоличество мест: " << capacity << endl;
    }
    Transport() {}
};
class Truck : public Transport
{
    double capacity;
public:
    Truck() {}
    Truck(string n, int s, string c, int cap, double load)
        : Transport(n, s, c, cap), capacity(load) {}
    void Print()
    {
        Transport::Print();
        cout << "Грузоподъёмность: " << capacity << " тонн\n";
    }
};
class Airplane : public Transport
{
    int hours_in_air;
    string wings_type;
    string turbines_type;

public:
    Airplane() {}
    Airplane(string n, int s, string c, int cap,
             int h, string wings, string turb)
        : Transport(n, s, c, cap),
          hours_in_air(h), wings_type(wings), turbines_type(turb) {}

    void Print()
    {
        Transport::Print();
        cout << "Часы в воздухе: " << hours_in_air
             << "\nТип крыльев: " << wings_type
             << "\nТип турбин: " << turbines_type << "\n";
    }
};
class Ship : public Transport
{
    int dives;
    int hours_underwater;
    string hull_type;

public:
    Ship() {}

    Ship(string n, int s, string c, int cap,
         int d, int h, string hull)
        : Transport(n, s, c, cap),
          dives(d), hours_underwater(h), hull_type(hull) {}

    void Print()
    {
        Transport::Print();
        cout << "Количество выходов: " << dives
             << "\nЧасы под водой: " << hours_underwater
             << "\nТип корпуса: " << hull_type << "\n";
    }
};
class Car : public Transport
{
    string engine_type;
public:
    Car() {}

    Car(string n, int s, string c, int cap, string eng)
        : Transport(n, s, c, cap), engine_type(eng) {}

    void Print()
    {
        Transport::Print();
        cout << "Тип двигателя: " << engine_type << "\n";
    }
};
class Bike : public Transport
{
    bool shock_absorber;
public:
    Bike() {}

    Bike(string n, int s, string c, int cap, bool shock)
        : Transport(n, s, c, cap), shock_absorber(shock) {}

    void Print()
    {
        Transport::Print();
        cout << "Наличие амортизатора: "
             << (shock_absorber "Да" : "Нет") << "\n";
    }
};
int main()
{
    Car c("BMW X5", 250, "Черный", 5, "Бензиновый");
    Bike b("GT Avalanche", 40, "Жёлтый", 1, true);
    Tank t("T-90", 60, "Зелёный", 3, 800, 125);
    cout << "auto\n";
    c.Print();
    cout << "\nbike\n";
    b.Print();
    return 0;
}
