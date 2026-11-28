/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x18007281C
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x18006F7E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ @ 0x180072D38 (-BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates@GameDVRTraceProvider@@SAXXZ.c)
 *     ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ @ 0x180072DA4 (-RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ @ 0x180072E64 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z @ 0x18017D2C4 (-BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SAXJ@Z.c)
 */

void __fastcall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // rax
  int v3; // eax
  int v4; // edi
  _QWORD Recipient[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp+8h] BYREF

  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0LL,
          0,
          0x20019u,
          0LL,
          (PHKEY)CallbackContext + 52,
          0LL) )
  {
    EventW = CreateEventW(0LL, 0, 1, 0LL);
    *((_QWORD *)CallbackContext + 54) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 53,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
  }
  v3 = BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(CallbackContext);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x48C,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)(unsigned int)v3);
    GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(v4);
  }
  else
  {
    GameDVRTraceProvider::BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates();
  }
  Recipient[1] = CallbackContext;
  Recipient[0] = BroadcastDVRComponent::StaticPowerNotificationCallback;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 69);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0LL) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 71,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      ChangeStamp,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0LL,
      0,
      0);
}
