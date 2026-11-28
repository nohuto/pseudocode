/*
 * XREFs of ??_ECDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180192E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x180192E3C (--1CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::~CDevicesRadialControllerGlobalToolList(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
