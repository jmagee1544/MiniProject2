#include <iostream>
#include "Include/queue.h"

int main() {
    Queue q(5);  // capacity = 5
    int choice;
    int value;

    do {
        std::cout << "\n--- Queue Menu ---\n";
        std::cout << "1. Enqueue\n";
        std::cout << "2. Dequeue\n";
        std::cout << "3. Peek\n";
        std::cout << "4. Size\n";
        std::cout << "5. Print\n";
        std::cout << "6. Exit\n";
        std::cout << "Enter choice: ";
        std::cin >> choice;




        switch (choice) {
        case 1:
            std::cout << "Enter value: ";
            std::cin >> value;
            q.enqueue(value);
            break;






        case 2:
            if (q.dequeue(value))
                std::cout << "Removed: " << value << "\n";
            break;






        case 3:
            if (q.peek(value))
                std::cout << "Front: " << value << "\n";
            else
                std::cout << "Queue is empty.\n";
            break;







        case 4:
            std::cout << "Size: " << q.size() << "\n";
            break;




        case 5:
            q.print();
            break;





        case 6:
            std::cout << "Exiting...\n";
            break;

        default:
            std::cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}