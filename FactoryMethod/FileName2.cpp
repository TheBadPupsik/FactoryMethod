#include <iostream>
using namespace std;

/*
Задание: Factory Method — Система уведомлений
Цель
Реализовать паттерн Фабричный метод для создания различных типов уведомлений без изменения клиентского кода.

Условие задачи
Необходимо разработать систему отправки уведомлений для приложения.

Требования
1. Абстрактный продукт
Создайте абстрактный класс Notification:

class Notification {
public:
     virtual void send(string message) const = 0;
};
2. Конкретные продукты
Реализуйте минимум три типа уведомлений:

EmailNotification
SMSNotification
PushNotification

Каждый класс должен по‑своему реализовывать метод send()
(например: вывод в консоль с указанием типа уведомления).

3. Абстрактный создатель
Создайте абстрактный класс Notifier

4. Конкретные создатели
Реализуйте классы:

EmailNotifier → создаёт EmailNotification
SMSNotifier → создаёт SMSNotification
PushNotifier → создаёт PushNotification


5. Клиентский код
В функции main():

создать указатель или ссылку на Notifier
выбрать конкретный тип уведомителя
вызвать метод notifyUser("Ваш заказ обработан")
клиент не знает, какой именно объект уведомления создаётся
*/

class Notification {
public:
    virtual void send(string message) const = 0;
};

class EmailNotification : public Notification {
public:

    EmailNotification() {}

    void send(string message) const override {
        cout << "Email: " << message << endl;
    }
};

class SMSNotifier : public Notification {
public:

    SMSNotifier() {}

    void send(string message) const override {
        cout << "SMS: " << message << endl;
    }
};


class PushNotifier : public Notification {
public:

    PushNotifier() {}

    void send(string message) const override {
        cout << "Push: " << message << endl;
    }
};


//////////////////////////////////////////////////////

class Notifier{
public:
    virtual Notification* CreateMessage() = 0;
};

class CreateEmailNotification : public Notifier {
public:
    Notification* CreateMessage() override{
        return new EmailNotification();
    }
};

class CreateSMSNotifier : public Notifier {
public:
    Notification* CreateMessage() override {
        return new SMSNotifier();
    }
};

class CreatePushNotifier : public Notifier {
public:
    Notification* CreateMessage() override {
        return new PushNotifier();
    }
};

int main() {
    Notifier* creator = new CreateEmailNotification();
    Notification* mess = creator->CreateMessage();

    mess->send("Hello world !");

    delete mess;
    delete creator;

    creator = new CreateSMSNotifier();
    mess = creator->CreateMessage();

    mess->send("Hello world !");

    delete mess;
    delete creator;

    creator = new CreatePushNotifier();
    mess = creator->CreateMessage();

    mess->send("Hello world !");

    delete mess;
    delete creator;

}