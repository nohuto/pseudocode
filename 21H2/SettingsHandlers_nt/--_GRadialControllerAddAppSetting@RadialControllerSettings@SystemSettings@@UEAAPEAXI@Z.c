/*
 * XREFs of ??_GRadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018BE58
 * Callers:
 *     ??_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18018FB70 (--_ERadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018BE94 (--1RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::~RadialControllerAddAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
