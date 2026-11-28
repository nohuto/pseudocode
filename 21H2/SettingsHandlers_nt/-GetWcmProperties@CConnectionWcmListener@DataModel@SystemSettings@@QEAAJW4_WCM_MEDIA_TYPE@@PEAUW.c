/*
 * XREFs of ?GetWcmProperties@CConnectionWcmListener@DataModel@SystemSettings@@QEAAJW4_WCM_MEDIA_TYPE@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A07E8
 * Callers:
 *     ?get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180092380 (-get_IsApplicable@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x180092400 (-GetSettingsCollection@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180092490 (-HandleNotification@CEthernetAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ?_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ @ 0x180092C14 (-_Initialize@CNetShowEstimatedData@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ @ 0x180093164 (-_Initialize@CNetSetMeteredConnection@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ @ 0x180093724 (-_Initialize@CNetworkSharingHandler@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180093A90 (-get_Description@CPublicNetworkFinder@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z @ 0x180093D08 (-_IsNetworkPublic@CPublicNetworkFinder@DataModel@SystemSettings@@AEBA_NW4_WCM_MEDIA_TYPE@@@Z.c)
 *     ?HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x1800946C0 (-HandleNotification@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXUListenerCall.c)
 *     ?DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ @ 0x180094760 (-DoGetValueAsyncWork@CConnectionPageMediaItemHandler@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180094A30 (-get_IsApplicable@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x180094AE0 (-HandleNotification@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackE.c)
 *     ?DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ @ 0x180094B70 (-DoGenericAsyncWork@CMobileBroadbandProperties@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180095DE8 (-_Initialize@CSubsidyUnlockSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180097150 (-_RequestForPinState@CMbnPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180097EC0 (-_Initialize@CMbnUnblockPinSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ @ 0x1800984F0 (-_RequestForPinState@CMbnUnblockPinError@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180099AFC (-_RefreshApnProperties@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18009B4C8 (-_RefreshNetworkList@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ @ 0x18009D560 (-GetSettingsCollection@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAJXZ.c)
 *     ?HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEventData@23@@Z @ 0x18009D600 (-HandleNotification@CWifiAdapterProperties@DataModel@SystemSettings@@UEAAXUListenerCallbackEvent.c)
 * Callees:
 *     ?Lookup@?$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V?$CElementTraits@W4_WCM_MEDIA_TYPE@@@ATL@@V?$CElementTraits@UWCM_INTERFACE_PROPERTIES@@@4@@ATL@@QEBA_NAEBW4_WCM_MEDIA_TYPE@@AEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800A1168 (-Lookup@-$CAtlMap@W4_WCM_MEDIA_TYPE@@UWCM_INTERFACE_PROPERTIES@@V-$CElementTraits@W4_WCM_MEDIA_T.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CConnectionWcmListener::GetWcmProperties(__int64 a1, int a2, void *a3)
{
  unsigned int v5; // esi
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  memset_0(a3, 0, 0x248uLL);
  v5 = -2147023728;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  if ( (unsigned __int8)ATL::CAtlMap<enum _WCM_MEDIA_TYPE,WCM_INTERFACE_PROPERTIES,ATL::CElementTraits<enum _WCM_MEDIA_TYPE>,ATL::CElementTraits<WCM_INTERFACE_PROPERTIES>>::Lookup(
                          a1 + 232,
                          &v7,
                          a3) )
    v5 = 0;
  if ( a1 != -192 )
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 192));
  return v5;
}
