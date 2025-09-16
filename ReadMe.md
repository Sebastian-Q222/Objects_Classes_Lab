\# BankAccount Class



A C++ class for representing a bank account.



\## Data Dictionary



| Attribute           | Data Type     | Description                       |

|--------------------|---------------|-----------------------------------|

| `accountNumber`     | `std::string` | Unique identifier for the account.|

| `accountHolderName` | `std::string` | Name of the account holder.       |

| `balance`           | `double`      | Current balance of the account.   |



\## Methods List



| Method Signature                          | Return Type   | Description                              |

|-------------------------------------------|---------------|------------------------------------------|

| `BankAccount()`                            | (Constructor) | Default constructor.                     |

| `BankAccount(accNum, holder, balance)`    | (Constructor) | Parameterized constructor.               |

| `getAccountNumber() const`                | `std::string` | Gets the account number.                 |

| `GetAccountHolderName() const`            | `std::string` | Gets the account holder name.            |

| `GetBalance() const`                       | `double`      | Gets the current balance.                |

| `SetAccountHolderName(newName)`           | `void`        | Changes the account holder name.        |

| `Deposit(amount)`                          | `void`        | Adds money to the balance.               |

| `Withdraw(amount)`                         | `void`        | Subtracts money from the balance.       |

| `Print()`                                  | `void`        | Prints account information.             |



