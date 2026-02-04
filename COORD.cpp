#include <stdio.h>
#include <string.h>


struct Coordenadas {
    float latitud;
    float longitud;
};

struct Ciudad {
    char nombre[50];
    struct Coordenadas posicion;
};

void imprimirResumen(struct Ciudad c) {
    printf("Ciudad %s ubicacion %.2f, %.2f\n",
        c.nombre,
        c.posicion.latitud,
        c.posicion.longitud);
}

int main() {
  
    struct Ciudad ciudad1;

  
    strcpy_s(ciudad1.nombre, "Culiacan");
    ciudad1.posicion.latitud = 24.82;
    ciudad1.posicion.longitud = -107.;

   
    imprimirResumen(ciudad1);

    return 0;
}
