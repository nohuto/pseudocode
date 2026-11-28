/*
 * XREFs of ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180092944
 * Callers:
 *     ?get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092690 (-get_IsApplicable@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800926D0 (-get_IsEnabled@CNetworkSharingHandler@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ @ 0x180092750 (-GetValue@CNetworkSharingHandler@DataModel@SystemSettings@@UEAA_NXZ.c)
 *     ?HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEventData@23@@Z @ 0x180092920 (-HandleNotification@CNetworkSharingHandler@DataModel@SystemSettings@@EEAAXUListenerCallbackEvent.c)
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?Register@?$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18004A714 (-Register@-$CSingletonHelper@UListenerCallbackEventData@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x18009FA08 (-GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUW.c)
 *     ?GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z @ 0x1800A1268 (-GetConnectionSharingState@@YAJAEBU_GUID@@PEA_N1@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNetworkSharingHandler::_Initialize(
        SystemSettings::DataModel::CNetworkSharingHandler *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int WcmProperties; // edi

  if ( !*((_BYTE *)this + 240) )
  {
    *((_BYTE *)this + 240) = 1;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::ListenerCallbackEventData>::Register(
      *((char **)this + 31),
      (__int64)this);
  }
  v2 = *((_QWORD *)this + 15);
  v3 = *((_QWORD *)this + 31);
  *((_BYTE *)this + 242) = 0;
  *((_BYTE *)this + 241) = 0;
  WcmProperties = SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(
                    v3,
                    *(unsigned int *)(v2 + 32),
                    (char *)this + 256);
  if ( WcmProperties >= 0 && (unsigned int)(*((_DWORD *)this + 69) - 2) <= 1 )
    WcmProperties = GetConnectionSharingState((const struct _GUID *)this + 16, (bool *)this + 241, (bool *)this + 242);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this + 32),
    L"Value");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CNetworkSharingHandler *)((char *)this + 32),
    L"IsApplicable");
  return (unsigned int)WcmProperties;
}
