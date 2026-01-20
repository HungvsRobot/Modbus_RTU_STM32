################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Modbus_RTU/Modbus_RTU.c 

OBJS += \
./Modbus_RTU/Modbus_RTU.o 

C_DEPS += \
./Modbus_RTU/Modbus_RTU.d 


# Each subdirectory must supply rules for building sources it contributes
Modbus_RTU/%.o Modbus_RTU/%.su Modbus_RTU/%.cyclo: ../Modbus_RTU/%.c Modbus_RTU/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32F405xx -c -I../Core/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc -I../Drivers/STM32F4xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32F4xx/Include -I../Drivers/CMSIS/Include -I"A:/STM32_Remote/Modbus_RTU_F4/Modbus_RTU" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Modbus_RTU

clean-Modbus_RTU:
	-$(RM) ./Modbus_RTU/Modbus_RTU.cyclo ./Modbus_RTU/Modbus_RTU.d ./Modbus_RTU/Modbus_RTU.o ./Modbus_RTU/Modbus_RTU.su

.PHONY: clean-Modbus_RTU

