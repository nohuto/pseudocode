/*
 * XREFs of WluiiWaitForServer @ 0x1400141D0
 * Callers:
 *     WluiDisplayLocked @ 0x140001AA8 (WluiDisplayLocked.c)
 *     WluiInformLogonUI @ 0x140013DA8 (WluiInformLogonUI.c)
 *     WluiReleaseContext @ 0x140013E68 (WluiReleaseContext.c)
 *     WluiDisplayStatus @ 0x140013F60 (WluiDisplayStatus.c)
 *     WluiRequestCredentials @ 0x140014460 (WluiRequestCredentials.c)
 *     WluiReportResult @ 0x14001457C (WluiReportResult.c)
 *     WluiWaitForLockScreenDismiss @ 0x14001468C (WluiWaitForLockScreenDismiss.c)
 *     WluiNotifyUserIsLoggedOn @ 0x140015134 (WluiNotifyUserIsLoggedOn.c)
 *     WluiGetShutdownResolverInfo @ 0x1400151AC (WluiGetShutdownResolverInfo.c)
 *     WluiFinishOperation @ 0x140015278 (WluiFinishOperation.c)
 *     WluiNotifyIsReadyForDesktopSwitch @ 0x140015330 (WluiNotifyIsReadyForDesktopSwitch.c)
 *     WluiDisplayWelcome @ 0x1400153F0 (WluiDisplayWelcome.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002A5E0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14009D558 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z @ 0x14009D668 (-WluiDisplayTSDisconnectUI@@YAKKPEAKHPEAIPEAH@Z.c)
 *     ?WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z @ 0x14009D77C (-WluiDisplayTSReconnectUI@@YAKKPEAKPEAI@Z.c)
 *     WluiClearUIState @ 0x14009D864 (WluiClearUIState.c)
 *     WluiDelayLocked @ 0x14009D900 (WluiDelayLocked.c)
 *     WluiDisplayMessage @ 0x14009DA40 (WluiDisplayMessage.c)
 *     WluiDisplayRequestCredentialsError @ 0x14009DB3C (WluiDisplayRequestCredentialsError.c)
 *     WluiDisplaySecurityOptions @ 0x14009DC58 (WluiDisplaySecurityOptions.c)
 *     WluiDisplaySequentialLogonPrompt @ 0x14009DD38 (WluiDisplaySequentialLogonPrompt.c)
 *     WluiPrepareWebDialog @ 0x14009DEC8 (WluiPrepareWebDialog.c)
 *     WluiPromptForCredentials @ 0x14009DF88 (WluiPromptForCredentials.c)
 *     WluiSecureDelayLocked @ 0x14009E1D4 (WluiSecureDelayLocked.c)
 *     WluiSecureDisplayLocked @ 0x14009E300 (WluiSecureDisplayLocked.c)
 *     WluiWaitForWebDialogComplete @ 0x14009E3F0 (WluiWaitForWebDialogComplete.c)
 * Callees:
 *     WluiiShutdownImpl @ 0x140014854 (WluiiShutdownImpl.c)
 *     WluiiStartupImpl @ 0x14001E570 (WluiiStartupImpl.c)
 */

__int64 WluiiWaitForServer()
{
  ULONG SessionId; // ebx
  HANDLE v2; // rcx
  char v3; // [rsp+30h] [rbp+8h] BYREF

  SessionId = NtCurrentPeb()->SessionId;
  if ( dword_1400D0710 && SessionId != RtlGetCurrentServiceSessionId() )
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
    dword_1400D0710 = 1;
    return 1LL;
  }
LABEL_16:
  WluiiShutdownImpl(1LL);
  return 0LL;
}
