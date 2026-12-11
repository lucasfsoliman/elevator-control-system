#include "maquina_estados.h"

ControladorElevador::ControladorElevador(Elevador &elevador, std::function<void(uint8_t)> escrever_lcd)
: elevador(elevador), escrever_lcd(escrever_lcd)
{}

void ControladorElevador::mudar_estado(EstadoElevador novo_estado){
  estadoAtual = novo_estado;
}

void ControladorElevador::rodar_parado(){
  // Se já existe uma chamada no andar em que a cabine está parada, atende na hora
  if (elevador.existe_chamada_em(elevador.get_andar_atual())){
    elevador.limpar_chamada(elevador.get_andar_atual());
    tempo_inicio_acao = millis();
    return;
  }

  // Tempo antes de buscar a próxima chamada
  if (millis() - tempo_inicio_acao < TEMPO_ESPERA){
    return;
  }

  int8_t destino = elevador.proximo_andar_destino();
  if (destino == -1){
    return;
  }

  andar_destino = destino;
  tempo_inicio_acao = millis();

  if (destino > elevador.get_andar_atual()){
    mudar_estado(EstadoElevador::SUBINDO);
  } else if (destino < elevador.get_andar_atual()){
    mudar_estado(EstadoElevador::DESCENDO);
  }
}

void ControladorElevador::rodar_subindo(){
  if (millis() - tempo_inicio_acao < TEMPO_POR_ANDAR){
    return;
  }

  elevador.subir();
  escrever_lcd(elevador.get_andar_atual() + 1);
  tempo_inicio_acao = millis();

  if (elevador.get_andar_atual() == andar_destino){
    mudar_estado(EstadoElevador::PARADO);
  }
}

void ControladorElevador::rodar_descendo(){
  if (millis() - tempo_inicio_acao < TEMPO_POR_ANDAR){
    return;
  }

  elevador.descer();
  escrever_lcd(elevador.get_andar_atual() + 1);
  tempo_inicio_acao = millis();

  if (elevador.get_andar_atual() == andar_destino){
    mudar_estado(EstadoElevador::PARADO);
  }
}

void ControladorElevador::atualizar(){
  switch (estadoAtual){
    case EstadoElevador::PARADO:
      rodar_parado();
      break;
    case EstadoElevador::SUBINDO:
      rodar_subindo();
      break;
    case EstadoElevador::DESCENDO:
      rodar_descendo();
      break;
  }
}