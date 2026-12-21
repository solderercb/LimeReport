#ifndef THREADCONNECTIONS_H
#define THREADCONNECTIONS_H

#include "qobjectdefs.h"
#include <QString>

namespace LimeReport
{
namespace TdConn
{
    Q_NAMESPACE
    static QString alias = "connMain";
    QString main();
    QStringList connections();
    QSqlDatabase database(const QString &name);
}
}

#endif // THREADCONNECTIONS_H
