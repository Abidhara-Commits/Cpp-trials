#include <iostream>
#include <string>
#include <limits>
using namespace std;

void clear_bad_input() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void wait_to_continue() {
    int key;
    cout << endl << "Enter 1 to continue: ";
    while (!(cin >> key)) {
        clear_bad_input();
        cout << "Enter 1 to continue: ";
    }
}

int main() {
    cout << endl << "Welcome" << endl << endl;
    cout << endl << "Commercial Bank of Ethiopia" << endl << endl;

    int user_acct = 1000;
    double current_funds = 10000;
 
    int dest_acct_a = 1001;
    double dest_funds_a = 0;
    int dest_acct_b = 1002;
    double dest_funds_b = 0;

    int active_pin = 1234;
    int typed_pin;

    //number of trial before getting blocked
    int retry_limit = 5;
    int failed_attempts = 0;

    //1. undertsnad and fix the
    cout << "Enter 4-digit PIN: ";
    while (!(cin >> typed_pin)) {
        clear_bad_input();
        cout << "Enter 4-digit PIN: ";
    }

    while (typed_pin != active_pin) {
        ++failed_attempts;
        int remaining = retry_limit - failed_attempts;
        if (remaining <= 0) {
            cout << "Too many incorrect attempts." << endl;
            return 0;
        }
        cout << "Incorrect PIN (" << remaining << " left): ";
        while (!(cin >> typed_pin)) {
            clear_bad_input();
            cout << "Incorrect PIN (" << remaining << " left): ";
        }
    }

    while (true) {
        int menu_pick;

        cout << endl << "Menu" << endl;
        cout << "1. Withdraw" << endl;
        cout << "2. Balance" << endl;
        cout << "3. Deposit" << endl;
        cout << "4. Transfer" << endl;
        cout << "5. PIN Change" << endl;
        cout << "6. Exit" << endl;
        cout << "Choice: ";
        //3. explain what the while is doing here
        while (!(cin >> menu_pick)) {
            clear_bad_input();
            cout << "Choice: ";
        }

        while (menu_pick < 1 || menu_pick > 6) {
            cout << "Invalid option (1-6): ";
            while (!(cin >> menu_pick)) {
                clear_bad_input();
                cout << "Invalid option (1-6): ";
            }
        }

        // 1. Withdraw
        if (menu_pick == 1) {
            cout << endl << "Withdraw" << endl;

            double cash_out = 0;
            int cash_choice;

            cout << "1:100  2:200  3:500  4:1000  5:2000  6:Other" << endl;
            cout << "Option: ";
            while (!(cin >> cash_choice)) {
                clear_bad_input();
                cout << "Option: ";
            }

            if (cash_choice == 1) cash_out = 100;
            else if (cash_choice == 2) cash_out = 200;
            else if (cash_choice == 3) cash_out = 500;
            else if (cash_choice == 4) cash_out = 1000;
            else if (cash_choice == 5) cash_out = 2000;
            else if (cash_choice == 6) {
                cout << "Amount: ";
                while (!(cin >> cash_out)) {
                    clear_bad_input();
                    cout << "Amount: ";
                }

                double max_cash_out = 10000;
                if (cash_out <= 0) {
                    cout << "Amount must be greater than zero." << endl;
                    wait_to_continue();
                    continue;
                }
                if (cash_out > max_cash_out) {
                    cout << "Max withdrawal is 10000." << endl;
                    wait_to_continue();
                    continue;
                }
            } else {
                cout << "Invalid withdrawal option." << endl;
                wait_to_continue();
                continue;
            }

            if (cash_out > current_funds) {
                cout << "Insufficient balance." << endl;
                wait_to_continue();
                continue;
            }

            current_funds -= cash_out;
            cout << "Withdrew " << cash_out << ". Balance: " << current_funds << endl;
            wait_to_continue();
        }

        // 2. Balance
        else if (menu_pick == 2) {
            cout << endl << "Balance" << endl;
            cout << "Balance: " << current_funds << endl;
            wait_to_continue();
        }

        // 3. Deposit
        else if (menu_pick == 3) {
            cout << endl << "Deposit" << endl;

            int note_qty = 0;
            double staged_deposit = 0;

            cout << "5 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "5 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; wait_to_continue(); continue; }
            staged_deposit += 5 * note_qty;

            cout << "10 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "10 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; wait_to_continue(); continue; }
            staged_deposit += 10 * note_qty;

            cout << "50 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "50 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; wait_to_continue(); continue; }
            staged_deposit += 50 * note_qty;

            cout << "100 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "100 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; wait_to_continue(); continue; }
            staged_deposit += 100 * note_qty;

            cout << "200 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "200 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; wait_to_continue(); continue; }
            staged_deposit += 200 * note_qty;

            if (staged_deposit <= 0) {
                cout << "Deposit must be greater than zero." << endl;
                wait_to_continue();
                continue;
            }

            current_funds += staged_deposit;
            cout << "Deposited " << staged_deposit << ". Balance: " << current_funds << endl;
            wait_to_continue();
        }

        // 4. Transfer
        else if (menu_pick == 4) {
            cout << endl << "Transfer" << endl;

            int target_acct;
            cout << "Target account: ";
            while (!(cin >> target_acct)) {
                clear_bad_input();
                cout << "Target account: ";
            }

            if (target_acct == user_acct) {
                cout << "Cannot transfer to your own account." << endl;
                wait_to_continue();
                continue;
            }

            if (target_acct != dest_acct_a && target_acct != dest_acct_b) {
                cout << "Account not found." << endl;
                wait_to_continue();
                continue;
            }

            double send_birr = 0;
            cout << "Amount: ";
            while (!(cin >> send_birr)) {
                clear_bad_input();
                cout << "Amount: ";
            }

            if (send_birr <= 0) {
                cout << "Invalid transfer amount." << endl;
                wait_to_continue();
                continue;
            }

            if (send_birr > current_funds) {
                cout << "Insufficient balance." << endl;
                wait_to_continue();
                continue;
            }

            current_funds -= send_birr;
            if (target_acct == dest_acct_a)
                dest_funds_a += send_birr;
            else
                dest_funds_b += send_birr;

            cout << "Transferred " << send_birr << " to " << target_acct << "." << endl;
            wait_to_continue();
        }

        // 5. PIN Change
        else if (menu_pick == 5) {
            cout << endl << "PIN Change" << endl;

            int updated_pin;
            cout << "New PIN: ";
            while (!(cin >> updated_pin)) {
                clear_bad_input();
                cout << "New PIN: ";
            }

            if (updated_pin < 1000 || updated_pin > 9999) {
                cout << "PIN must be 4 digits." << endl;
                wait_to_continue();
                continue;
            }

            if (updated_pin == active_pin) {
                cout << "New PIN must differ from current PIN." << endl;
                wait_to_continue();
                continue;
            }

            active_pin = updated_pin;
            cout << "PIN updated." << endl;
            wait_to_continue();
        }

        // 6. Exit
        else if (menu_pick == 6) {
            return 0;
        }
    }

    return 0;
}