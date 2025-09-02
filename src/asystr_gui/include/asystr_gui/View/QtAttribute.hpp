#ifndef QTATTRIBUTE_H
#define QTATTRIBUTE_H
#include <QWidget>
#include <QLabel>
#include "asystr_gui/DNA/Attribute.hpp"
#include <QRadioButton>
#include <QTextEdit>
#include <QLineEdit>

class QtAttribute : public QWidget {

    Q_OBJECT

public:

    QtAttribute();

    QLabel Attribute_label;

    QFrame LabelContainer;

    QLabel *tagLabel = new QLabel;    //Change this

    QLabel *dataLabel =  new QLabel;

    QRadioButton radioButton[10];

    virtual void setModel(Attribute *attribute);

    QTimer *timer;

    QLabel label_array[20];

    QTextEdit R_TextEdit;

    QTextEdit d_TextEdit;

    QLineEdit TF_LineEdit;

    QLineEdit NumberEntry;
private:

};


class QtAngle : public QtAttribute{

    Q_OBJECT

public :
    QtAngle();

    void setModel(Attribute *attribute) override ;

signals:

    void dataReceived(const QString& newData);

//public slots:

//    void handleData(const QString& newData);

};

class QtLinear : public QtAttribute{

public:

    QtLinear();

    void setModel(Attribute *attribute) override;


};

class QtUID : public QtAttribute{

public:
    QtUID();

    void setModel(Attribute *attribute) override;
};

class QtSelector : public QtAttribute {

    QRadioButton options[20];

public:

    QtSelector();

    void setModel(Attribute *attribute) override;
};

class QtTree : public QtAttribute {

public:
    QtTree();

    void setModel(Attribute *attribute) override;

};

class QtRange : public QtAttribute {

public:

    QtRange();

    void setModel(Range *range);
};

class QtNumber : public QtAttribute {

public:

    QtNumber();

    void setModel(Attribute *attribute) override;
};

#endif // QTATTRIBUTE_H

