/*
Écrivez le code qui écrit les 1000 premiers nombres impairs dans la fifo hardware, puis qui vide les valeurs
de la fifo hardware dans un tableau.

Envoyer le code par mail: shebli.anvar@cea.fr
pseudocode:
initialize hardware fifo
for i from 0 to 999 do
    write (2*i + 1) to hardware fifo
end for
vide la fifo hardware dans un tableau
for i from 0 to 999 do
    read (2*i + 1) from hardware fifo
end for
store values in software fifo
end pseudocode

Author: Nivia Araujo
*/

#define FIFO_ADRESS_WRITE 0x40000000
#define FIFO_ADRESS_READ  0x40000004

unsigned int my_table[1000];

for (unsigned int i = 0; i < 1000; i++) {
    //write_to_hardware_fifo(2 * i + 1);
    unsigned int value_to_write = 2 * i + 1;
    *FIFO_ADRESS_WRITE = value_to_write;
}

for (unsigned int i = 0; i < 1000; i++) {
    //read_from_hardware_fifo(my_table[i]);
    my_table[i] = *FIFO_ADRESS_READ;
}

/*
Resposta do professor:

volatile int* pFifo = (int*) 0xFC000000;
for (int i=0; i<1000; i++) {
    pFifo[0] = 2*i + 1;
}
int size = pFifo[2];
int* table = new int[size];
for (int i=0; i<size; i++) {
    table[i] = pFifo[1];

}
    delete[] table;
*/
