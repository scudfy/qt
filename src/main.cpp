#include "DerivedObject.h"

#include <QCoreApplication>
#include <QDebug>

int main(int argc, char *argv[])
{
    QCoreApplication app(argc, argv);

    DerivedObject worker("example-worker");

    QObject::connect(&worker, &BaseObject::workStarted, [](const QString &name) {
        qInfo() << "Received BaseObject signal from:" << name;
    });

    QObject::connect(&worker, &DerivedObject::derivedWorkFinished, [](const QString &name) {
        qInfo() << "Received DerivedObject signal from:" << name;
    });

    worker.doWork();

    return 0;
}
