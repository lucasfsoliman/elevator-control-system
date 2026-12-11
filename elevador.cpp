#include "elevador.h"

bool chamadas_externas[NUM_ANDARES] = {false, false, false, false};

void Elevador::subir(){
  if (andar_atual < NUM_ANDARES - 1){
    andar_atual++;
  }
}

void Elevador::descer(){
  if (andar_atual > 0){
    andar_atual--;
  }
}

void Elevador::registrar_chamada_interna(uint8_t andar){
  chamadas_internas[andar - 1] = true;
}

bool Elevador::existe_chamada_em(uint8_t andar) const{
  return chamadas_internas[andar] || chamadas_externas[andar];
}

void Elevador::limpar_chamada(uint8_t andar){
  chamadas_internas[andar] = false;
  chamadas_externas[andar] = false;
}

int8_t Elevador::proximo_andar_destino() const{
  for (uint8_t i = 0; i < NUM_ANDARES; i++){
    if (chamadas_internas[i] || chamadas_externas[i]){
      return i;
    }
  }
  return -1;
}