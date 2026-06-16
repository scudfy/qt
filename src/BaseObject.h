#pragma once

#include <QObject>
#include <QString>

class BaseObject : public QObject
{
    Q_OBJECT

public:
    explicit BaseObject(QString name, QObject *parent = nullptr);

    QString name() const;

public slots:
    virtual void doWork();

signals:
    void workStarted(const QString &name);

private:
    QString m_name;
};
