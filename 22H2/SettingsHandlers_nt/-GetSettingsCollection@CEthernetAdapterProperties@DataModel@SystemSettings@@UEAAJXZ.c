/*
 * XREFs of ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x180091620
 * Callers:
 *     <none>
 * Callees:
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x1800917A4 (-_GetAdapterSettings@CEthernetAdapterProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FA08 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

__int64 __fastcall SystemSettings::DataModel::CEthernetAdapterProperties::GetSettingsCollection(
        SystemSettings::DataModel::CEthernetAdapterProperties *this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 28),
      (__int64)this - 32);
    result = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
               *((_QWORD *)this + 28),
               1LL,
               (char *)this + 232);
    if ( (int)result < 0 )
      return result;
    *((_BYTE *)this + 824) = 1;
  }
  result = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)this + 26),
             &v3);
  if ( (int)result >= 0 && !v3 )
    return SystemSettings::DataModel::CEthernetAdapterProperties::_GetAdapterSettings((SystemSettings::DataModel::CEthernetAdapterProperties *)((char *)this - 32));
  return result;
}
