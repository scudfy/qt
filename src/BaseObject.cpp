#include "BaseObject.h"

#include <QDebug>

#include <utility>

BaseObject::BaseObject(QString name, QObject *parent)
    : QObject(parent)
    , m_name(std::move(name))
{
}

QString BaseObject::name() const
{
    return m_name;
}

void BaseObject::doWork()
{
    qInfo() << "BaseObject is working:" << m_name;
    emit workStarted(m_name);
}
