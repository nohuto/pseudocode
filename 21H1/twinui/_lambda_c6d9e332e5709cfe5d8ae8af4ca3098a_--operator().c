/*
 * XREFs of _lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::operator() @ 0x101F676A
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c6d9e332e5709cfe5d8ae8af4ca3098a___::Run @ 0x101FCF60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c6d9e332e5709cfe5d8ae8af4ca3098a___--Run.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 *     _McTemplateU0qzqq_EventWriteTransfer@24 @ 0x101FF02D (_McTemplateU0qzqq_EventWriteTransfer@24.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F3B4 (-EnqueueLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __thiscall lambda_c6d9e332e5709cfe5d8ae8af4ca3098a_::operator()(_DWORD *this)
{
  ULONG result; // eax
  int v3; // ecx
  _BYTE v4[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalLayoutEventBGEnter,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_DWORD *)(*this + 300),
             this[1],
             this[8] == 3 ? L"Charm,100.1" : 0,
             this[9],
             0);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqq_EventWriteTransfer(result, this[1], this[9], this[8]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
             (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalLayoutEventBGExit,
             v3,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v4);
  return result;
}
