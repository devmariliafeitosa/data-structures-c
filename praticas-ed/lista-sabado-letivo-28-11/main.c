#include <stdio.h>
#include "sensor.h"

int main(void)
{
    Sensor *sensor = criarSensor("S001", "Temperatura", "Celsius");

    if (sensor == NULL)
    {
        printf("Erro ao criar sensor.\n");
        return 1;
    }

    registrarMedicao(sensor, 25.5f);

    consultarSensor(sensor);

    liberarSensor(sensor);

    return 0;
}