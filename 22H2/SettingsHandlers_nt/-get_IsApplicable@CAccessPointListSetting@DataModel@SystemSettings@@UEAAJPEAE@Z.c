/*
 * XREFs of ?get_IsApplicable@CAccessPointListSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180097CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180098D1C (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAccessPointListSetting::get_IsApplicable(
        SystemSettings::DataModel::CAccessPointListSetting *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 219) )
  {
    *((_BYTE *)this + 219) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 29),
      (__int64)this - 32);
    if ( (int)SystemSettings::DataModel::CAccessPointListSetting::_RefreshApnProperties((SystemSettings::DataModel::CAccessPointListSetting *)((char *)this - 32)) < 0 )
      *((_WORD *)this + 108) = 256;
  }
  *a2 = *((_BYTE *)this + 216);
  return 0LL;
}
