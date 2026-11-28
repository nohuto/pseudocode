/*
 * XREFs of ??_GDevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180152830
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180152750 (--1DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *__fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::~DevicesPenSetDesktopAppBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
