#include <iostream>
#include <string>
#include <limits>
using namespace std;

void clear_bad_input() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

bool wait_to_continue() {
    int key;
    cout << endl << "1. Continue  2. Exit" << endl;
    cout << "Choice: ";
    while (!(cin >> key) || (key != 1 && key != 2)) {
        clear_bad_input();
        cout << "Enter 1 to continue or 2 to exit: ";
    }
    if (key == 2) {
        cout << "Thanks for using CBE" << endl;
        return false;
    }
    return true;
}

int main() {
    cout << endl << "Commercial Bank of Ethiopia" << endl << endl;

    int acc_main = 1000;
    double bal_main = 10000;

    int acc_1 = 1001;
    double bal_1 = 0;
    int acc_2 = 1002;
    double bal_2 = 0;

    int active_pin = 1234;
    int typed_pin;

    int retry_limit = 5;
    int failed_attempts = 0;

    cout << "Enter 4-digit PIN: ";
    while (!(cin >> typed_pin)) {
        clear_bad_input();
        cout << "Enter 4-digit PIN: ";
    }

    while (typed_pin != active_pin) {
        ++failed_attempts;
        int remaining = retry_limit - failed_attempts;
        if (remaining <= 0) {
            cout << "Too many incorrect attempts. Thank you." << endl;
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
                    if (!wait_to_continue()) return 0;
                    continue;
                }
                if (cash_out > max_cash_out) {
                    cout << "Max withdrawal is 10000." << endl;
                    if (!wait_to_continue()) return 0;
                    continue;
                }
            } else {
                cout << "Invalid withdrawal option." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            if (cash_out > bal_main) {
                cout << "Insufficient balance." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }
            //makes it so that the amount is a multiple of 50 and = cash out
            int target_birr = static_cast<int>(cash_out);
            if (static_cast<double>(target_birr) != cash_out || target_birr % 50 != 0) {
                cout << "Amount must be a multiple of 50 Birr for note dispensing." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            bool dispensed = false;
            while (!dispensed) {
                int remaining = target_birr;
                int notes_200 = 0;
                int notes_100 = 0;
                int notes_50 = 0;

                cout << "Choose notes using 200, 100, and 50 Birr (total needed: " << remaining << ")" << endl;

                while (remaining > 0) {
                    cout << "Remaining: " << remaining << " | How many 200 Birr notes: ";
                    while (!(cin >> notes_200)) {
                        clear_bad_input();
                        cout << "How many 200 Birr notes: ";
                    }
                    if (notes_200 < 0) {
                        cout << "Error: note count cannot be negative." << endl;
                        continue;
                    }
                    if (notes_200 * 200 > remaining) {
                        cout << "Error: too many 200 Birr notes for remaining amount." << endl;
                        continue;
                    }
                    remaining -= notes_200 * 200;
                    break;
                }

                while (remaining > 0) {
                    cout << "Remaining: " << remaining << " | How many 100 Birr notes: ";
                    while (!(cin >> notes_100)) {
                        clear_bad_input();
                        cout << "How many 100 Birr notes: ";
                    }
                    if (notes_100 < 0) {
                        cout << "Error: note count cannot be negative." << endl;
                        continue;
                    }
                    if (notes_100 * 100 > remaining) {
                        cout << "Error: too many 100 Birr notes for remaining amount." << endl;
                        continue;
                    }
                    remaining -= notes_100 * 100;
                    break;
                }

                while (remaining > 0) {
                    cout << "Remaining: " << remaining << " | How many 50 Birr notes: ";
                    while (!(cin >> notes_50)) {
                        clear_bad_input();
                        cout << "How many 50 Birr notes: ";
                    }
                    if (notes_50 < 0) {
                        cout << "Error: note count cannot be negative." << endl;
                        continue;
                    }
                    if (notes_50 * 50 > remaining) {
                        cout << "Error: too many 50 Birr notes for remaining amount." << endl;
                        continue;
                    }
                    remaining -= notes_50 * 50;
                    break;
                }

                if (remaining > 0) {
                    int retry_notes;
                    cout << "Missing " << remaining << " Birr to complete " << target_birr << "." << endl;
                    cout << "Enter 1 to re-enter notes, or 0 to cancel: ";
                    while (!(cin >> retry_notes)) {
                        clear_bad_input();
                        cout << "Enter 1 to re-enter notes, or 0 to cancel: ";
                    }
                    if (retry_notes == 0) {
                        cout << "Withdrawal cancelled." << endl;
                        break;
                    }
                } else {
                    bal_main -= target_birr;
                    dispensed = true;
                    cout << "Dispensed: " << notes_200 << "x200, " << notes_100 << "x100, " << notes_50 << "x50." << endl;
                    cout << "Withdrew " << target_birr << ". Balance: " << bal_main << endl;
                }
            }

            if (!wait_to_continue()) return 0;
        }










        // 2. Balance
        else if (menu_pick == 2) {
            cout << endl << "Balance" << endl;
            cout << "Balance: " << bal_main << endl;
            if (!wait_to_continue()) return 0;
        }









        // 3. Deposit
        else if (menu_pick == 3) {
            cout << endl << "Deposit" << endl;

            int note_qty = 0;
            double staged_deposit = 0;

            cout << "50 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "50 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; if (!wait_to_continue()) return 0; continue; }
            staged_deposit += 50 * note_qty;

            cout << "100 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "100 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; if (!wait_to_continue()) return 0; continue; }
            staged_deposit += 100 * note_qty;

            cout << "200 Birr notes: ";
            while (!(cin >> note_qty)) { clear_bad_input(); cout << "200 Birr notes: "; }
            if (note_qty < 0) { cout << "Negative count not allowed." << endl; if (!wait_to_continue()) return 0; continue; }
            staged_deposit += 200 * note_qty;

            if (staged_deposit <= 0) {
                cout << "Deposit must be greater than zero." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            bal_main += staged_deposit;
            cout << "Deposited " << staged_deposit << ". Balance: " << bal_main << endl;
            if (!wait_to_continue()) return 0;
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

            if (target_acct == acc_main) {
                cout << "Cannot transfer to your own account." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            if (target_acct != acc_1 && target_acct != acc_2) {
                cout << "Account not found." << endl;
                if (!wait_to_continue()) return 0;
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
                if (!wait_to_continue()) return 0;
                continue;
            }

            if (send_birr > bal_main) {
                cout << "Insufficient balance." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            bal_main -= send_birr;
            if (target_acct == acc_1)
                bal_1 += send_birr;
            else
                bal_2 += send_birr;

            cout << "Transferred " << send_birr << " to " << target_acct << "." << endl;
            if (!wait_to_continue()) return 0;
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
                if (!wait_to_continue()) return 0;
                continue;
            }

            if (updated_pin == active_pin) {
                cout << "New PIN must differ from current PIN." << endl;
                if (!wait_to_continue()) return 0;
                continue;
            }

            active_pin = updated_pin;
            cout << "PIN updated." << endl;
            if (!wait_to_continue()) return 0;
        }








        

        // 6. Exit
        else if (menu_pick == 6) {
            cout << "Thank you." << endl;
            return 0;
        }
    }

    return 0;
}