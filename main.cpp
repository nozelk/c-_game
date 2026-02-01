#include <QApplication>
#include "igra.h"

Igra *igra;

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);

    srand(time(0));

    igra = new Igra();

    return a.exec();
}
