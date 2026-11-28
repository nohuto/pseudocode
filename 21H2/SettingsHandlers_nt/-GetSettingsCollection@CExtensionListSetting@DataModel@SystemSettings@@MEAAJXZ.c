/*
 * XREFs of ?GetSettingsCollection@CExtensionListSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800AB040
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CExtensionListSetting::GetSettingsCollection(
        SystemSettings::DataModel::CExtensionListSetting *this)
{
  if ( !*((_BYTE *)this + 256) )
  {
    *((_BYTE *)this + 256) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      (char *)this + 272,
      (__int64)this + 224);
  }
  (*(void (__fastcall **)(SystemSettings::DataModel::CExtensionListSetting *, SystemSettings::DataModel::CExtensionListSetting *))(*(_QWORD *)this + 280LL))(
    this,
    this);
  return 0LL;
}
