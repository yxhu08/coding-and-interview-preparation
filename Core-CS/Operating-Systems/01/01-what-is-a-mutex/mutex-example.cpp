
#include <iostream>
#include <thread>
#include <mutex>
using namespace std;

int balance = 10000;

mutex mtx;

void withdraw(int amount) {
    lock_guard<mutex> lock(mtx);

    if (balance >= amount) {
        balance -= amount;
        cout << "Withdrawal successful: " << amount << endl;
    }
    else {
        cout << "Insufficient balance!" << endl;
    }

    cout << "Current balance: " << balance << endl;
}

int main() {
    thread t1(withdraw, 6000);
    thread t2(withdraw, 5000);

    t1.join();
    t2.join();

    cout << "Final balance: " << balance << endl;

    return 0;
}
