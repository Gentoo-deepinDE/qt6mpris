/****************************************************************************
** Meta object code from reading C++ file 'mprismanager.h'
**
** Created by: The Qt Meta Object Compiler version 69 (Qt 6.10.2)
**
** WARNING! All changes made in this file will be lost!
*****************************************************************************/

#include "mprismanager.h"
#include <QtCore/qmetatype.h>

#include <QtCore/qtmochelpers.h>

#include <memory>


#include <QtCore/qxptype_traits.h>
#if !defined(Q_MOC_OUTPUT_REVISION)
#error "The header file 'mprismanager.h' doesn't include <QObject>."
#elif Q_MOC_OUTPUT_REVISION != 69
#error "This file was generated using the moc from 6.10.2. It"
#error "cannot be used with the include files from this version of Qt."
#error "(The moc has changed too much.)"
#endif

#ifndef Q_CONSTINIT
#define Q_CONSTINIT
#endif

QT_WARNING_PUSH
QT_WARNING_DISABLE_DEPRECATED
QT_WARNING_DISABLE_GCC("-Wuseless-cast")
namespace {
struct qt_meta_tag_ZN12MprisManagerE_t {};
} // unnamed namespace

template <> constexpr inline auto MprisManager::qt_create_metaobjectdata<qt_meta_tag_ZN12MprisManagerE_t>()
{
    namespace QMC = QtMocConstants;
    QtMocHelpers::StringRefStorage qt_stringData {
        "MprisManager",
        "singleServiceChanged",
        "",
        "currentServiceChanged",
        "availableServicesChanged",
        "canQuitChanged",
        "canRaiseChanged",
        "canSetFullscreenChanged",
        "desktopEntryChanged",
        "fullscreenChanged",
        "hasTrackListChanged",
        "identityChanged",
        "supportedUriSchemesChanged",
        "supportedMimeTypesChanged",
        "canControlChanged",
        "canGoNextChanged",
        "canGoPreviousChanged",
        "canPauseChanged",
        "canPlayChanged",
        "canSeekChanged",
        "loopStatusChanged",
        "maximumRateChanged",
        "metadataChanged",
        "minimumRateChanged",
        "playbackStatusChanged",
        "positionChanged",
        "position",
        "rateChanged",
        "shuffleChanged",
        "volumeChanged",
        "seeked",
        "singleService",
        "setSingleService",
        "single",
        "currentService",
        "setCurrentService",
        "service",
        "availableServices",
        "canQuit",
        "canRaise",
        "canSetFullscreen",
        "desktopEntry",
        "fullscreen",
        "setFullscreen",
        "hasTrackList",
        "identity",
        "supportedUriSchemes",
        "supportedMimeTypes",
        "canControl",
        "canGoNext",
        "canGoPrevious",
        "canPause",
        "canPlay",
        "canSeek",
        "loopStatus",
        "Mpris::LoopStatus",
        "setLoopStatus",
        "maximumRate",
        "metadata",
        "QVariantMap",
        "minimumRate",
        "playbackStatus",
        "Mpris::PlaybackStatus",
        "requestPosition",
        "rate",
        "setRate",
        "shuffle",
        "setShuffle",
        "volume",
        "setVolume",
        "onNameOwnerChanged",
        "oldOwner",
        "newOwner",
        "onServiceAppeared",
        "onServiceVanished",
        "onAvailableControllerPlaybackStatusChanged",
        "quit",
        "raise",
        "next",
        "openUri",
        "QUrl",
        "uri",
        "pause",
        "play",
        "playPause",
        "previous",
        "seek",
        "offset",
        "setPosition",
        "trackId",
        "stop"
    };

    QtMocHelpers::UintData qt_methods {
        // Signal 'singleServiceChanged'
        QtMocHelpers::SignalData<void()>(1, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'currentServiceChanged'
        QtMocHelpers::SignalData<void()>(3, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'availableServicesChanged'
        QtMocHelpers::SignalData<void()>(4, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canQuitChanged'
        QtMocHelpers::SignalData<void()>(5, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canRaiseChanged'
        QtMocHelpers::SignalData<void()>(6, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canSetFullscreenChanged'
        QtMocHelpers::SignalData<void()>(7, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'desktopEntryChanged'
        QtMocHelpers::SignalData<void()>(8, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'fullscreenChanged'
        QtMocHelpers::SignalData<void()>(9, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'hasTrackListChanged'
        QtMocHelpers::SignalData<void()>(10, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'identityChanged'
        QtMocHelpers::SignalData<void()>(11, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'supportedUriSchemesChanged'
        QtMocHelpers::SignalData<void()>(12, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'supportedMimeTypesChanged'
        QtMocHelpers::SignalData<void()>(13, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canControlChanged'
        QtMocHelpers::SignalData<void()>(14, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canGoNextChanged'
        QtMocHelpers::SignalData<void()>(15, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canGoPreviousChanged'
        QtMocHelpers::SignalData<void()>(16, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canPauseChanged'
        QtMocHelpers::SignalData<void()>(17, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canPlayChanged'
        QtMocHelpers::SignalData<void()>(18, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'canSeekChanged'
        QtMocHelpers::SignalData<void()>(19, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'loopStatusChanged'
        QtMocHelpers::SignalData<void()>(20, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'maximumRateChanged'
        QtMocHelpers::SignalData<void()>(21, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'metadataChanged'
        QtMocHelpers::SignalData<void()>(22, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'minimumRateChanged'
        QtMocHelpers::SignalData<void()>(23, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'playbackStatusChanged'
        QtMocHelpers::SignalData<void()>(24, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'positionChanged'
        QtMocHelpers::SignalData<void(qlonglong)>(25, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::LongLong, 26 },
        }}),
        // Signal 'rateChanged'
        QtMocHelpers::SignalData<void()>(27, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'shuffleChanged'
        QtMocHelpers::SignalData<void()>(28, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'volumeChanged'
        QtMocHelpers::SignalData<void()>(29, 2, QMC::AccessPublic, QMetaType::Void),
        // Signal 'seeked'
        QtMocHelpers::SignalData<void(qlonglong)>(30, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::LongLong, 26 },
        }}),
        // Slot 'singleService'
        QtMocHelpers::SlotData<bool() const>(31, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'setSingleService'
        QtMocHelpers::SlotData<void(bool)>(32, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 33 },
        }}),
        // Slot 'currentService'
        QtMocHelpers::SlotData<QString() const>(34, 2, QMC::AccessPublic, QMetaType::QString),
        // Slot 'setCurrentService'
        QtMocHelpers::SlotData<void(const QString &)>(35, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::QString, 36 },
        }}),
        // Slot 'availableServices'
        QtMocHelpers::SlotData<QStringList() const>(37, 2, QMC::AccessPublic, QMetaType::QStringList),
        // Slot 'canQuit'
        QtMocHelpers::SlotData<bool() const>(38, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canRaise'
        QtMocHelpers::SlotData<bool() const>(39, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canSetFullscreen'
        QtMocHelpers::SlotData<bool() const>(40, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'desktopEntry'
        QtMocHelpers::SlotData<QString() const>(41, 2, QMC::AccessPublic, QMetaType::QString),
        // Slot 'fullscreen'
        QtMocHelpers::SlotData<bool() const>(42, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'setFullscreen'
        QtMocHelpers::SlotData<void(bool)>(43, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 42 },
        }}),
        // Slot 'hasTrackList'
        QtMocHelpers::SlotData<bool() const>(44, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'identity'
        QtMocHelpers::SlotData<QString() const>(45, 2, QMC::AccessPublic, QMetaType::QString),
        // Slot 'supportedUriSchemes'
        QtMocHelpers::SlotData<QStringList() const>(46, 2, QMC::AccessPublic, QMetaType::QStringList),
        // Slot 'supportedMimeTypes'
        QtMocHelpers::SlotData<QStringList() const>(47, 2, QMC::AccessPublic, QMetaType::QStringList),
        // Slot 'canControl'
        QtMocHelpers::SlotData<bool() const>(48, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canGoNext'
        QtMocHelpers::SlotData<bool() const>(49, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canGoPrevious'
        QtMocHelpers::SlotData<bool() const>(50, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canPause'
        QtMocHelpers::SlotData<bool() const>(51, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canPlay'
        QtMocHelpers::SlotData<bool() const>(52, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'canSeek'
        QtMocHelpers::SlotData<bool() const>(53, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'loopStatus'
        QtMocHelpers::SlotData<Mpris::LoopStatus() const>(54, 2, QMC::AccessPublic, 0x80000000 | 55),
        // Slot 'setLoopStatus'
        QtMocHelpers::SlotData<void(Mpris::LoopStatus)>(56, 2, QMC::AccessPublic, QMetaType::Void, {{
            { 0x80000000 | 55, 54 },
        }}),
        // Slot 'maximumRate'
        QtMocHelpers::SlotData<double() const>(57, 2, QMC::AccessPublic, QMetaType::Double),
        // Slot 'metadata'
        QtMocHelpers::SlotData<QVariantMap() const>(58, 2, QMC::AccessPublic, 0x80000000 | 59),
        // Slot 'minimumRate'
        QtMocHelpers::SlotData<double() const>(60, 2, QMC::AccessPublic, QMetaType::Double),
        // Slot 'playbackStatus'
        QtMocHelpers::SlotData<Mpris::PlaybackStatus() const>(61, 2, QMC::AccessPublic, 0x80000000 | 62),
        // Slot 'position'
        QtMocHelpers::SlotData<qlonglong() const>(26, 2, QMC::AccessPublic, QMetaType::LongLong),
        // Slot 'requestPosition'
        QtMocHelpers::SlotData<void() const>(63, 2, QMC::AccessPublic, QMetaType::Void),
        // Slot 'rate'
        QtMocHelpers::SlotData<double() const>(64, 2, QMC::AccessPublic, QMetaType::Double),
        // Slot 'setRate'
        QtMocHelpers::SlotData<void(double)>(65, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 64 },
        }}),
        // Slot 'shuffle'
        QtMocHelpers::SlotData<bool() const>(66, 2, QMC::AccessPublic, QMetaType::Bool),
        // Slot 'setShuffle'
        QtMocHelpers::SlotData<void(bool)>(67, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Bool, 66 },
        }}),
        // Slot 'volume'
        QtMocHelpers::SlotData<double() const>(68, 2, QMC::AccessPublic, QMetaType::Double),
        // Slot 'setVolume'
        QtMocHelpers::SlotData<void(double)>(69, 2, QMC::AccessPublic, QMetaType::Void, {{
            { QMetaType::Double, 68 },
        }}),
        // Slot 'onNameOwnerChanged'
        QtMocHelpers::SlotData<void(const QString &, const QString &, const QString &)>(70, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 36 }, { QMetaType::QString, 71 }, { QMetaType::QString, 72 },
        }}),
        // Slot 'onServiceAppeared'
        QtMocHelpers::SlotData<void(const QString &)>(73, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 36 },
        }}),
        // Slot 'onServiceVanished'
        QtMocHelpers::SlotData<void(const QString &)>(74, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 36 },
        }}),
        // Slot 'onAvailableControllerPlaybackStatusChanged'
        QtMocHelpers::SlotData<void(const QString &)>(75, 2, QMC::AccessPrivate, QMetaType::Void, {{
            { QMetaType::QString, 36 },
        }}),
        // Method 'quit'
        QtMocHelpers::MethodData<bool() const>(76, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'raise'
        QtMocHelpers::MethodData<bool() const>(77, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'next'
        QtMocHelpers::MethodData<bool() const>(78, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'openUri'
        QtMocHelpers::MethodData<bool(const QUrl &) const>(79, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { 0x80000000 | 80, 81 },
        }}),
        // Method 'pause'
        QtMocHelpers::MethodData<bool() const>(82, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'play'
        QtMocHelpers::MethodData<bool() const>(83, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'playPause'
        QtMocHelpers::MethodData<bool() const>(84, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'previous'
        QtMocHelpers::MethodData<bool() const>(85, 2, QMC::AccessPublic, QMetaType::Bool),
        // Method 'seek'
        QtMocHelpers::MethodData<bool(qlonglong) const>(86, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::LongLong, 87 },
        }}),
        // Method 'setPosition'
        QtMocHelpers::MethodData<bool(qlonglong) const>(88, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::LongLong, 26 },
        }}),
        // Method 'setPosition'
        QtMocHelpers::MethodData<bool(const QString &, qlonglong) const>(88, 2, QMC::AccessPublic, QMetaType::Bool, {{
            { QMetaType::QString, 89 }, { QMetaType::LongLong, 26 },
        }}),
        // Method 'stop'
        QtMocHelpers::MethodData<bool() const>(90, 2, QMC::AccessPublic, QMetaType::Bool),
    };
    QtMocHelpers::UintData qt_properties {
        // property 'singleService'
        QtMocHelpers::PropertyData<bool>(31, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 0),
        // property 'currentService'
        QtMocHelpers::PropertyData<QString>(34, QMetaType::QString, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 1),
        // property 'availableServices'
        QtMocHelpers::PropertyData<QStringList>(37, QMetaType::QStringList, QMC::DefaultPropertyFlags, 2),
        // property 'canQuit'
        QtMocHelpers::PropertyData<bool>(38, QMetaType::Bool, QMC::DefaultPropertyFlags, 3),
        // property 'canRaise'
        QtMocHelpers::PropertyData<bool>(39, QMetaType::Bool, QMC::DefaultPropertyFlags, 4),
        // property 'canSetFullscreen'
        QtMocHelpers::PropertyData<bool>(40, QMetaType::Bool, QMC::DefaultPropertyFlags, 5),
        // property 'desktopEntry'
        QtMocHelpers::PropertyData<QString>(41, QMetaType::QString, QMC::DefaultPropertyFlags, 6),
        // property 'fullscreen'
        QtMocHelpers::PropertyData<bool>(42, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 7),
        // property 'hasTrackList'
        QtMocHelpers::PropertyData<bool>(44, QMetaType::Bool, QMC::DefaultPropertyFlags, 8),
        // property 'identity'
        QtMocHelpers::PropertyData<QString>(45, QMetaType::QString, QMC::DefaultPropertyFlags, 9),
        // property 'supportedUriSchemes'
        QtMocHelpers::PropertyData<QStringList>(46, QMetaType::QStringList, QMC::DefaultPropertyFlags, 10),
        // property 'supportedMimeTypes'
        QtMocHelpers::PropertyData<QStringList>(47, QMetaType::QStringList, QMC::DefaultPropertyFlags, 11),
        // property 'canControl'
        QtMocHelpers::PropertyData<bool>(48, QMetaType::Bool, QMC::DefaultPropertyFlags, 12),
        // property 'canGoNext'
        QtMocHelpers::PropertyData<bool>(49, QMetaType::Bool, QMC::DefaultPropertyFlags, 13),
        // property 'canGoPrevious'
        QtMocHelpers::PropertyData<bool>(50, QMetaType::Bool, QMC::DefaultPropertyFlags, 14),
        // property 'canPause'
        QtMocHelpers::PropertyData<bool>(51, QMetaType::Bool, QMC::DefaultPropertyFlags, 15),
        // property 'canPlay'
        QtMocHelpers::PropertyData<bool>(52, QMetaType::Bool, QMC::DefaultPropertyFlags, 16),
        // property 'canSeek'
        QtMocHelpers::PropertyData<bool>(53, QMetaType::Bool, QMC::DefaultPropertyFlags, 17),
        // property 'loopStatus'
        QtMocHelpers::PropertyData<Mpris::LoopStatus>(54, 0x80000000 | 55, QMC::DefaultPropertyFlags | QMC::Writable | QMC::EnumOrFlag | QMC::StdCppSet, 18),
        // property 'maximumRate'
        QtMocHelpers::PropertyData<double>(57, QMetaType::Double, QMC::DefaultPropertyFlags, 19),
        // property 'metadata'
        QtMocHelpers::PropertyData<QVariantMap>(58, 0x80000000 | 59, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 20),
        // property 'minimumRate'
        QtMocHelpers::PropertyData<double>(60, QMetaType::Double, QMC::DefaultPropertyFlags, 21),
        // property 'playbackStatus'
        QtMocHelpers::PropertyData<Mpris::PlaybackStatus>(61, 0x80000000 | 62, QMC::DefaultPropertyFlags | QMC::EnumOrFlag, 22),
        // property 'position'
        QtMocHelpers::PropertyData<qlonglong>(26, QMetaType::LongLong, QMC::DefaultPropertyFlags),
        // property 'rate'
        QtMocHelpers::PropertyData<double>(64, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 24),
        // property 'shuffle'
        QtMocHelpers::PropertyData<bool>(66, QMetaType::Bool, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 25),
        // property 'volume'
        QtMocHelpers::PropertyData<double>(68, QMetaType::Double, QMC::DefaultPropertyFlags | QMC::Writable | QMC::StdCppSet, 26),
    };
    QtMocHelpers::UintData qt_enums {
    };
    return QtMocHelpers::metaObjectData<MprisManager, qt_meta_tag_ZN12MprisManagerE_t>(QMC::MetaObjectFlag{}, qt_stringData,
            qt_methods, qt_properties, qt_enums);
}
Q_CONSTINIT static const QMetaObject::SuperData qt_meta_extradata_ZN12MprisManagerE[] = {
    QMetaObject::SuperData::link<Mpris::staticMetaObject>(),
    nullptr
};

Q_CONSTINIT const QMetaObject MprisManager::staticMetaObject = { {
    QMetaObject::SuperData::link<QObject::staticMetaObject>(),
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12MprisManagerE_t>.stringdata,
    qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12MprisManagerE_t>.data,
    qt_static_metacall,
    qt_meta_extradata_ZN12MprisManagerE,
    qt_staticMetaObjectRelocatingContent<qt_meta_tag_ZN12MprisManagerE_t>.metaTypes,
    nullptr
} };

void MprisManager::qt_static_metacall(QObject *_o, QMetaObject::Call _c, int _id, void **_a)
{
    auto *_t = static_cast<MprisManager *>(_o);
    if (_c == QMetaObject::InvokeMetaMethod) {
        switch (_id) {
        case 0: _t->singleServiceChanged(); break;
        case 1: _t->currentServiceChanged(); break;
        case 2: _t->availableServicesChanged(); break;
        case 3: _t->canQuitChanged(); break;
        case 4: _t->canRaiseChanged(); break;
        case 5: _t->canSetFullscreenChanged(); break;
        case 6: _t->desktopEntryChanged(); break;
        case 7: _t->fullscreenChanged(); break;
        case 8: _t->hasTrackListChanged(); break;
        case 9: _t->identityChanged(); break;
        case 10: _t->supportedUriSchemesChanged(); break;
        case 11: _t->supportedMimeTypesChanged(); break;
        case 12: _t->canControlChanged(); break;
        case 13: _t->canGoNextChanged(); break;
        case 14: _t->canGoPreviousChanged(); break;
        case 15: _t->canPauseChanged(); break;
        case 16: _t->canPlayChanged(); break;
        case 17: _t->canSeekChanged(); break;
        case 18: _t->loopStatusChanged(); break;
        case 19: _t->maximumRateChanged(); break;
        case 20: _t->metadataChanged(); break;
        case 21: _t->minimumRateChanged(); break;
        case 22: _t->playbackStatusChanged(); break;
        case 23: _t->positionChanged((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1]))); break;
        case 24: _t->rateChanged(); break;
        case 25: _t->shuffleChanged(); break;
        case 26: _t->volumeChanged(); break;
        case 27: _t->seeked((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1]))); break;
        case 28: { bool _r = _t->singleService();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 29: _t->setSingleService((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 30: { QString _r = _t->currentService();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 31: _t->setCurrentService((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 32: { QStringList _r = _t->availableServices();
            if (_a[0]) *reinterpret_cast<QStringList*>(_a[0]) = std::move(_r); }  break;
        case 33: { bool _r = _t->canQuit();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 34: { bool _r = _t->canRaise();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 35: { bool _r = _t->canSetFullscreen();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 36: { QString _r = _t->desktopEntry();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 37: { bool _r = _t->fullscreen();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 38: _t->setFullscreen((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 39: { bool _r = _t->hasTrackList();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 40: { QString _r = _t->identity();
            if (_a[0]) *reinterpret_cast<QString*>(_a[0]) = std::move(_r); }  break;
        case 41: { QStringList _r = _t->supportedUriSchemes();
            if (_a[0]) *reinterpret_cast<QStringList*>(_a[0]) = std::move(_r); }  break;
        case 42: { QStringList _r = _t->supportedMimeTypes();
            if (_a[0]) *reinterpret_cast<QStringList*>(_a[0]) = std::move(_r); }  break;
        case 43: { bool _r = _t->canControl();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 44: { bool _r = _t->canGoNext();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 45: { bool _r = _t->canGoPrevious();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 46: { bool _r = _t->canPause();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 47: { bool _r = _t->canPlay();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 48: { bool _r = _t->canSeek();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 49: { Mpris::LoopStatus _r = _t->loopStatus();
            if (_a[0]) *reinterpret_cast<Mpris::LoopStatus*>(_a[0]) = std::move(_r); }  break;
        case 50: _t->setLoopStatus((*reinterpret_cast<std::add_pointer_t<Mpris::LoopStatus>>(_a[1]))); break;
        case 51: { double _r = _t->maximumRate();
            if (_a[0]) *reinterpret_cast<double*>(_a[0]) = std::move(_r); }  break;
        case 52: { QVariantMap _r = _t->metadata();
            if (_a[0]) *reinterpret_cast<QVariantMap*>(_a[0]) = std::move(_r); }  break;
        case 53: { double _r = _t->minimumRate();
            if (_a[0]) *reinterpret_cast<double*>(_a[0]) = std::move(_r); }  break;
        case 54: { Mpris::PlaybackStatus _r = _t->playbackStatus();
            if (_a[0]) *reinterpret_cast<Mpris::PlaybackStatus*>(_a[0]) = std::move(_r); }  break;
        case 55: { qlonglong _r = _t->position();
            if (_a[0]) *reinterpret_cast<qlonglong*>(_a[0]) = std::move(_r); }  break;
        case 56: _t->requestPosition(); break;
        case 57: { double _r = _t->rate();
            if (_a[0]) *reinterpret_cast<double*>(_a[0]) = std::move(_r); }  break;
        case 58: _t->setRate((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 59: { bool _r = _t->shuffle();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 60: _t->setShuffle((*reinterpret_cast<std::add_pointer_t<bool>>(_a[1]))); break;
        case 61: { double _r = _t->volume();
            if (_a[0]) *reinterpret_cast<double*>(_a[0]) = std::move(_r); }  break;
        case 62: _t->setVolume((*reinterpret_cast<std::add_pointer_t<double>>(_a[1]))); break;
        case 63: _t->onNameOwnerChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[2])),(*reinterpret_cast<std::add_pointer_t<QString>>(_a[3]))); break;
        case 64: _t->onServiceAppeared((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 65: _t->onServiceVanished((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 66: _t->onAvailableControllerPlaybackStatusChanged((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1]))); break;
        case 67: { bool _r = _t->quit();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 68: { bool _r = _t->raise();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 69: { bool _r = _t->next();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 70: { bool _r = _t->openUri((*reinterpret_cast<std::add_pointer_t<QUrl>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 71: { bool _r = _t->pause();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 72: { bool _r = _t->play();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 73: { bool _r = _t->playPause();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 74: { bool _r = _t->previous();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 75: { bool _r = _t->seek((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 76: { bool _r = _t->setPosition((*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[1])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 77: { bool _r = _t->setPosition((*reinterpret_cast<std::add_pointer_t<QString>>(_a[1])),(*reinterpret_cast<std::add_pointer_t<qlonglong>>(_a[2])));
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        case 78: { bool _r = _t->stop();
            if (_a[0]) *reinterpret_cast<bool*>(_a[0]) = std::move(_r); }  break;
        default: ;
        }
    }
    if (_c == QMetaObject::IndexOfMethod) {
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::singleServiceChanged, 0))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::currentServiceChanged, 1))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::availableServicesChanged, 2))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canQuitChanged, 3))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canRaiseChanged, 4))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canSetFullscreenChanged, 5))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::desktopEntryChanged, 6))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::fullscreenChanged, 7))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::hasTrackListChanged, 8))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::identityChanged, 9))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::supportedUriSchemesChanged, 10))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::supportedMimeTypesChanged, 11))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canControlChanged, 12))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canGoNextChanged, 13))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canGoPreviousChanged, 14))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canPauseChanged, 15))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canPlayChanged, 16))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::canSeekChanged, 17))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::loopStatusChanged, 18))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::maximumRateChanged, 19))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::metadataChanged, 20))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::minimumRateChanged, 21))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::playbackStatusChanged, 22))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)(qlonglong )>(_a, &MprisManager::positionChanged, 23))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::rateChanged, 24))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::shuffleChanged, 25))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)()>(_a, &MprisManager::volumeChanged, 26))
            return;
        if (QtMocHelpers::indexOfMethod<void (MprisManager::*)(qlonglong )>(_a, &MprisManager::seeked, 27))
            return;
    }
    if (_c == QMetaObject::ReadProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: *reinterpret_cast<bool*>(_v) = _t->singleService(); break;
        case 1: *reinterpret_cast<QString*>(_v) = _t->currentService(); break;
        case 2: *reinterpret_cast<QStringList*>(_v) = _t->availableServices(); break;
        case 3: *reinterpret_cast<bool*>(_v) = _t->canQuit(); break;
        case 4: *reinterpret_cast<bool*>(_v) = _t->canRaise(); break;
        case 5: *reinterpret_cast<bool*>(_v) = _t->canSetFullscreen(); break;
        case 6: *reinterpret_cast<QString*>(_v) = _t->desktopEntry(); break;
        case 7: *reinterpret_cast<bool*>(_v) = _t->fullscreen(); break;
        case 8: *reinterpret_cast<bool*>(_v) = _t->hasTrackList(); break;
        case 9: *reinterpret_cast<QString*>(_v) = _t->identity(); break;
        case 10: *reinterpret_cast<QStringList*>(_v) = _t->supportedUriSchemes(); break;
        case 11: *reinterpret_cast<QStringList*>(_v) = _t->supportedMimeTypes(); break;
        case 12: *reinterpret_cast<bool*>(_v) = _t->canControl(); break;
        case 13: *reinterpret_cast<bool*>(_v) = _t->canGoNext(); break;
        case 14: *reinterpret_cast<bool*>(_v) = _t->canGoPrevious(); break;
        case 15: *reinterpret_cast<bool*>(_v) = _t->canPause(); break;
        case 16: *reinterpret_cast<bool*>(_v) = _t->canPlay(); break;
        case 17: *reinterpret_cast<bool*>(_v) = _t->canSeek(); break;
        case 18: *reinterpret_cast<Mpris::LoopStatus*>(_v) = _t->loopStatus(); break;
        case 19: *reinterpret_cast<double*>(_v) = _t->maximumRate(); break;
        case 20: *reinterpret_cast<QVariantMap*>(_v) = _t->metadata(); break;
        case 21: *reinterpret_cast<double*>(_v) = _t->minimumRate(); break;
        case 22: *reinterpret_cast<Mpris::PlaybackStatus*>(_v) = _t->playbackStatus(); break;
        case 23: *reinterpret_cast<qlonglong*>(_v) = _t->position(); break;
        case 24: *reinterpret_cast<double*>(_v) = _t->rate(); break;
        case 25: *reinterpret_cast<bool*>(_v) = _t->shuffle(); break;
        case 26: *reinterpret_cast<double*>(_v) = _t->volume(); break;
        default: break;
        }
    }
    if (_c == QMetaObject::WriteProperty) {
        void *_v = _a[0];
        switch (_id) {
        case 0: _t->setSingleService(*reinterpret_cast<bool*>(_v)); break;
        case 1: _t->setCurrentService(*reinterpret_cast<QString*>(_v)); break;
        case 7: _t->setFullscreen(*reinterpret_cast<bool*>(_v)); break;
        case 18: _t->setLoopStatus(*reinterpret_cast<Mpris::LoopStatus*>(_v)); break;
        case 24: _t->setRate(*reinterpret_cast<double*>(_v)); break;
        case 25: _t->setShuffle(*reinterpret_cast<bool*>(_v)); break;
        case 26: _t->setVolume(*reinterpret_cast<double*>(_v)); break;
        default: break;
        }
    }
}

