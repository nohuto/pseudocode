/*
 * XREFs of ?RaiseUIAutomationNotificationEvent@CHardwareButtonFlyout@@AEAAJPEAVElement@DirectUI@@PEAG1@Z @ 0x1803E87FC
 * Callers:
 *     ?RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z @ 0x1803E8C54 (-RespondToAudioChangeNotification@CHardwareButtonFlyout@@QEAAXPEAVCEndpointMonitor@@H@Z.c)
 *     ?RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803E8F14 (-RespondToBrightnessChangeNotification@CHardwareButtonFlyout@@QEAAXXZ.c)
 *     ?ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z @ 0x1803E920C (-ShowFlyout@CHardwareButtonFlyout@@QEAAJHK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x1802902F4 (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 */

__int64 __fastcall CHardwareButtonFlyout::RaiseUIAutomationNotificationEvent(
        CHardwareButtonFlyout *this,
        struct DirectUI::Element *a2,
        OLECHAR *a3,
        OLECHAR *a4)
{
  int v6; // ebx
  IRawElementProviderSimple *provider; // [rsp+40h] [rbp+8h] BYREF

  provider = 0LL;
  v6 = DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>((__int64)a2, (__int64)&provider);
  if ( v6 >= 0 )
    v6 = UiaRaiseNotificationEvent(provider, NotificationKind_Other, NotificationProcessing_MostRecent, a3, a4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&provider);
  return (unsigned int)v6;
}
