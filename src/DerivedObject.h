#pragma once

#include "BaseObject.h"

class DerivedObject : public BaseObject
{
    Q_OBJECT

public:
    explicit DerivedObject(QString name, QObject *parent = nullptr);

public slots:
    void doWork() override;

signals:
    void derivedWorkFinished(const QString &name);
};
