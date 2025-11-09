#ifndef ATM_H
#define ATM_H


// === ENUMS ===

// Möjliga tillstånd i ATM
typedef enum {
    ATM_STATE_OFF,           // Avstängd
    ATM_STATE_IDLE,          // Väntar på kort
    ATM_STATE_CARD_INSERTED, // Kort insatt
    ATM_STATE_PIN_ENTERED,   // PIN verifierad
    ATM_STATE_AUTHORIZED,    // Inloggad
    ATM_STATE_ACTION,        // Användarval
    ATM_STATE_EXIT           // Avsluta
} ATM_State;

typedef enum{
    ATM_ERR_NONE,                      // inget fel
    ATM_ERR_INVALID_ACCOUNT_NUMBER,
    ATM_ERR_INCORRECT_ACCOUNT_NUMBER,
    ATM_ERR_INVALID_PIN,
    ATM_ERR_INCORRECT_PIN,
    ATM_ERR_INVALID_AMOUNT,
    ATM_ERR_INSUFCIENT_AMOUNT,
    ATM_ERR_NOT_LOGGED_IN,
    ATM_ERR_NOT_RUNNING,
    ATM_ERR_UNKNOWN,
}AtmError;


bool start_atm(void);
bool shutdown_atm(void);
bool is_atm_running(void);
ATM_State get_atm_state(void);
AtmError create_account(unsigned int account_number, unsigned short pin_number);
AtmError insert_card(unsigned int account_number);
AtmError enter_pin(unsigned short pin_number);
AtmError deposit(unsigned long amount);
AtmError withdraw(unsigned long amount);
AtmError transfer(unsigned long amount, unsigned int account_number);
unsigned long get_saldo(void);
char *get_transactions(void);



#endif