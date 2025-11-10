
#ifndef PROJECT_1_VENDING_BANK_H
#define PROJECT_1_VENDING_BANK_H
#include <string>

class VendingBank {

public:
    VendingBank();
    VendingBank(int id);
    // Methods
    float AddFunds(int pennies = 0, int nickels = 0, int dimes = 0, int quarters = 0, int half_dollars = 0, int dollars = 0);
    void Dispense(int item_cost);
    std::string Refund();
    std::string ToString() const;
    float CalculateMachineBalance() const;
    float CalculateBalance() const;
    // Getters
    int id() const;
    int pennies() const;
    int nickels() const;
    int dimes() const;
    int quarters() const;
    int half_dollars() const;
    int dollars() const;
    int pennies_machine() const;
    int nickels_machine() const;
    int dimes_machine() const;
    int quarters_machine() const;
    int half_dollars_machine() const;
    int dollars_machine() const;
    // Setters
    void set_id(int id);
    void set_pennies(int pennies);
    void set_nickels(int nickels);
    void set_dimes(int dimes);
    void set_quarters(int quarters);
    void set_halfDollars(int half_dollars);
    void set_dollars(int dollars);
    void set_pennies_machine(int pennies_machine);
    void set_nickels_machine(int nickels_machine);
    void set_dimes_machine(int dimes_machine);
    void set_quarters_machine(int quarters_machine);
    void set_halfDollars_machine(int half_dollars_machine);
    void set_dollars_machine(int dollars_machine);

private:
    // Variables
    int id_;
    // Machine Balance
    int pennies_machine_ = 0;
    int nickels_machine_ = 0;
    int dimes_machine_ = 0;
    int quarters_machine_ = 0;
    int half_dollars_machine_ = 0;
    int dollars_machine_ = 0;
    // Balance
    int pennies_ = 0;
    int nickels_ = 0;
    int dimes_ = 0;
    int quarters_ = 0;
    int half_dollars_ = 0;
    int dollars_ = 0;
    // Methods
    void AddMachineBalance(float amount);

};

#endif //PROJECT_1_VENDING_BANK_H