#include <stdbool.h>
#include <time.h>
#include <stdlib.h>
#include "atm.h"

// === ENUMS ===
typedef enum{
    TransactionType_Deposit,
    TransactionType_Withdraw,
    TransactionType_Transfer
} TransactionType;

// === STRUCT ===
typedef struct
{
    unsigned long amount;
    time_t time_stamp;
    TransactionType type;
    struct Transaction *next_transaction;

} Transaction;

typedef struct 
{   
    unsigned short pin_number;
    unsigned int account_number;
    unsigned long saldo;
    Transaction *transactions;
} Account;

typedef struct 
{
    Account *accounts;
    bool running;
} Atm;

// === STATIC ===
static ATM_State state = ATM_STATE_OFF;
static Atm *atm = NULL;
static Account current_account = NULL;


// === FUNCTIONS ===

bool start_atm(void){
    if (state != ATM_STATE_OFF) return false;

    atm = (Atm*)malloc(sizeof(Atm));

    if (atm==NULL) return false;

    atm->accounts = NULL; 
    // More/correct initialization needed here
    state = ATM_STATE_IDLE;
    return true;
    
}

bool is_atm_running(void){
    return (state != ATM_STATE_OFF) ? true:false;
}