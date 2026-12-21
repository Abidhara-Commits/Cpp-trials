#include <iostream>
#include <limits>
using namespace std;

const int MAX_FLOORS = 50;
const int MAX_ELEVATORS = 10;




// Reads an integer in [min_val, max_val] and clears bad input so loops don't spin.

int read_int_in_range(const char* prompt, int min_val, int max_val) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= min_val && value <= max_val) {
            return value;
        }
        cout << "Invalid input. Enter a number from " << min_val << " to " << max_val << "." << endl;
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}






void print_positions(const int elevator_floor[], int num_elevators) {
    cout << "Current elevator positions:" << endl;
    for (int i = 0; i < num_elevators; ++i) {
        cout << "  Elevator " << (i + 1) << " is at floor " << elevator_floor[i] << endl;
    }
}






// Picks the closest elevator; ties go to the lower-numbered car.
int find_nearest_elevator(const int elevator_floor[], int num_elevators, int target_floor) {
    int best_index = 0;
    int best_distance = abs(elevator_floor[0] - target_floor);

    for (int i = 1; i < num_elevators; ++i) {
        int distance = abs(elevator_floor[i] - target_floor);
        if (distance < best_distance) {
            best_distance = distance;
            best_index = i;
        }
    }
    return best_index;
}

void print_step_by_step(int elevator_no, int from_floor, int to_floor) {
    if (from_floor == to_floor) {
        cout << "  Elevator " << elevator_no << " is already at floor " << to_floor << "." << endl;
        return;
    }

    int step = (to_floor > from_floor) ? 1 : -1;
    for (int floor = from_floor; floor != to_floor; floor += step) {
        cout << "  Elevator " << elevator_no << " passes floor " << floor << endl;
    }
    cout << "  Elevator " << elevator_no << " arrives at floor " << to_floor << endl;
}

int main() {
    cout << "Max floors: " << MAX_FLOORS << ", max elevators: " << MAX_ELEVATORS << endl;

    int num_floors = read_int_in_range("Number of floors (2 - 50): ", 2, MAX_FLOORS);
    int num_elevators = read_int_in_range("Number of elevators (1 - 10): ", 1, MAX_ELEVATORS);

    int elevator_floor[MAX_ELEVATORS];
    for (int i = 0; i < num_elevators; ++i) {
        elevator_floor[i] = 1;
    }

    while (true) {
        cout << "\n1. Call Elevator (auto-nearest)" << endl;
        cout << "2. Call Elevator (choose manually)" << endl;
        cout << "3. Show Positions" << endl;
        cout << "4. Quit" << endl;

        int choice = read_int_in_range("Choice: ", 1, 4);

        switch (choice) {
            case 4:
                return 0;

            case 3:
                print_positions(elevator_floor, num_elevators);
                break;

            case 1:
            case 2: {
                int my_floor = read_int_in_range("Your floor: ", 1, num_floors);
                int destination = read_int_in_range("Destination: ", 1, num_floors);

                if (my_floor == destination) {
                    cout << "You are already on floor " << destination << ". No ride needed." << endl;
                    break;
                }

                print_positions(elevator_floor, num_elevators);

                int e = 0;
                if (choice == 1) {
                    e = find_nearest_elevator(elevator_floor, num_elevators, my_floor);
                    cout << "Auto-selected Elevator " << (e + 1) << "." << endl;
                } else {
                    int elevator_no = read_int_in_range("Elevator number: ", 1, num_elevators);
                    e = elevator_no - 1;
                }

                cout << "Picking you up:" << endl;
                print_step_by_step(e + 1, elevator_floor[e], my_floor);
                elevator_floor[e] = my_floor;

                cout << "Going to destination:" << endl;
                print_step_by_step(e + 1, elevator_floor[e], destination);
                elevator_floor[e] = destination;
                break;
            }
        }
    }
}