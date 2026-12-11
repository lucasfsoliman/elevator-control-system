#include <Arduino.h>
#include "botoes.h"
#include "lcd.h"
#include "elevador.h"
#include "maquina_estados.h"

Lcd display(0x27, 16, 2);

Elevador elevadorA;
Elevador elevadorB;

ControladorElevador controladorA(elevadorA, [](uint8_t andar){ display.escrever_andar_A(andar); });
ControladorElevador controladorB(elevadorB, [](uint8_t andar){ display.escrever_andar_B(andar); });

void setup() {
  Serial.begin(9600);
  inicializar_hardware_botoes();
  display.inicializar();
  display.escrever_andar_A(1);
  display.escrever_andar_B(1);
}

void loop() {
  // Botões internos da cabine A
  if (botaoA1.verificar_botao()) elevadorA.registrar_chamada_interna(1);
  if (botaoA2.verificar_botao()) elevadorA.registrar_chamada_interna(2);
  if (botaoA3.verificar_botao()) elevadorA.registrar_chamada_interna(3);
  if (botaoA4.verificar_botao()) elevadorA.registrar_chamada_interna(4);

  // Botões internos da cabine B
  if (botaoB1.verificar_botao()) elevadorB.registrar_chamada_interna(1);
  if (botaoB2.verificar_botao()) elevadorB.registrar_chamada_interna(2);
  if (botaoB3.verificar_botao()) elevadorB.registrar_chamada_interna(3);
  if (botaoB4.verificar_botao()) elevadorB.registrar_chamada_interna(4);

  // Botões do corredor (compartilhados entre as duas cabines)
  if (botaoC1.verificar_botao()) chamadas_externas[0] = true;
  if (botaoC2.verificar_botao()) chamadas_externas[1] = true;
  if (botaoC3.verificar_botao()) chamadas_externas[2] = true;
  if (botaoC4.verificar_botao()) chamadas_externas[3] = true;

  controladorA.atualizar();
  controladorB.atualizar();
}