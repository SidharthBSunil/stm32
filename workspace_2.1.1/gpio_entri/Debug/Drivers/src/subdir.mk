################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (14.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Drivers/src/stm32f401_gpio_driver.c \
../Drivers/src/stm32f401spi.c 

OBJS += \
./Drivers/src/stm32f401_gpio_driver.o \
./Drivers/src/stm32f401spi.o 

C_DEPS += \
./Drivers/src/stm32f401_gpio_driver.d \
./Drivers/src/stm32f401spi.d 


# Each subdirectory must supply rules for building sources it contributes
Drivers/src/%.o Drivers/src/%.su Drivers/src/%.cyclo: ../Drivers/src/%.c Drivers/src/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m4 -std=gnu11 -g3 -DDEBUG -DNUCLEO_F401RE -DSTM32 -DSTM32F401RETx -DSTM32F4 -c -I../Inc -I"/home/sid/STM32CubeIDE/workspace_2.1.1/gpio_entri/Drivers/inc" -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfpu=fpv4-sp-d16 -mfloat-abi=hard -mthumb -o "$@"

clean: clean-Drivers-2f-src

clean-Drivers-2f-src:
	-$(RM) ./Drivers/src/stm32f401_gpio_driver.cyclo ./Drivers/src/stm32f401_gpio_driver.d ./Drivers/src/stm32f401_gpio_driver.o ./Drivers/src/stm32f401_gpio_driver.su ./Drivers/src/stm32f401spi.cyclo ./Drivers/src/stm32f401spi.d ./Drivers/src/stm32f401spi.o ./Drivers/src/stm32f401spi.su

.PHONY: clean-Drivers-2f-src

