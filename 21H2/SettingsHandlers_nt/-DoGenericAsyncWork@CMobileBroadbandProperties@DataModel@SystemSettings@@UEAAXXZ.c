/*
 * XREFs of ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x180094B70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ @ 0x180094BD4 (-_GetMobileBroadbandProperties@CMobileBroadbandProperties@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 */

void __fastcall SystemSettings::DataModel::CMobileBroadbandProperties::DoGenericAsyncWork(
        SystemSettings::DataModel::CMobileBroadbandProperties *this)
{
  char *v1; // rbx
  char *v2; // rcx

  v1 = (char *)this - 32;
  if ( !*((_BYTE *)this + 240) )
  {
    v2 = (char *)*((_QWORD *)v1 + 35);
    v1[272] = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      v2,
      (__int64)v1);
    if ( (int)SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(*((_QWORD *)v1 + 35), 3LL, v1 + 288) < 0 )
      return;
    v1[872] = 1;
  }
  SystemSettings::DataModel::CMobileBroadbandProperties::_GetMobileBroadbandProperties((SystemSettings::DataModel::CMobileBroadbandProperties *)v1);
}
