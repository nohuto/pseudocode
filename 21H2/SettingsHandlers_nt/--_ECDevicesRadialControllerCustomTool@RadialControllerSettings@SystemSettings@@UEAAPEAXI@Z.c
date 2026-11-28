/*
 * XREFs of ??_ECDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x180191520
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18019155C (--1CDevicesRadialControllerCustomTool@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *__fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::CDevicesRadialControllerCustomTool::~CDevicesRadialControllerCustomTool(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
