/****************************************************************************
** Meta object code from reading C++ file 'QtFeature.hpp'
**
** Created by: The Qt Meta Object Compiler version 68 (Qt 6.2.4)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include <memory>
#include "../../../../../src/asystr_gui/include/asystr_gui/View/QtFeature.hpp"
#include <QtCore/qbytearray.h>
#include <QtCore/qmetatype.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'QtFeature.hpp' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 68
#error "This file was generated using the moc from 6.2.4. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

QT_BEGIN_MOC_NAMESPACE
QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
struct qt_meta_stringdata_QtFeature_t {
    const uint offsetsAndSize[2];
    char stringdata0[10];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_QtFeature_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_QtFeature_t qt_meta_stringdata_QtFeature = {
    {
QT_MOC_LITERAL(0, 9) // "QtFeature"

    },
    "QtFeature"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QtFeature[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       0,    0, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

       0        // eod
};

void QtFeature::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    (void)_o;
    (void)_id;
    (void)_c;
    (void)_a;
}

const QMetaObject QtFeature::staticMetaObject = { {
    QMetaObject::SuperData::link<QWidget::staticMetaObject>(),
    qt_meta_stringdata_QtFeature.offsetsAndSize,
    qt_meta_data_QtFeature,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_QtFeature_t
, QtPrivate::TypeAndForceComplete<QtFeature, std::true_type>



>,
    nullptr
} };


const QMetaObject *QtFeature::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QtFeature::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QtFeature.stringdata0))
        return static_cast<void*>(this);
    return QWidget::qt_metacast(_clname);
}

int QtFeature::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QWidget::qt_metacall(_c, _id, _a);
    return _id;
}
struct qt_meta_stringdata_QtPose_t {
    const uint offsetsAndSize[12];
    char stringdata0[93];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_QtPose_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_QtPose_t qt_meta_stringdata_QtPose = {
    {
QT_MOC_LITERAL(0, 6), // "QtPose"
QT_MOC_LITERAL(7, 21), // "showPoseCaptureWidget"
QT_MOC_LITERAL(29, 0), // ""
QT_MOC_LITERAL(30, 20), // "send_plan_trajectory"
QT_MOC_LITERAL(51, 23), // "send_execute_trajectory"
QT_MOC_LITERAL(75, 17) // "send_capture_pose"

    },
    "QtPose\0showPoseCaptureWidget\0\0"
    "send_plan_trajectory\0send_execute_trajectory\0"
    "send_capture_pose"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QtPose[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       4,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   38,    2, 0x0a,    1 /* Public */,
       3,    0,   39,    2, 0x0a,    2 /* Public */,
       4,    0,   40,    2, 0x0a,    3 /* Public */,
       5,    0,   41,    2, 0x0a,    4 /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void QtPose::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QtPose *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->showPoseCaptureWidget(); break;
        case 1: _t->send_plan_trajectory(); break;
        case 2: _t->send_execute_trajectory(); break;
        case 3: _t->send_capture_pose(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject QtPose::staticMetaObject = { {
    QMetaObject::SuperData::link<QtFeature::staticMetaObject>(),
    qt_meta_stringdata_QtPose.offsetsAndSize,
    qt_meta_data_QtPose,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_QtPose_t
, QtPrivate::TypeAndForceComplete<QtPose, std::true_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
    nullptr
} };


const QMetaObject *QtPose::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QtPose::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QtPose.stringdata0))
        return static_cast<void*>(this);
    return QtFeature::qt_metacast(_clname);
}

