/*
 * XREFs of ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018AEA4
 * Callers:
 *     ??_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18018FBC0 (--_ERadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018AEE0 (--1RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::`vector deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerCustomizedAppSetting::~RadialControllerCustomizedAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
