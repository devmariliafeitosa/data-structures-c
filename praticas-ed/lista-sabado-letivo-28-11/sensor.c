#include <stdio.h>
#include <stdlib.h>
#include "sensor.h"

struct Sensor
{
    char id[30];
    char tipo[50];
    char unidade[20];
    float ultimaMedicao;
};

// Cria um novo sensor
Sensor *criarSensor(const char *id, const char *tipo, const char *unidade)
{
    Sensor *sensor = malloc(sizeof(Sensor));

    if (sensor == NULL)
    {
        return NULL;
    }

    snprintf(sensor->id, sizeof(sensor->id), "%s", id);
    snprintf(sensor->tipo, sizeof(sensor->tipo), "%s", tipo);
    snprintf(sensor->unidade, sizeof(sensor->unidade), "%s", unidade);

    sensor->ultimaMedicao = 0.0f;

    return sensor;
}

// Registra uma medicao
void registrarMedicao(Sensor *sensor, float valor)
{
    if (sensor != NULL)
    {
        sensor->ultimaMedicao = valor;
    }
}

// Mostra as informacoes do sensor
void consultarSensor(const Sensor *sensor)
{
    if (sensor != NULL)
    {
        printf("Identificador: %s\n", sensor->id);
        printf("Tipo: %s\n", sensor->tipo);
        printf("Unidade: %s\n", sensor->unidade);
        printf("Ultima medicao: %.2f %s\n",
               sensor->ultimaMedicao, sensor->unidade);
    }
}

// Libera a memoria do sensor
void liberarSensor(Sensor *sensor)
{
    free(sensor);
}