const QMetaObject *MprisManager::metaObject() const
{
    return QObject::d_ptr->metaObject ? QObject::d_ptr->dynamicMetaObject() : &staticMetaObject;
}

void *MprisManager::qt_metacast(const char *_clname)
{
    if (!_clname) return nullptr;
    if (!strcmp(_clname, qt_staticMetaObjectStaticContent<qt_meta_tag_ZN12MprisManagerE_t>.strings))
        return static_cast<void*>(this);
    return QObject::qt_metacast(_clname);
}

int MprisManager::qt_metacall(QMetaObject::Call _c, int _id, void **_a)
{
    _id = QObject::qt_metacall(_c, _id, _a);
    if (_id < 0)
        return _id;
    if (_c == QMetaObject::InvokeMetaMethod) {
        if (_id < 79)
            qt_static_metacall(this, _c, _id, _a);
        _id -= 79;
    }
    if (_c == QMetaObject::RegisterMethodArgumentMetaType) {
        if (_id < 79)
            *reinterpret_cast<QMetaType *>(_a[0]) = QMetaType();
        _id -= 79;
    }
    if (_c == QMetaObject::ReadProperty || _c == QMetaObject::WriteProperty
            || _c == QMetaObject::ResetProperty || _c == QMetaObject::BindableProperty
            || _c == QMetaObject::RegisterPropertyMetaType) {
        qt_static_metacall(this, _c, _id, _a);
        _id -= 27;
    }
    return _id;
}

