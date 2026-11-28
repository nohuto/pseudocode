/*
 * XREFs of ?RegisterNotifications@BroadcastDVRComponent@@QAEXXZ @ 0x100F4754
 * Callers:
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ @ 0x100F36E4 (-CompleteInitializationTask@BroadcastDVRComponent@@AAEXXZ.c)
 * Callees:
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x100B8274 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QAEPAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QAEXXZ @ 0x100B82DE (-OutputString@GameDVR_OutputDebug@@QAEXXZ.c)
 *     ??0GameDVR_OutputDebug@@QAE@PBD@Z @ 0x100B83D6 (--0GameDVR_OutputDebug@@QAE@PBD@Z.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     ?RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AAEJXZ @ 0x100F49B3 (-RegisterForKGLOneSettingsUpdates@BroadcastDVRComponent@@AAEJXZ.c)
 *     ?RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ @ 0x100F4B09 (-RegisterExclusiveNexusRegistryChangeNotification@BroadcastDVRComponent@@AAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SGXJ@Z @ 0x101D96F4 (-BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error@GameDVRTraceProvider@@SGXJ@Z.c)
 */

void __thiscall BroadcastDVRComponent::RegisterNotifications(PVOID CallbackContext)
{
  HANDLE EventW; // eax
  void *v3; // eax
  bool v4; // di
  _DWORD *v5; // eax
  WNF_CHANGE_STAMP v6; // [esp+0h] [ebp-854h]
  unsigned int v7; // [esp+Ch] [ebp-848h]
  int v8; // [esp+Ch] [ebp-848h]
  const char *v9; // [esp+10h] [ebp-844h]
  int v10; // [esp+14h] [ebp-840h]
  ULONG ChangeStamp; // [esp+18h] [ebp-83Ch] BYREF
  _DWORD Recipient[2]; // [esp+1Ch] [ebp-838h] BYREF
  _BYTE Buffer[2032]; // [esp+24h] [ebp-830h] BYREF
  _BYTE v14[36]; // [esp+82Ch] [ebp-28h] BYREF

  BroadcastDVRComponent::RegisterExclusiveNexusRegistryChangeNotification(CallbackContext);
  if ( !RegCreateKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\GameDVR",
          0,
          0,
          0,
          0x20019u,
          0,
          (PHKEY)CallbackContext + 56,
          0) )
  {
    EventW = CreateEventW(0, 0, 1, 0);
    *((_DWORD *)CallbackContext + 58) = EventW;
    if ( EventW )
      RegisterWaitForSingleObject(
        (PHANDLE)CallbackContext + 57,
        EventW,
        BroadcastDVRComponent::StaticRegistryChangeNotificationCallback,
        CallbackContext,
        0xFFFFFFFF,
        0);
  }
  v3 = (void *)BroadcastDVRComponent::RegisterForKGLOneSettingsUpdates(CallbackContext);
  v4 = (char)v3;
  if ( (int)v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v3,
      v7,
      v9,
      v10);
    GameDVRTraceProvider::BroadcastDVRComponent_RegisterForKGLOneSettingsUpdates_Error(v8);
  }
  else
  {
    GameDVR_OutputDebug::GameDVR_OutputDebug(
      (GameDVR_OutputDebug *)Buffer,
      "BroadcastDVRComponent_RegisteredKGLOneSettingsUpdates");
    GameDVR_OutputDebug::OutputString(Buffer, v4);
    v5 = (_DWORD *)*((_DWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(_lambda_00d724fbeaf65e45171967cda968f1f0_::_lambda_invoker_cdecl_)
                   + 1);
    if ( *v5 > 5u )
      _tlgWriteTransfer_EventWriteTransfer(
        (int)v5,
        (unsigned __int8 *)&word_100518B2,
        0,
        0,
        2u,
        (PEVENT_DATA_DESCRIPTOR)v14);
  }
  Recipient[0] = BroadcastDVRComponent::StaticPowerNotificationCallback;
  Recipient[1] = CallbackContext;
  PowerSettingRegisterNotification(&GUID_ACDC_POWER_SOURCE, 2u, Recipient, (PHPOWERNOTIFY)CallbackContext + 78);
  if ( !RtlQueryWnfStateData(
          &ChangeStamp,
          WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
          BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
          CallbackContext,
          0) )
    RtlSubscribeWnfStateChangeNotification(
      (PVOID *)CallbackContext + 80,
      WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
      v6,
      BroadcastDVRComponent::StaticDisplayStateChangeWNFCallback,
      CallbackContext,
      0,
      0,
      0);
}
