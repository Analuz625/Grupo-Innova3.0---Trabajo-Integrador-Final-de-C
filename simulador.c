#include <stdio.h>
#include <math.h>
#include "simulador.h"

void calcular_orbita(const ParametrosOrbita *p, ResultadosOrbita *res) {
    res->r_total_m = R_TIERRA + p->altitud_m;
    res->v_orbital_ms = sqrt((G_GRAV * M_TIERRA) / res->r_total_m);
    res->periodo_seg = (2.0 * PI * res->r_total_m) / res->v_orbital_ms;
    res->periodo_min = res->periodo_seg / 60.0;
    res->a_centripeta = (res->v_orbital_ms * res->v_orbital_ms) / res->r_total_m;

    double a_pulso = 0.50;
    double dt = 10.0;
    res->desv_lateral_m = 0.5 * a_pulso * (dt * dt);
}

void mostrar_resultados(const ParametrosOrbita *p, const ResultadosOrbita *res) {
    printf("\n==================================================\n");
    printf("         RESULTADOS DE LA SIMULACION LEO          \n");
    printf("==================================================\n");
    printf(" Altitud ingresada (h):       %.2f m (%.2f km)\n", p->altitud_m, p->altitud_m / 1000.0);
    printf(" Masa de la nave:             %.2f kg\n", p->masa_nave_kg);
    printf(" Radio orbital total (r):     %.2f m\n", res->r_total_m);
    printf("--------------------------------------------------\n");
    printf(" a. Velocidad Orbital (v):     %.2f m/s\n", res->v_orbital_ms);
    printf(" b. Periodo Orbital (T):       %.2f s (%.2f min)\n", res->periodo_seg, res->periodo_min);
    printf(" c. Aceleracion Centripeta:    %.4f m/s^2\n", res->a_centripeta);
    printf(" d. Desviacion Lateral (10s):  %.2f m\n", res->desv_lateral_m);
    printf("==================================================\n");
}