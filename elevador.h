#ifndef ELEVADOR_H
#define ELEVADOR_H
#include <stdint.h>

constexpr uint8_t NUM_ANDARES = 4;

// Chamadas dos corredores
extern bool chamadas_externas[NUM_ANDARES];

class Elevador{
  
  private:
  
  uint8_t andar_atual = 0; // 0 = andar 1
  bool chamadas_internas[NUM_ANDARES] = {false, false, false, false};
  
  public:
  
  Elevador() = default;
  void subir();
  void descer();
  void registrar_chamada_interna(uint8_t andar);

  uint8_t get_andar_atual() const { return andar_atual; }
  bool existe_chamada_em(uint8_t andar) const;
  void limpar_chamada(uint8_t andar);
  int8_t proximo_andar_destino() const; // -1 se nao houver nenhuma pendente

};

#endif