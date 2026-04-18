#include <iostream>

using namespace std;

void test_logger();
void test_socket_address();
void test_socket();

int main() {
    cout << "Running multithreaded proxy unit tests..." << endl;
    test_logger();
    test_socket_address();
    test_socket();
    return 0;
}
