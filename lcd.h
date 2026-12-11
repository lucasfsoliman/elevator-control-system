#ifndef LCD_H
#define LCD_H
#include <stdint.h>
#include <LiquidCrystal_I2C.h>

class Lcd{
  private:
    
    LiquidCrystal_I2C lcd;
    uint8_t colunas, linhas;

  public:
    
    Lcd(uint8_t endereco, uint8_t colunas, uint8_t linhas);
    void inicializar();
    void escrever_andar_A(uint8_t novo_A);
    void escrever_andar_B(uint8_t novo_B);
};

#endif