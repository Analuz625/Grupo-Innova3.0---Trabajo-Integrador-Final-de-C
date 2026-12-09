#ifndef VALIDACIONES_H
#define VALIDACIONES_H

int leer_entero(const char *mensaje, int min, int max); // Lee un entero de la consola con validacion de rango

double leer_double_positivo(const char *mensaje, double min_exclusivo); // Lee un numero flotante (double) mayor a un valor minimo especificado

void limpiar_buffer(void); // Limpia el bufer de entrada en caso de lecturas pendientes

void pausar(void); // Pausa la ejecucion hasta que el usuario presione Enter

#endif 
