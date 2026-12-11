#ifndef BOTOES_H
#define BOTOES_H
#include <stdint.h>
#include <Arduino.h>

class Botoes{
  
  public:
  
  explicit Botoes(uint8_t pin);
  
  void inicializar_botao(){
    pinMode(pino, INPUT_PULLUP);
  }
  
  bool verificar_botao();
  
  private:  
  
  const uint8_t pino;
  bool estadoAnterior;
  bool estadoEstavel;
  unsigned long ultimoTempo;
  static constexpr uint32_t TEMPO_DEBOUNCE = 50;

}; 

// Cabine A
extern Botoes botaoA1;
extern Botoes botaoA2;
extern Botoes botaoA3;
extern Botoes botaoA4;
// Cabine B
extern Botoes botaoB1;
extern Botoes botaoB2;
extern Botoes botaoB3;
extern Botoes botaoB4;
// Botao do corredor dos andares
extern Botoes botaoC1;
extern Botoes botaoC2;
extern Botoes botaoC3;
extern Botoes botaoC4;

void inicializar_hardware_botoes();

#endif