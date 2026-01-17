#include <iostream>
#include <vector>

using namespace std;

// Product Class representing any item in E-commerce
class Product {
public:
    string name;
    double price;

    Product(string name, double price){
        this->name = name;
        this->price = price;
    }
};

// Adhering to Single Responsibility Principle
class ShoppingCart{
private:
    vector<Product*> products;
public:
    void addProduct(Product* p){
        products.push_back(p);
    }

    const vector<Product*>& getProducts(){
        return products;
    }
    // Calcualte the Total Price in a Cart
    double CalculateTotalPrice(){
        double total = 0;
        for(Product* p : products){
            total += p->price;
        }
        return total;
    }
};

// Printer class responsible for invoice generation
class Printer{
private:
    ShoppingCart* cart;
public:
    Printer(ShoppingCart* cart){
        this->cart = cart;
    }   
    void printInvoice(){
        cout<<"Invoice Details:"<<endl;
        for(auto p : cart->getProducts()){
            cout<< p->name << " - \t$" << p->price << endl;
        }
        cout<<"Total Price: $" << cart->CalculateTotalPrice() << endl;
    };
};

// Database class responsible for saving cart details
class Database{
private:
    ShoppingCart* cart;
public:
    Database(ShoppingCart* cart){
        this->cart = cart;
    }   
    void saveToDB(){
        cout<<"Saving cart details to database..."<<endl;
        // Code to save cart details to database
    };
};

int main(){
    ShoppingCart* cart = new ShoppingCart();

    cart->addProduct(new Product("Laptop", 1000));
    cart->addProduct(new Product("Smartphone", 500));

    Printer* printer = new Printer(cart);
    printer->printInvoice();

    Database* db = new Database(cart);
    db->saveToDB();

    return 0;
}