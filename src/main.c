#include "sensors.h"
#include "system.h"
#include "comms.h"
#include "pump.h"


void app_main() {

  system_init();  // Inicializa el sistema
  sensors_init(); // Inicializa los sensores

  
  for (;;) {

    sensors_update();  // Actualiza los sensores

    comms_send();
    pump_actuate();  // Actúa sobre la bomba

    system_sleep();  // Duerme el sistema
  }
}