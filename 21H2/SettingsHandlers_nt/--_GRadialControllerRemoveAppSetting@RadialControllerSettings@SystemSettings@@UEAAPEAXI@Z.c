/*
 * XREFs of ??_GRadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018C570
 * Callers:
 *     ??_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z @ 0x18018FB20 (--_ERadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018C5AC (--1RadialControllerRemoveAppSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerRemoveAppSetting::~RadialControllerRemoveAppSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
