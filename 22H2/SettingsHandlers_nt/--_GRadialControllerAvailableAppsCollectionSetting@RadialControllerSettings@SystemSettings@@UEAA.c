/*
 * XREFs of ??_GRadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAPEAXI@Z @ 0x18018BBB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@XZ @ 0x18018BBEC (--1RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAA@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *__fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::`scalar deleting destructor'(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        char a2)
{
  SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::~RadialControllerAvailableAppsCollectionSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
