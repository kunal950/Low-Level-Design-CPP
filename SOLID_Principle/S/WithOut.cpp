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

// Violating Single Responsibility Principle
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

    // vialoting SRP: Invoice generation should be in a seperate class
    void invoice(){
        cout<<"Invoice Details:"<<endl;
        for(auto p : products){
            cout<< p->name << " - \t$" << p->price << endl;
        }
        cout<<"Total Price: $" << CalculateTotalPrice() << endl;
    }
    // Voilating SRP: Save to the Db (should be in a seperate class)
    void saveToDB(){
        cout<<"Saving cart details to database..."<<endl;
        // Code to save cart details to database
    }
};

int main(){
    ShoppingCart cart;

    cart.addProduct(new Product("Laptop", 1000));
    cart.addProduct(new Product("Smartphone", 500));

    cart.invoice();
    cart.saveToDB();

    return 0;
}