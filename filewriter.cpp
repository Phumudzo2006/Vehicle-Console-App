//Student Number: 25013335
//Stdent Name: Phumudzo
//Student SurName: Matshaya

#include "filewriter.h"
#include <QFile>
#include <QTextStream>
#include <QMetaObject>
#include <QMetaProperty>

FileWriter::FileWriter(QObjectList *olist, const QString &fname)
    : m_list(olist), m_filename(fname)
{
}

int FileWriter::write()
{
    if (!m_list)
        return 0;

    QFile file(m_filename);
    if (!file.open(QIODevice::WriteOnly | QIODevice::Text))
        return 0;

    QTextStream out(&file);
    int count = 0;

    for (QObject *obj : *m_list)
    {
        if (!obj)
            continue;

        // REFLECTION: get class name — no getters used
        const QMetaObject *meta = obj->metaObject();
        out << "Type: " << meta->className() << "\n";

        // REFLECTION: loop all properties — skip index 0 (objectName)
        // we dont assume we know what properties each object has
        // meta-object discovers them at runtime — true reflection
        for (int i = 1; i < meta->propertyCount(); ++i)
        {
            QMetaProperty prop = meta->property(i);
            out << "  " << prop.name() << ": "
                << prop.read(obj).toString() << "\n";
        }

        out << "\n";
        ++count;
    }

    file.close();
    return count;
}