
#include <iostream>
#include <string>
using namespace std;

class DatabaseConnectionManager {
private:
    bool connected;

    // Private constructor
    DatabaseConnectionManager() {
        connected = false;
    }

    // Prevent copying
    DatabaseConnectionManager(const DatabaseConnectionManager&) = delete;
    DatabaseConnectionManager& operator=(const DatabaseConnectionManager&) = delete;

    // Prevent moving
    DatabaseConnectionManager(DatabaseConnectionManager&&) = delete;
    DatabaseConnectionManager& operator=(DatabaseConnectionManager&&) = delete;

public:
    // Meyers' Singleton
    static DatabaseConnectionManager& getInstance() {
        static DatabaseConnectionManager instance;
        return instance;
    }

    void connect() {
        if (connected) {
            cout << "Database already connected!" << endl;
            return;
        }

        connected = true;
        cout << "Database connection established!" << endl;
    }

    void disconnect() {
        if (!connected) {
            cout << "Database is not connected!" << endl;
            return;
        }

        connected = false;
        cout << "Database disconnected!" << endl;
    }

    void executeQuery(string query) {
        if (!connected) {
            cout << "Database not connected. Connecting..." << endl;
            connect();
        }

        cout << "Executing query: " << query << endl;
    }

    bool isConnected() {
        return connected;
    }
};

class App_A {
public:
    void execute(string query) {
        DatabaseConnectionManager::getInstance().executeQuery(query);
    }
};

class App_B {
public:
    void execute(string query) {
        DatabaseConnectionManager::getInstance().executeQuery(query);
    }
};

int main() {
    App_A a;
    App_B b;

    a.execute("SELECT * FROM users");

    b.execute("SELECT * FROM orders");

    // Verify Singleton
    bool valid = &DatabaseConnectionManager::getInstance()
              == &DatabaseConnectionManager::getInstance();

    cout << "Same instance: " << valid << endl;

    DatabaseConnectionManager::getInstance().disconnect();

    return 0;
}

