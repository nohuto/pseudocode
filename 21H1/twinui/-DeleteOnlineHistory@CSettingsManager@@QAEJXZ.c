/*
 * XREFs of ?DeleteOnlineHistory@CSettingsManager@@QAEJXZ @ 0x102124C2
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0 (-DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUIStream@@@Z @ 0x10208D40 (-_HttpRequest@CConnectedSearchTransport@@AAEJW4HttpEndpoint@1@PBG11W4HttpRequestFlags@@1PAPAUISt.c)
 */

int __thiscall CSettingsManager::DeleteOnlineHistory(CConnectedSearchTransport **this)
{
  int v2; // eax
  int v3; // esi
  _BYTE v5[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DeleteOnlineHistorySettingEntry,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v2 = CConnectedSearchTransport::_HttpRequest(this[3], 6, L"POST", 0, (const unsigned __int16 *)&pszDefault, 0, 0, 0);
  v3 = v2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_DeleteOnlineHistory,
      v2);
  return v3;
}
