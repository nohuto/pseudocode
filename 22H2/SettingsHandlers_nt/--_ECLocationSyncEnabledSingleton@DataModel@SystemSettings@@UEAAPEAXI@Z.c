/*
 * XREFs of ??_ECLocationSyncEnabledSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180186F30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001423C (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CLocationSyncEnabledSingleton *__fastcall SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CLocationSyncEnabledSingleton *this,
        char a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CLocationSyncEnabledSingleton::`vftable';
  v4 = *((_QWORD *)this + 21);
  if ( v4 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v4);
    *((_QWORD *)this + 21) = 0LL;
  }
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
