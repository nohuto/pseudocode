/*
 * XREFs of ??_GDevicesPenSetSingleClickActionModifier@PenSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180152650
 * Callers:
 *     <none>
 * Callees:
 *     ??1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ @ 0x180152574 (--1DevicesPenSetActionModifierBase@PenSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *__fastcall SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier::`scalar deleting destructor'(
        SystemSettings::PenSettings::DevicesPenSetSingleClickActionModifier *this,
        char a2)
{
  SystemSettings::PenSettings::DevicesPenSetActionModifierBase::~DevicesPenSetActionModifierBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
