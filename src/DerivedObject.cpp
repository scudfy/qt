#include "DerivedObject.h"

#include <QDebug>

#include <utility>

DerivedObject::DerivedObject(QString name, QObject *parent)
    : BaseObject(std::move(name), parent)
{
}

void DerivedObject::doWork()
{
    BaseObject::doWork();

    qInfo() << "DerivedObject adds more behavior for:" << name();
    emit derivedWorkFinished(name());
}