// SIGNAL 0
void MprisManager::singleServiceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 0, nullptr);
}

// SIGNAL 1
void MprisManager::currentServiceChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 1, nullptr);
}

// SIGNAL 2
void MprisManager::availableServicesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 2, nullptr);
}

// SIGNAL 3
void MprisManager::canQuitChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 3, nullptr);
}

// SIGNAL 4
void MprisManager::canRaiseChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 4, nullptr);
}

// SIGNAL 5
void MprisManager::canSetFullscreenChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 5, nullptr);
}

// SIGNAL 6
void MprisManager::desktopEntryChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 6, nullptr);
}

// SIGNAL 7
void MprisManager::fullscreenChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 7, nullptr);
}

// SIGNAL 8
void MprisManager::hasTrackListChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 8, nullptr);
}

// SIGNAL 9
void MprisManager::identityChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 9, nullptr);
}

// SIGNAL 10
void MprisManager::supportedUriSchemesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 10, nullptr);
}

// SIGNAL 11
void MprisManager::supportedMimeTypesChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 11, nullptr);
}

// SIGNAL 12
void MprisManager::canControlChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 12, nullptr);
}

// SIGNAL 13
void MprisManager::canGoNextChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 13, nullptr);
}

// SIGNAL 14
void MprisManager::canGoPreviousChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 14, nullptr);
}

