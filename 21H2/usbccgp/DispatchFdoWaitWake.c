/*
 * XREFs of DispatchFdoWaitWake @ 0x1C00155A0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     SetCompletionRoutine @ 0x1C0006AF0 (SetCompletionRoutine.c)
 */

__int64 __fastcall DispatchFdoWaitWake(__int64 a1, _IRP *a2)
{
  _IRP *v2; // rdi
  unsigned int v4; // esi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v2 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(a1 + 1376),
      4u,
      3u,
      0x1Du,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      *(_QWORD *)(a1 + 32),
      a2);
  _InterlockedExchange64((volatile __int64 *)(a1 + 376), (__int64)v2);
  if ( _InterlockedExchange((volatile __int32 *)(a1 + 392), 1) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(
        *(_QWORD *)(a1 + 1376),
        (_DWORD)a2,
        3,
        30,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
    }
    _InterlockedExchange64((volatile __int64 *)(a1 + 376), 0LL);
    v4 = -1073741536;
    v2->IoStatus.Status = -1073741536;
    *(_QWORD *)(a1 + 384) = v2;
    IofCompleteRequest(v2, 0);
  }
  else
  {
    CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
    *(_OWORD *)&CurrentStackLocation[-1].MajorFunction = *(_OWORD *)&CurrentStackLocation->MajorFunction;
    *(_OWORD *)&CurrentStackLocation[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&CurrentStackLocation->Parameters.NotifyDirectoryEx.CompletionFilter;
    *(_OWORD *)(&CurrentStackLocation[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&CurrentStackLocation->Parameters.SetQuota
                                                                               + 6);
    CurrentStackLocation[-1].FileObject = CurrentStackLocation->FileObject;
    CurrentStackLocation[-1].Control = 0;
    SetCompletionRoutine(
      *(_QWORD *)(a1 + 1376),
      *(_DEVICE_OBJECT **)(a1 + 32),
      v2,
      (IO_COMPLETION_ROUTINE *)CompletionFdoWaitWake,
      (PVOID)a1);
    return (unsigned int)PoCallDriver(*(PDEVICE_OBJECT *)(a1 + 40), v2);
  }
  return v4;
}
