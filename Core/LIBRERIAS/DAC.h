/*
 * DAC.h
 *
 *  Created on: 3 may 2026
 *      Author: Alcides Ramos
 */
/*COMO SE USA
 //INICIO EL DAC

  //librerias basico
  DAC_INIT(&DACU1);
  DAC_INIT(&DACU2);

  DAC_OUT_CODIGO(&DACU1, 3000);
  DAC_OUT_VOLTAJE(&DACU2, 2);

//CON DMA DEBE DEFINIR #define DMA

//CUADRADA(&DACU2,1000, 3.0,50.0, 1);
   SENO(&DACU1,1000, 2.0, 0);
  DAC_INIT_DMA(&DACU2);
   DAC_INIT_DMA(&DACU1);


  SENO_FASE(&DACU2,1000, 2.0, 0,90);
  ROTA_DER(DACU1.buffer, DACU1.size, 50);


*/




#ifndef LIBRERIAS_DAC_H_
#define LIBRERIAS_DAC_H_
#include "main.h"
//descomentar si usa DMA
#define DMA

//estructura de DACS
typedef struct {
	DAC_HandleTypeDef *hdac;
	uint32_t channel;
#ifdef DMA
	TIM_HandleTypeDef *htim;
#endif
	uint32_t *buffer;
	uint16_t size;
} DACS;

//define tamaño buffer de los DAC del usuario
#define sizebuff_DACU1 100
#define sizebuff_DACU2 100





//datos propios del dac
#define DAC_MAX_VALUE     4095
#define DAC_CENTER        2048
#define DAC_VREF        3.3f
#define DAC_RESOLUCION 4096.0f   // 12 bits



extern uint32_t DACU1_Buffer[];
extern uint32_t DACU2_Buffer[];
extern uint32_t DACU3_Buffer[];
extern uint32_t DACU3_Buffer[];


extern  DACS   DACU1;
extern  DACS   DACU2;
extern  DACS   DACU3;
extern  DACS   DACU3;


void  DAC_INIT(DACS *dac);
void DAC_OUT_CODIGO(DACS *dac,uint16_t codigo);
void DAC_OUT_VOLTAJE(DACS *dac,float valor);
void  DAC_INIT_DMA(DACS *dac);
void SENO(DACS *dac,float frecuencia,float amplitud,float offset);
void SENO_FASE(DACS *dac, float frecuencia, float amplitud, float offset, float fase_grados);
void TRIANGULAR(DACS *dac,float frecuencia,float amplitud, float offset);
void DIENTE_SIERRA(DACS *dac,float frecuencia,float amplitud,float offset);
void CUADRADA(DACS *dac,float frecuencia,float amplitud, float duty,float offset);
void ROTA_DER(uint32_t *buffer, uint32_t size, uint32_t n);
void ROTA_IZQ(uint32_t *buffer, uint32_t size, uint32_t n);
#endif /* LIBRERIAS_DAC_H_ */
