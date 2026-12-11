#include "lcd.h"
#include <Arduino.h>

constexpr uint8_t POSICAO_ESCREVER_ANDAR = 10; // posição 10 no lcd

Lcd::Lcd(uint8_t endereco, uint8_t colunas, uint8_t linhas):
lcd(endereco, colunas, linhas),
colunas(colunas),
linhas(linhas) 
{}

void Lcd::inicializar(){
  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Cabine A: 0");
  lcd.setCursor(0,1);
  lcd.print("Cabine B: 0");
}

void Lcd::escrever_andar_A(uint8_t novo_A){
  lcd.setCursor(POSICAO_ESCREVER_ANDAR, 0);
  lcd.print(" ");
  lcd.setCursor(POSICAO_ESCREVER_ANDAR, 0);
  lcd.print(novo_A);
}

void Lcd::escrever_andar_B(uint8_t novo_B){
  lcd.setCursor(POSICAO_ESCREVER_ANDAR, 1);
  lcd.print(" ");
  lcd.setCursor(POSICAO_ESCREVER_ANDAR, 1);
  lcd.print(novo_B);
}