/*
 * XREFs of WluiiWaitForServer @ 0x1400146E0
 * Callers:
 *     WluiDisplayLocked @ 0x140001D78 (WluiDisplayLocked.c)
 *     WluiInformLogonUI @ 0x1400142B8 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140014378 (WluiReleaseContext.c)
 *     WluiDisplayStatus @ 0x140014470 (WluiDisplayStatus.c)
 *     WluiRequestCredentials @ 0x140014970 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x140014A8C (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x140014B9C (WluiWaitForLockScreenDismiss.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140015644 (WluiNotifyUserIsLoggedOn.c)
 *     WluiGetShutdownResolverInfo @ 0x1400156BC (WluiGetShutdownResolverInfo.c)
 *     WluiFinishOperation @ 0x140015788 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140015840 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiDisplayWelcome @ 0x140015900 (WluiDisplayWelcome.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002E7F0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14009EBD8 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x14009ECE8 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14009EDFC (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14009EEE4 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14009EF80 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14009F0C0 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14009F1BC (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14009F2D8 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009F3B8 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x14009F548 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x14009F608 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14009F854 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14009F980 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x14009FA70 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140014D64 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x14001EA80 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400D1710 && SessionId != RtlGetCurrentServiceSessionId() )
  {
    if ( Binding && hTargetProcessHandle && WaitForSingleObject(hTargetProcessHandle, 0) == 258 )
      return 1LL;
    WluiiShutdownImpl(1LL);
  }
  v2 = ServerReadyEvent;
  if ( !ServerReadyEvent )
  {
    if ( !SessionId )
    {
      if ( Binding || !(unsigned int)WluiiStartupImpl(0LL, hObject, &v3) )
        goto LABEL_14;
      goto LABEL_16;
    }
    if ( (unsigned int)WluiiStartupImpl(1LL, hObject, &v3) )
      goto LABEL_16;
    v2 = ServerReadyEvent;
  }
  if ( !SessionId || v2 && !WaitForSingleObject(v2, 0xEA60u) )
  {
LABEL_14:
    while ( RpcMgmtIsServerListening(Binding) == 1715 )
      Sleep(0x12Cu);
    dword_1400D1710 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
