/*
 * XREFs of ??_ERadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018BE60
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018BE9C (--1RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::~RadialControllerAvailableAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
