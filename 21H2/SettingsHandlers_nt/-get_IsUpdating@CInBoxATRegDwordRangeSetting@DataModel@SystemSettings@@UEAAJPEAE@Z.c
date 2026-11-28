/*
 * XREFs of ?get_IsUpdating@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180045800
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::get_IsUpdating(
        SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx

  if ( !*((_BYTE *)this + 244) )
  {
    v4 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 60) = *(_DWORD *)(v4 + 32);
    *((_BYTE *)this + 244) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(*(void **)(v4 + 64));
  }
  return SystemSettings::DataModel::CSettingBase::get_IsUpdating(this, a2);
}
