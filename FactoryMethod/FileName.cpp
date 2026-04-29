//#include<iostream>
//using namespace std;
//
//struct ITransport
//{
//    virtual void Deliver() = 0;
//    virtual void PrintModel() = 0;
//};
//
//class Truck :public ITransport
//{
//    string model;
//    double price;
//public:
//    Truck(string mod) :model(mod) { price = 2000; }
//
//    void Deliver()
//    {
//        cout << "Price: " << price << "\tDistance: " << 200 << " km\n";
//    }
//    void PrintModel()
//    {
//        cout << model << endl;
//    }
//};
//
//class Ship :public ITransport
//{
//    string model;
//    double price;
//public:
//    Ship(string mod) :model(mod) { price = 1000; }
//
//    void Deliver()
//    {
//        cout << "Price: " << price << "\tDistance: " << 2000 << " km\n";
//    }
//    void PrintModel()
//    {
//        cout << model << endl;
//    }
//};
//
//class Plane : public ITransport {
//    string model;
//    double price;
//public:
//    Plane(string mod) : model(mod) { price = 1000; }
//
//    void Deliver()
//    {
//        cout << "Price: " << price << "\tDistance: " << 2000 << " km\n";
//    }
//    void PrintModel()
//    {
//        cout << model << endl;
//    }
//
//};
//
/////// creators
//
//class Creator
//{
//public:
//    virtual ITransport* CreateTransport(string mod) = 0;
//};
//
//class CreateTruck :public Creator
//{
//public:
//
//    virtual ITransport* CreateTransport(string mod)
//    {
//        return new Truck(mod);
//    }
//};
//class CreateShip :public Creator
//{
//public:
//
//    virtual ITransport* CreateTransport(string mod)
//    {
//        return new Ship(mod);
//    }
//};
//
//class CreatePlane : public Creator {
//public:
//
//    virtual ITransport* CreateTransport(string mod) {
//        return new Plane(mod);
//    }
//};
//
//
//int main()
//{
//    Creator* creator = new CreateTruck();
//    ITransport* transport = creator->CreateTransport("Mersedec 1");
//    transport->PrintModel();
//    transport->Deliver();
//
//    delete transport;
//    delete creator;
//
//    creator = new CreateShip();
//    transport = creator->CreateTransport("Mersedec 2");
//    transport->PrintModel();
//    transport->Deliver();
//
//    delete transport;
//    delete creator;
//
//    creator = new CreatePlane();
//    transport = creator->CreateTransport("Model 1");
//    transport->PrintModel();
//    transport->Deliver();
//
//    delete transport;
//    delete creator;
//
//}
