/*
 * XREFs of _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x1801A47C4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___::Run @ 0x1801AD960 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_38f607472c04bd923cb6ce614d3e8351___--Run.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180133974 (McGenEventWrite_EventWriteTransfer.c)
 *     McTemplateU0qzqz_EventWriteTransfer @ 0x1801B08A4 (McTemplateU0qzqz_EventWriteTransfer.c)
 *     ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801C5210 (-EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z.c)
 */

ULONG __fastcall lambda_38f607472c04bd923cb6ce614d3e8351_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG result; // eax
  __int64 v5; // r8
  int v6; // [rsp+20h] [rbp-38h]
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_LogWebLayoutEventBGEnter,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v7);
  LOBYTE(v6) = 0;
  result = CUploadQueueManager::EnqueueLayoutEvent(
             *(_QWORD *)(*(_QWORD *)a1 + 496LL),
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 48),
             *(unsigned int *)(a1 + 80),
             v6);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    result = McTemplateU0qzqz_EventWriteTransfer(
               *(_DWORD *)(a1 + 80),
               (unsigned int)&ConnectedSearch_LogWebLayoutEventProcessingComplete,
               result,
               *(_QWORD *)(a1 + 8),
               *(_DWORD *)(a1 + 80),
               *(_QWORD *)(a1 + 48));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    return McGenEventWrite_EventWriteTransfer(
             &MICROSOFT_TWINUI_PUBLISHER_Context,
             &ConnectedSearch_LogWebLayoutEventBGExit,
             v5,
             1u,
             (PEVENT_DATA_DESCRIPTOR)v7);
  return result;
}
