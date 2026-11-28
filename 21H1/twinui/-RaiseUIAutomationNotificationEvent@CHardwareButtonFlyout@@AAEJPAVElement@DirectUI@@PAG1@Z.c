/*
 * XREFs of ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AAEJPAVElement@DirectUI@@PAG1@Z @ 0x103C13D9
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z @ 0x103C166F (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QAEXPAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ @ 0x103C18AE (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAPAUIRawElementProviderSimple@@@Z @ 0x102AF046 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SGJPAVElement@1@PAP.c)
 */

int __thiscall CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        BSTR displayString,
        OLECHAR *activityId)
{
  int v4; // esi
  IRawElementProviderSimple *provider; // [esp+4h] [ebp-4h] BYREF

  provider = 0;
  v4 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((int)a2, (int)&provider);
  if ( v4 >= 0 )
    v4 = UiaRaiseNotificationEvent(
           provider,
           NotificationKind_Other,
           NotificationProcessing_MostRecent,
           displayString,
           activityId);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&provider);
  return v4;
}
