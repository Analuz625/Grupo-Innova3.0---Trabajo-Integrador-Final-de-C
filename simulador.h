#ifndef SIMULADOR_H
#define SIMULADOR_H

#define G_GRAV 6.674e-11
#define M_TIERRA 5.972e24
#define R_TIERRA 6371000.0
#define PI 3.141592653589793

typedef struct {
    double altitud_m;      // Altitud h (m)
    double masa_nave_kg;   // Masa morion (kg)
} ParametrosOrbita;

typedef struct {
    double r_total_m;      // Radio orbital total r (m)
    double v_orbital_ms;   // Velocidad orbital v (m/s)
    double periodo_seg;    // Período T (s)
    double periodo_min;    // Período T (min)
    double a_centripeta;   // Aceleración centrípeta ac (m/s^2)
    double desv_lateral_m; // Desviación por pulso auxiliar (m)
} ResultadosOrbita;

void calcular_orbita(const ParametrosOrbita *p, ResultadosOrbita *res);
void mostrar_resultados(const ParametrosOrbita *p, const ResultadosOrbita *res);

#endif
