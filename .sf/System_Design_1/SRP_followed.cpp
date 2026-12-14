#include <iostream>
#include <vector>
using namespace std;

class Product{
public:
    string name;
    int price;

    Product(string name,int price){
        this->name=name;
        this->price=price;
    }

};
class ShoppingCart{
private:
    vector<Product*>products;
public:
    void addProduct(Product* p){
        products.push_back(p);
     }

    const vector<Product*>& getProducts(){
        return products;
    }

    double calcTotal(){
        double total=0;
        for(auto &p:products){
            total+=p->price;
        }
        return total;

    }

};
class InvoicePrinter{
private:
     ShoppingCart* cart;
public:
    InvoicePrinter(ShoppingCart* cart){
        this->cart=cart;

    }
    

     void printInvoice(ShoppingCart* cart){
        for (auto p : cart->getProducts()) {
            cout << p->name << " - Rs " << p->price << endl;
        }
        cout << "Total: Rs " << cart->calcTotal() << endl;

     }
};
int main(){
    ShoppingCart* cart=new ShoppingCart();
    cart->addProduct(new Product("Maggie",120));
    cart->addProduct(new Product("Milk",50));
    InvoicePrinter* print=new InvoicePrinter(cart);
    print->printInvoice(cart);
}