//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#ifndef FILEWRITER_H
#define FILEWRITER_H

#include <QObjectList>
#include <QString>

class FileWriter
{
public:
    FileWriter(QObjectList *olist, const QString &fname);
    int write();

private:
    QObjectList *m_list;
    QString      m_filename;
};

#endif // FILEWRITER_H