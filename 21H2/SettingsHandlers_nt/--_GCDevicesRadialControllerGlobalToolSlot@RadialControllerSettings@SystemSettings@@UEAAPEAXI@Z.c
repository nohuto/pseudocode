/*
 * XREFs of ??_GCDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180193740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019377C (--1CDevicesRadialControllerGlobalToolSlot@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::~CDevicesRadialControllerGlobalToolSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
