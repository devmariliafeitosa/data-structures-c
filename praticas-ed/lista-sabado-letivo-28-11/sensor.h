#ifndef SENSOR_H
#define SENSOR_H

typedef struct Sensor Sensor;

Sensor *criarSensor(const char *id, const char *tipo, const char *unidade);

void registrarMedicao(Sensor *sensor, float valor);

void consultarSensor(const Sensor *sensor);

void liberarSensor(Sensor *sensor);

#endif