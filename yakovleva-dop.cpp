#include <iostream>

struct EventSystem {
    
    void (*handlers[100])();
    int count = 0;


    void registerHandler(EventSystem &system, void(handler)()) {
        system.handlers[system.count] = *handler;
        system.count++;
    }
    void triggerEvent(const EventSystem &system) {
        for (int i = 0; i < system.count; i++) {
            handlers[i]();
        }
    }
};

void onUserLogin() {
    std::cout << "Пользователь вошел в систему" << std::endl;
};
void onUserLogout() {
    std::cout << "Пользователь вышел из системы" << std::endl;
};
void onError() {
    std::cout << "Произошла ошибка!" << std::endl;
};

int main()
{
    setlocale(LC_ALL, "Russian");
    EventSystem es;
    es.registerHandler(es, onUserLogin);
    es.triggerEvent(es);

    return 0;
}