int QtPose::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QtFeature::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 4)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 4;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 4)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 4;
    }
    return _id;
}
struct qt_meta_stringdata_QtFrame_t {
    const uint offsetsAndSize[14];
    char stringdata0[84];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_QtFrame_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_QtFrame_t qt_meta_stringdata_QtFrame = {
    {
QT_MOC_LITERAL(0, 7), // "QtFrame"
QT_MOC_LITERAL(8, 15), // "updateTransform"
QT_MOC_LITERAL(24, 0), // ""
QT_MOC_LITERAL(25, 9), // "clearText"
QT_MOC_LITERAL(35, 21), // "openDirectEntryDialog"
QT_MOC_LITERAL(57, 16), // "openToolTFDialog"
QT_MOC_LITERAL(74, 9) // "setToolTF"

    },
    "QtFrame\0updateTransform\0\0clearText\0"
    "openDirectEntryDialog\0openToolTFDialog\0"
    "setToolTF"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QtFrame[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       5,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    0,   44,    2, 0x0a,    1 /* Public */,
       3,    0,   45,    2, 0x0a,    2 /* Public */,
       4,    0,   46,    2, 0x0a,    3 /* Public */,
       5,    0,   47,    2, 0x0a,    4 /* Public */,
       6,    0,   48,    2, 0x0a,    5 /* Public */,

 // slots: parameters
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,
    QMetaType::Void,

       0        // eod
};

void QtFrame::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QtFrame *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->updateTransform(); break;
        case 1: _t->clearText(); break;
        case 2: _t->openDirectEntryDialog(); break;
        case 3: _t->openToolTFDialog(); break;
        case 4: _t->setToolTF(); break;
        default: ;
        }
    }
    (void)_a;
}

const QMetaObject QtFrame::staticMetaObject = { {
    QMetaObject::SuperData::link<QtFeature::staticMetaObject>(),
    qt_meta_stringdata_QtFrame.offsetsAndSize,
    qt_meta_data_QtFrame,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_QtFrame_t
, QtPrivate::TypeAndForceComplete<QtFrame, std::true_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<void, std::false_type>


>,
    nullptr
} };


const QMetaObject *QtFrame::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QtFrame::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QtFrame.stringdata0))
        return static_cast<void*>(this);
    return QtFeature::qt_metacast(_clname);
}

int QtFrame::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QtFeature::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 5)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 5;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 5)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 5;
    }
    return _id;
}
struct qt_meta_stringdata_QtTrajectory_t {
    const uint offsetsAndSize[8];
    char stringdata0[37];
};
#define QT_MOC_LITERAL(ofs, len) \
    uint(offsetof(qt_meta_stringdata_QtTrajectory_t, stringdata0) + ofs), len 
static const qt_meta_stringdata_QtTrajectory_t qt_meta_stringdata_QtTrajectory = {
    {
QT_MOC_LITERAL(0, 12), // "QtTrajectory"
QT_MOC_LITERAL(13, 16), // "combobox_clicked"
QT_MOC_LITERAL(30, 0), // ""
QT_MOC_LITERAL(31, 5) // "index"

    },
    "QtTrajectory\0combobox_clicked\0\0index"
};
#undef QT_MOC_LITERAL

static const uint qt_meta_data_QtTrajectory[] = {

 // content:
      10,       // revision
       0,       // classname
       0,    0, // classinfo
       1,   14, // methods
       0,    0, // properties
       0,    0, // enums/sets
       0,    0, // constructors
       0,       // flags
       0,       // signalCount

 // slots: name, argc, parameters, tag, flags, initial metatype offsets
       1,    1,   20,    2, 0x0a,    1 /* Public */,

 // slots: parameters
    QMetaType::Void, QMetaType::Int,    3,

       0        // eod
};

void QtTrajectory::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    if (_c == QMetaObject::InvokeMetaMethod) {
        auto *_t = static_cast<QtTrajectory *>(_o);
        (void)_t;
        switch (_id) {
        case 0: _t->combobox_clicked((*reinterpret_cast< std::add_pointer_t<int>>(_a[1]))); break;
        default: ;
        }
    }
}

const QMetaObject QtTrajectory::staticMetaObject = { {
    QMetaObject::SuperData::link<QtFeature::staticMetaObject>(),
    qt_meta_stringdata_QtTrajectory.offsetsAndSize,
    qt_meta_data_QtTrajectory,
    qt_static_metacall,
    nullptr,
qt_incomplete_metaTypeArray<qt_meta_stringdata_QtTrajectory_t
, QtPrivate::TypeAndForceComplete<QtTrajectory, std::true_type>
, QtPrivate::TypeAndForceComplete<void, std::false_type>, QtPrivate::TypeAndForceComplete<int, std::false_type>


>,
    nullptr
} };


const QMetaObject *QtTrajectory::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *QtTrajectory::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_meta_stringdata_QtTrajectory.stringdata0))
        return static_cast<void*>(this);
    return QtFeature::qt_metacast(_clname);
}

int QtTrajectory::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QtFeature::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 1)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 1;
    } else if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 1)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 1;
    }
    return _id;
}
QT_WARNING_POP
QT_END_MOC_NAMESPACE
