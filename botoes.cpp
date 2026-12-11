#include "botoes.h"

Botoes::Botoes(uint8_t pin) 
: pino(pin),
estadoAnterior(HIGH), 
estadoEstavel(HIGH), 
ultimoTempo(0) 
{
}

bool Botoes::verificar_botao(){
  const bool leitura = digitalRead(pino);

    if (leitura != estadoAnterior)
    {
        ultimoTempo = millis();
        estadoAnterior = leitura;
    }

    if (millis() - ultimoTempo >= TEMPO_DEBOUNCE)
    {
        if (leitura != estadoEstavel)
        {
            estadoEstavel = leitura;

            if (estadoEstavel == LOW)
            {
                return true;
            }
        }
    }

    return false;
}

// Cabine A
Botoes botaoA1(4);
Botoes botaoA2(5);
Botoes botaoA3(6);
Botoes botaoA4(7);
// Cabine B
Botoes botaoB1(15);
Botoes botaoB2(16);
Botoes botaoB3(17);
Botoes botaoB4(18);
// Botao do corredor dos andares
Botoes botaoC1(41);
Botoes botaoC2(42);
Botoes botaoC3(2);
Botoes botaoC4(1);

void inicializar_hardware_botoes(){
// Cabine A
  botaoA1.inicializar_botao();
  botaoA2.inicializar_botao();
  botaoA3.inicializar_botao();
  botaoA4.inicializar_botao();
// Cabine B
  botaoB1.inicializar_botao();
  botaoB2.inicializar_botao();
  botaoB3.inicializar_botao();
  botaoB4.inicializar_botao();
// Botao do corredor dos andares
  botaoC1.inicializar_botao();
  botaoC2.inicializar_botao();
  botaoC3.inicializar_botao();
  botaoC4.inicializar_botao();
}