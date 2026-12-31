
#include <iostream>
#include <thread>
#include <shared_mutex>
#include <mutex>
#include <chrono>
#include <vector>

using namespace std;

int sharedData = 100;

shared_mutex rwMutex;
mutex coutMutex;

// Reader function
void reader(int id) {

    // Multiple readers can acquire this lock together
    shared_lock<shared_mutex> lock(rwMutex);

    {
        lock_guard<mutex> outputLock(coutMutex);

        cout << "Reader " << id
             << " is reading data: "
             << sharedData << endl;
    }

    // Simulate reading
    this_thread::sleep_for(chrono::milliseconds(1000));

    {
        lock_guard<mutex> outputLock(coutMutex);

        cout << "Reader " << id
             << " has finished reading." << endl;
    }
}

// Writer function
void writer(int id) {

    // Writer gets exclusive access
    unique_lock<shared_mutex> lock(rwMutex);

    {
        lock_guard<mutex> outputLock(coutMutex);

        cout << "Writer " << id
             << " is writing..." << endl;

        sharedData += 50;

        cout << "Updated data: "
             << sharedData << endl;
    }

    // Simulate writing
    this_thread::sleep_for(chrono::milliseconds(1000));

    {
        lock_guard<mutex> outputLock(coutMutex);

        cout << "Writer " << id
             << " has finished writing." << endl;
    }
}

int main() {

    // Creating reader and writer threads
    thread r1(reader, 1);
    thread r2(reader, 2);
    thread w1(writer, 1);
    thread r3(reader, 3);

    // Waiting for all threads to finish
    r1.join();
    r2.join();
    w1.join();
    r3.join();

    cout << "\nFinal shared data: "
         << sharedData << endl;

    return 0;
}
