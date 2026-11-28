/*
 * XREFs of ?get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800915A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FA08 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::get_IsApplicable(
        SystemSettings::DataModel::CEthernetAdapterProperties *this,
        unsigned __int8 *a2)
{
  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 28),
      (__int64)this - 32);
    if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                *((_QWORD *)this + 28),
                1LL,
                (char *)this + 232) >= 0 )
      *((_BYTE *)this + 824) = 1;
  }
  *a2 = *((_BYTE *)this + 824);
  return 0LL;
}
