#ifndef QTIDENTITY_H
#define QTIDENTITY_H
#include<QWidget>
#include <QFrame>
#include <QLabel>
#include <QVBoxLayout>
#include "asystr_gui/DNA/Feature.hpp"
#include "asystr_gui/DNA/Identity.hpp"
#include "asystr_gui/View/QtFeature.hpp"
#include <QTextEdit>

class QtIdentity : public QtFeature {

    Q_OBJECT

    QLabel ImageLabel;
    QPixmap Image;
    QFrame ContainerFrame;
    QLabel *TagLabel;
    QFont IdentityFont;
    QVBoxLayout* IdentityLayout;

    QTimer *timer;

    QTextEdit TagTextEdit;

public:

    QtIdentity();

    QtIdentity(QtAttribute *Identity_attribute_array[]);

    void setModel(Identity *identity);

protected:
    void paintEvent(QPaintEvent *event) override;


private slots:
    void onLinkHovered();


};


#endif