// SIGNAL 15
void MprisManager::canPauseChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 15, nullptr);
}

// SIGNAL 16
void MprisManager::canPlayChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 16, nullptr);
}

// SIGNAL 17
void MprisManager::canSeekChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 17, nullptr);
}

// SIGNAL 18
void MprisManager::loopStatusChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 18, nullptr);
}

// SIGNAL 19
void MprisManager::maximumRateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 19, nullptr);
}

// SIGNAL 20
void MprisManager::metadataChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 20, nullptr);
}

// SIGNAL 21
void MprisManager::minimumRateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 21, nullptr);
}

// SIGNAL 22
void MprisManager::playbackStatusChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 22, nullptr);
}

// SIGNAL 23
void MprisManager::positionChanged(qlonglong _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 23, nullptr, _t1);
}

// SIGNAL 24
void MprisManager::rateChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 24, nullptr);
}

// SIGNAL 25
void MprisManager::shuffleChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 25, nullptr);
}

// SIGNAL 26
void MprisManager::volumeChanged()
{
    QMetaObject::activate(this, &staticMetaObject, 26, nullptr);
}

// SIGNAL 27
void MprisManager::seeked(qlonglong _t1)
{
    QMetaObject::activate<void>(this, &staticMetaObject, 27, nullptr, _t1);
}
QT_WARNING_POP
