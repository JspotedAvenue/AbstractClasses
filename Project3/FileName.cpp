#include <iostream>
#include <string>
using namespace std;

class Car
{
protected:
    string material;
    string color;
    double weight;
    double price;

public:
    Car() { weight = 0; price = 0; }
    Car(string _m, string _col, double _w, double _pr)
    {
        material = _m;
        color = _col;
        weight = _w;
        price = _pr;
    }

    void SetM(string m) { material = m; }
    void SetC(string col) { color = col; }
    void SetW(double w) { weight = w; }
    void SetP(double p) { price = p; }

    // string GetM() {return material;}
    // string GetC() {return color;}
    // double GetW() {return weight;}
    // double GetP() {return price;}

    // void Print() {
    //     cout << "Material: " << material << "\tColor: " << color << "\tWeight: " << weight << " kg" << "\tPrice: " << price << " $" << endl;
    // }

    virtual void Print() = 0;
    virtual string GetColor() = 0;
    virtual double GetSpeed() = 0;
    virtual ~Car() {}
};

class SportCar : public Car
{
    double maxSpeed;
    double acceleration;
    string driveType;
    bool hasTurbo;
    string bodyStyle;

public:

    SportCar() { maxSpeed = 0; acceleration = 0; hasTurbo = 0; }
    SportCar(string _m, string _col, double _w, double _pr, double _mxSp, double _acc, string _drT, bool _hT, string _bdStl)
    {
        material = _m;
        color = _col;
        weight = _w;
        price = _pr;
        maxSpeed = _mxSp;
        acceleration = _acc;
        driveType = _drT;
        hasTurbo = _hT;
        bodyStyle = _bdStl;
    }

    void SetM(double mxSp) { maxSpeed = mxSp; }
    void SetA(double acc) { acceleration = acc; }
    void SetD(string dT) { driveType = dT; }
    void SetT(bool hT) { hasTurbo = hT; }
    void SetB(string bS) { bodyStyle = bS; }

    void Print() {
        cout << "SportCar:" << endl;
        cout << " Material: " << material << endl;
        cout << " Color: " << color << endl;
        cout << " Weight: " << weight << " kg" << endl;
        cout << " Price: " << price << " $" << endl;
        cout << " MaxSpeed: " << maxSpeed << " km/h" << endl;
        cout << " Acceleration: " << acceleration << " s" << endl;
        cout << " DriveType: " << driveType << endl;
        cout << " Turbo: " << (hasTurbo ? "Yes" : "No") << endl;
        cout << " BodyStyle: " << bodyStyle << endl;
    }
    string GetColor() { return color; }
    double GetSpeed() { return maxSpeed; }

};

class RetroCar : public Car
{
    int productionYear;
    string countryOfOrigin;
    bool isCollectorEdition;
    string historicalEra;
    double estimatedValue;

public:
    RetroCar() { productionYear = 0; isCollectorEdition = 0; estimatedValue = 0; }
    RetroCar(string _m, string _col, double _w, double _pr, int _prY, string _cnOr, bool _colE, string _hsE, double _esVal)
    {
        material = _m;
        color = _col;
        weight = _w;
        price = _pr;
        productionYear = _prY;
        countryOfOrigin = _cnOr;
        isCollectorEdition = _colE;
    }

    void SetP(int pr) { productionYear = pr; }
    void SetCn(string cnO) { countryOfOrigin = cnO; }
    void SetCol(bool col) { isCollectorEdition = col; }
    void SetH(string hsE) { historicalEra = hsE; }
    void SetE(double esVal) { estimatedValue = esVal; }

    void Print() {
        cout << "RetroCar:" << endl;
        cout << " Material: " << material << endl;
        cout << " Color: " << color << endl;
        cout << " Weight: " << weight << " kg" << endl;
        cout << " Price: " << price << " $" << endl;
        cout << " ProductionYear: " << productionYear << endl;
        cout << " CountryOfOrigin: " << countryOfOrigin << endl;
        cout << " CollectorEdition: " << (isCollectorEdition ? "Yes" : "No") << endl;
        cout << " HistoricalEra: " << historicalEra << endl;
        cout << " EstimatedValue: " << estimatedValue << " $" << endl;
    }
    string GetColor() { return color; }
    double GetSpeed() { return 0; }
};

int main()
{
    Car* car = nullptr;

    int choice;
    cout << "1. SportCar" << endl;
    cout << "2. RetroCar" << endl;
    cout << "Make your choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        car = new SportCar("Carbon", "Red", 1200, 50000, 320, 3.5, "AWD", true, "Coupe");
        break;
    case 2:
        car = new RetroCar("Steel", "Black", 1500, 30000, 1965, "Italy", true, "Classic Era", 100000);
        break;
    default:
        cout << "Wrong choice!" << endl;
        return 0;
    }

    car->Print();
    cout << "Color: " << car->GetColor() << ", Speed: " << car->GetSpeed() << endl;

    delete car;
}