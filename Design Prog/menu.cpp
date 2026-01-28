#include <iostream>
#include <fstream>
#include <iomanip>
using namespace std;

template<class T> // function template
T maxVal(T a, T b) {
    return (a > b) ? a : b;
}

class Item { // base class
protected:
    string name;

public:
    Item(string n = "") { name = n; }
    virtual void show() { cout << "Name: " << name << endl; }
    virtual ~Item() {}
};


class Product : public Item { // derived class
    int price;
    static int count;

public:
    // constructors
    Product() : Item(), price(0) { count++; }
    Product(string n, int p) : Item(n), price(p) { count++; }

    // static inline function
    inline static int getCount() { return count; }

    // operator overloading
    bool operator>(Product &p) {
        return price > p.price;
    }

    // function overloading
    void show() override {
        Item::show();
        cout << "Price: " << price << endl;
    }

    void show(int discount) {
        cout << "Price after discount: " << price - discount << endl;
    }

    // friend function
    friend void save(Product &p);
    friend void readFile();

    ~Product() {}
};

int Product::count = 0;

void save(Product &p) { // friend function
    ofstream f("data.txt", ios::app);
    if (!f) throw "File open error";
    f << p.name << " " << p.price << endl;
    f.close();
}

void readFile() {
    ifstream f("data.txt");
    if (!f) throw "File read error";

    string n;
    int p;

    cout << "\nStored Products:\n";
    cout << setw(10) << "Name" << setw(10) << "Price\n";

    while (f >> n >> p) {
        cout << setw(10) << n << setw(10) << p << endl;
    }
    f.close();
}


int main() { // menu-driven program
    int ch;
    cout << fixed << setprecision(2); // manipulators

    do {
        cout << "\n1.Add Product\n2.Count\n3.View File\n4.Exit\nChoice: ";
        cin >> ch;

        try {
            if (ch == 1) {
                string n;
                int p;

                cout << "Name: ";
                cin >> n;
                cout << "Price: ";
                cin >> p;

                if (p < 0)
                    throw "Invalid price";

                Product *pr = new Product(n, p);   // dynamic memory
                pr->show();
                pr->show(10);                      // function overloading
                save(*pr);
                delete pr;
            }
            else if (ch == 2) {
                cout << "Total Products: " << Product::getCount() << endl;
            }
            else if (ch == 3) {
                readFile();
            }
        }
        catch (const char* msg) {
            cout << "Error: " << msg << endl;
        }

    } while (ch != 4);

    return 0;
}
