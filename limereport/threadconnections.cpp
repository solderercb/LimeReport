#include "threadconnections.h"
#include <QThread>

/* Возвращает название основного соединения с добавлением id вызывающего потока
*/
QString LimeReport::TdConn::main()
{
    return QString("main_td%1").arg((quintptr)QThread::currentThreadId());
}

/* Возвращает список подключений, используемый в редакторе пользовательских источников данных */
QStringList LimeReport::TdConn::connections()
{
    if(database(alias).isValid())
        return QStringList(alias);

    return QStringList();
}

QSqlDatabase LimeReport::TdConn::database(const QString &name)
{
    if (name != alias)
            return QSqlDatabase::database(name);

    const QSqlDatabase db =
        QSqlDatabase::database(main(), false);

    return db.isOpen() ? db : QSqlDatabase();
}
