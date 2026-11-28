/*
 * XREFs of _lambda_df497273fb7d591ec80ead6f631618d5_::operator() @ 0x101F6951
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_df497273fb7d591ec80ead6f631618d5___::Run @ 0x101FCFC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_df497273fb7d591ec80ead6f631618d5___--Run.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzqz_EventWriteTransfer@24 @ 0x101FF2AD (_McTemplateU0qzqz_EventWriteTransfer@24.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __thiscall lambda_df497273fb7d591ec80ead6f631618d5_::operator()(_DWORD *this)
{
  ULONG result; // eax
  int v3; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebLayoutEventBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  result = CUploadQueueManager::EnqueueLayoutEvent(*(_DWORD *)(*this + 300), this[1], this[8], this[12], 0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqz_EventWriteTransfer(result, this[1], this[12], this[8]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogWebLayoutEventBGExit,
             v3,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v4);
  return result;
}
