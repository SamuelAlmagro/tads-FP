typedef char text[25];
typedef struct senal{
  char letra;
  int id;
  float alto;
  float ancho;
  float peso;
  text texto;
  int tipo;
  }

typedef senal camion[8];
typedef senal A[500];
typedef int IDS[500];
typedef int IDcount[500];
typedef struct almacen{
  A seccion;
  int contador1;
  int contador2;
  int contador3;
  int contador4;
  int contador5;

  void NuevoTipo(senal datos);
  void CargarEntrada(camion a);
  void MostrarMenorNumero();
  };
