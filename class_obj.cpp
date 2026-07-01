#include<iostream>
using namespace std;

class Cars{
    private:
    string carModel;
    double carPrice;

    public:

    void getData(){
        cout << "Enter an car model name : " << endl;
        cin >> carModel;

        cout << "Enter an car price : " << endl;
        cin >> carPrice;
    }

    void displayData(){
        cout << "Your car model is : " << carModel << endl;
        cout << "your car price is : " << carPrice << endl; 
    }
};

int main(){

    Cars car1, car2;
    car1.getData();
    car1.displayData();

    car2.getData();
    car2.displayData();

    return 0;
}