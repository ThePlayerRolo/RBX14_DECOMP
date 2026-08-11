## PickerFrame

The base class for the Material and Color Picker UI widgets

C++ Reconstruction:

```cpp
#pragma once
#include <QtGui/QFrame>
#include <QtCore/QEventLoop>

class PickerFrame : public QFrame {
	Q_OBJECT
    // virtual const QMetaObject *metaObject() const; - 00572a70
    // virtual void *qt_metacast(const char *); - 00572ac0
    // virtual int qt_metacall(QMetaObject::Call, int, void **); - 00572a00
    // static const QMetaObject staticMetaObject;  - 0122ee7c
    //     Q_DECL_HIDDEN static const QMetaObjectExtraData staticMetaObjectExtraData; - 00572a00
    // Q_DECL_HIDDEN static void qt_static_metacall(QObject *, QMetaObject::Call, int, void **); - 00ea5b40
public:
	explicit PickerFrame(QWidget* parent = 0); // 0049a8f0
	~PickerFrame(); // 0049aa00

    // TODO: Theres a virtual function at 0049d56e which just calls the deconstructor, what is it?

	void mouseMoveEvent(QMouseEvent* event); // 0049a9f0
	void closeEvent(QCloseEvent *event); // 0049a9d0

	virtual void vt_C8(); // 00403550, only a ret, most likely merged
	virtual const QString& vt_CC(); // 00473a20, returns empty QString, most likely merged

	QEventLoop* eventLoop; // 0x14
};

```