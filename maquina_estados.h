#ifndef MAQUINA_ESTADOS_H
#define MAQUINA_ESTADOS_H
#include <Arduino.h>
#include <functional>
#include "elevador.h"

enum class EstadoElevador { SUBINDO, DESCENDO, PARADO };

class ControladorElevador{
  
  private:
  
  Elevador &elevador;
  std::function<void(uint8_t)> escrever_lcd;

  EstadoElevador estadoAtual = EstadoElevador::PARADO;
  unsigned long tempo_inicio_acao = 0;
  const unsigned long TEMPO_POR_ANDAR = 3000;
  const unsigned long TEMPO_ESPERA = 2000;
  int8_t andar_destino = -1;

  void mudar_estado(EstadoElevador novo_estado);
  void rodar_parado();
  void rodar_subindo();
  void rodar_descendo();

  public:
  ControladorElevador(Elevador &elevador, std::function<void(uint8_t)> escrever_lcd);
  
  void atualizar();

};

#endif