/*
 * XREFs of ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x18009D31C
 * Callers:
 *     ??_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18008FEB0 (--_ECDirectAccessCollectAndEmailLogsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800913B0 (--_GCDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 *     ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009D2E0 (--_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180014ECC (-Unregister@-$CSingletonHelper@U_OptionalFeaturesNotificationItem@DataModel@SystemSettings@@@Dat.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CDirectAccessHandlerBase::`vftable';
  if ( LOBYTE(this[4].Ptr) )
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::_OptionalFeaturesNotificationItem>::Unregister(
      (__int64)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      this);
}
