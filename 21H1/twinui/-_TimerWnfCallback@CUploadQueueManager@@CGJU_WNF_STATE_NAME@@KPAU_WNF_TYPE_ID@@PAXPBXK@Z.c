/*
 * XREFs of ?_TimerWnfCallback@CUploadQueueManager@@CGJU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PAXPBXK@Z @ 0x10210690
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AAE_NXZ @ 0x1020F921 (-_CanUploadNow@CUploadQueueManager@@AAE_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AAEX_N@Z @ 0x1020FA7A (-_ClearTimer@CUploadQueueManager@@AAEX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ @ 0x1020FBC9 (-_FlushAndUploadErrors@CUploadQueueManager@@AAEJXZ.c)
 */

NTSTATUS __stdcall CUploadQueueManager::_TimerWnfCallback(
        WNF_STATE_NAME a1,
        WNF_CHANGE_STAMP a2,
        PWNF_TYPE_ID a3,
        RTL_SRWLOCK *a4,
        const void *a5,
        ULONG a6)
{
  int v6; // ecx
  _BYTE v8[16]; // [esp+4h] [ebp-14h] BYREF

  if ( a2 && CoInitializeEx(0, 0) >= 0 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McGenEventWrite_EventWriteTransfer(
        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (const EVENT_DESCRIPTOR *)&ConnectedSearch_RetryTimerCallback,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    CUploadQueueManager::_ClearTimer(a4, 0);
    if ( CUploadQueueManager::_CanUploadNow(a4) )
      CUploadQueueManager::_FlushAndUploadErrors(a4);
    CoUninitialize();
  }
  return 0;
}
