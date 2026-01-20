/*
 * LIB By HungDK
 */

#ifndef MODBUS_RTU_H
#define MODBUS_RTU_H

#include "main.h"
#include "usart.h"

/*
 * Define table CRC16 Modbus
 */
extern const uint16_t crc16_modbus_table[256];

/*
 * Define Function code
 * Use for check function
 */
typedef enum {
    /* ========== READ Functions ========== */
    MODBUS_FC_READ_COILS                    = 0x01, // Read Coils (DO)
    MODBUS_FC_READ_DISCRETE_INPUTS          = 0x02, // Read Discrete Inputs (DI)
    MODBUS_FC_READ_HOLDING_REGISTERS        = 0x03, // Read Holding Registers
    MODBUS_FC_READ_INPUT_REGISTERS          = 0x04, // Read Input Registers

    /* ========== WRITE Functions ========== */
    MODBUS_FC_WRITE_SINGLE_COIL             = 0x05, // Write Single Coil
    MODBUS_FC_WRITE_SINGLE_REGISTER         = 0x06, // Write Single Register
    MODBUS_FC_WRITE_MULTIPLE_COILS          = 0x0F, // Write Multiple Coils
    MODBUS_FC_WRITE_MULTIPLE_REGISTERS      = 0x10, // Write Multiple Registers

    /* ========== DIAGNOSTIC Functions ========== */
    MODBUS_FC_READ_EXCEPTION_STATUS         = 0x07,
    MODBUS_FC_DIAGNOSTIC                    = 0x08,
    MODBUS_FC_GET_COMM_EVENT_COUNTER        = 0x0B,
    MODBUS_FC_GET_COMM_EVENT_LOG            = 0x0C,

    /* ========== OTHER Functions ========== */
    MODBUS_FC_READ_WRITE_MULTIPLE_REGISTERS = 0x17,
    MODBUS_FC_MASK_WRITE_REGISTER           = 0x16,
    MODBUS_FC_READ_FIFO_QUEUE               = 0x18,
    MODBUS_FC_READ_FILE_RECORD              = 0x14,
    MODBUS_FC_WRITE_FILE_RECORD             = 0x15,

    /* ========== CUSTOM Functions ========== */
    MODBUS_FC_CUSTOM_FUNCTION_65            = 0x41,
    MODBUS_FC_CUSTOM_FUNCTION_66            = 0x42
} FC_Modbus;

/*
 * Struct for Modbus Slave Serial
 */
typedef struct {
    uint8_t  BuffRxRaw[100];
    uint8_t  BuffRx[100];
    uint8_t  BuffTx[100];

    uint16_t StartAddr;
    uint16_t DataLenRx;
    uint16_t DataLenTx;
    uint16_t CrcRx;
    uint16_t CrcTx;
    uint16_t Quantity;

    uint8_t  BuffRxSize;
    uint8_t  BuffTxSize;
    uint8_t  FlagRx;
    uint8_t  FlagTx;
    uint8_t  SlaveID;
    uint8_t  PossStartData;

    FC_Modbus FunctionCode;
    UART_HandleTypeDef *huart;
} Modbus_Slave_Serial;

/*
 * Struct for Modbus Master Serial
 */
typedef struct {
    uint8_t  BuffRxRaw[100];
    uint8_t  BuffRx[100];
    uint8_t  BuffTx[100];

    uint16_t StartAddr;
    uint16_t DataLenRx;
    uint16_t DataLenTx;
    uint16_t CrcRx;
    uint16_t CrcTx;
    uint16_t Quantity;

    uint8_t  BuffRxSize;
    uint8_t  BuffTxSize;
    uint8_t  FlagRx;
    uint8_t  FlagTx;
    uint8_t  SlaveID;
    uint8_t  PossStartData;

    FC_Modbus FunctionCode;
    UART_HandleTypeDef *huart;
} Modbus_Master_Serial;

/*
 * Function prototypes for Modbus RTU operations
 */
void Modbus_Detach_Frame(Modbus_Slave_Serial *Modbus);
void Modbus_Process_Frame(Modbus_Slave_Serial *Modbus);
uint16_t Modbus_CRC16(uint8_t *buff, uint16_t len);

void Modbus_Resspon_Read_Holding_REG(Modbus_Slave_Serial *Slave, uint8_t *data);
void Modbus_Resspon_Write_Multiple_REG(Modbus_Slave_Serial *Slave);

void Modbus_Master_Send_Read_Holding_REG(Modbus_Master_Serial *Master,
                                        uint8_t SlaveID,
                                        uint16_t StartAddr,
                                        uint16_t Quantity);

void Modbus_Master_Send_Write_Multiple_REG(Modbus_Master_Serial *Master,
                                           uint8_t SlaveID,
                                           uint16_t StartAddr,
                                           uint16_t Quantity,
                                           uint8_t *Data);

#endif /* MODBUS_RTU_H */
