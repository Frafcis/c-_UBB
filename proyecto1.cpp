#include <iostream>
#define _USE_MATH_DEFINES
#include <math.h>

using namespace std;

int option;

float calculadora(int option);

int reset(int option)
{
    calculadora(option);   // Llama a la función principal "calculadora"
    return 0;   // Retorna 0 al finalizar
} 

struct Forma
{
    struct Prisma_r
    {
        float l1, l2, h, F, vol;

        void view_info()
        {
            cout << "lado 1: " <<l1 << "\n";
            cout << "lado 2: " << l2 << "\n";
            cout << "altura: " << h << "\n";
            cout << "Caudal: "<< F << "\n";
        }
        float vol_prisma_r()
            {
                vol = l1 * l2 * h;
                return vol;   // Retorna el volumen calculado
            }
        float tiempo_prisma_r()
            {
                return vol/F;   // Retorna el volumen calculado
            }
    };

    struct Cilindro
    {
        float r, h, F, vol;

        int view_info()
        {
            cout << "radio: " << r << "\n";
            cout << "altura: " << h << "\n";
            cout << "caudal: " <<F << "\n";

            return 0;
        }

        float vol_cilindro()
            {
                vol = r * r * M_PI * h;
                return vol;   // Retorna el volumen calculado
            }

        float tiempo_cilindro()
            {
                return vol/F;   // Retorna el tiempo calculado
            }
    };
    
     
};

float calculadora(int option){
    if (option == 1)
    {
        Forma::Cilindro cilindro;
        cout << "Ingrese el radio\n";
        cin >> cilindro.r;

        cout << "Ingrese la altura\n";
        cin >> cilindro.h;

        cout << "Ingrese el caudal\n";
        cin >> cilindro.F;
        
        if (cilindro.r <= 0 || cilindro.F <= 0 || cilindro.h <= 0)
        {
            cout << "las opciones no pueden ser menores que 0\n";
            calculadora(option);
        }
        
        cilindro.view_info();
        cout << "Volumen del cilindrio" << "\n";
        cout << cilindro.vol_cilindro() << "\n";
        cout << "Tiempo de llenado" << "\n";
        cout << cilindro.tiempo_cilindro() << "\n";
        cout << "el nivel de llenado al 80 porciento es " << (cilindro.h*0.8) << "\n";
        cout << "el nivel de llenado al 20 porciento es " << (cilindro.h*0.2) << "\n";
    }
    
    else if (option == 2)
    {
        Forma::Prisma_r prisma_r;

        cout << "Ingrese el lado 1\n";
        cin >> prisma_r.l1;

        cout << "Ingrese el lado 2\n";
        cin >> prisma_r.l2;

        cout << "Ingrese la altura\n";
        cin >> prisma_r.h;

        cout << "Ingrese el caudal\n";
        cin >> prisma_r.F;
        
        if (prisma_r.l1 <= 0 || prisma_r.F <= 0 || prisma_r.h <= 0 || prisma_r.l2 <= 0)
        {
            cout << "las opciones no pueden ser menores que 0\n";
            calculadora(option);
        }
        
        prisma_r.view_info();
        cout << "Volumen del cilindrio" << "\n";
        cout << prisma_r.vol_prisma_r() << "\n";
        cout << "Tiempo de llenado" << "\n";
        cout << prisma_r.tiempo_prisma_r() << "\n";
        cout << "el nivel de llenado al 80 porciento es " << (prisma_r.h*0.8) << "\n";
        cout << "el nivel de llenado al 20 porciento es " << (prisma_r.h*0.2) << "\n";
    }
    else
    {
        cout << "error";
        return 1;
    }
    
    return 0;
}

int main ()
{
    cout << "Escoja forma del estanque\n 1. Cilindrico\n 2. Prisma rectangular\n";
    cin >> option;
    if (option == 1)
    {
        cout << "Escogió estanque cilíndrico\n";
    }
    else if (option == 2)
    {
        cout << "Escogió estanque prisma rectangular\n";
    }
    else
    {
        cout << "Opción incorrecta, escoja 1 o 2\n";
    }

    calculadora(option);
    return 0;
}
