#include<iostream>
#include<string>
using namespace std;

class Car{
   private:   
    string brand;
    string model;
    int year;
    string color;
    bool isStarted;

  public:
   Car(string b, string m, int y, string c)   
   {
    brand = b;
    model = m;
    year = y;
    color = c;
    isStarted = false;
   }  
 
   //Car functions
   void start();
   void stop();
   void displayInfo();

};

void Car::start()
{
    if(!isStarted)
    {
       isStarted = true;
       cout<<"\n"<<brand<<" "<<model<<" started successfully!"<<endl;
    } else
    {
        cout<<"\n"<<brand<<" "<<model<<" is already running."<<endl;
    }
}

void Car::stop()
{
    if(isStarted)
    {
        isStarted = false;
        cout<<"\n"<<brand<<" "<<model<<" stopped successfully!"<<endl;
    } else
    {
        cout<<"\n"<<brand<<" "<<model<<" is already stopped."<<endl;
    }
}

void Car::displayInfo()
{
    cout<<"\nBrand: "<<brand<<endl;
    cout<<"Model: "<<model<<endl;
    cout<<"Year: "<<year<<endl;
    cout<<"Color: "<<color<<endl;
    cout<<"Engine Status: "<< (isStarted ? "Running" : "Stopped")<<endl;
}

int main()
{
  Car garage[3] = {              //array of 3 objects
    Car("Toyota", "Corolla", 2024, "White"), 
    Car("Honda", "Civic", 2023, "Black"),
    Car("Suzuki", "Cultus", 2022, "Silver")};

    //testing start and stop functions 
        garage[0].start();    
        garage[1].start();
        garage[2].stop();
        garage[0].stop();

    cout<<"\n--------------------- Cars Information ---------------------"<<endl;
    for(int i=0; i<3; i++)    //using loop to display all cars information
    {
        garage[i].displayInfo();
    }

  return 0;
}
