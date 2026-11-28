/*
 * XREFs of ReadPolledDevice @ 0x1C001D3F4
 * Callers:
 *     HidpIrpMajorRead @ 0x1C000BCD0 (HidpIrpMajorRead.c)
 *     HidpPolledTimerDpc @ 0x1C001D1E0 (HidpPolledTimerDpc.c)
 * Callees:
 *     HidpCallDriver @ 0x1C00038C0 (HidpCallDriver.c)
 *     WPP_RECORDER_SF_qd @ 0x1C000A7E0 (WPP_RECORDER_SF_qd.c)
 *     GetCollectionDesc @ 0x1C000B3D0 (GetCollectionDesc.c)
 *     memset @ 0x1C00145C0 (memset.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0019534 (TraceLoggingIoAllocateIrpFailed.c)
 */

char __fastcall ReadPolledDevice(__int64 a1, char a2)
{
  __int64 v2; // rdi
  char v5; // bl
  __int64 CollectionDesc; // rbp
  PIRP Irp; // rsi
  unsigned int v8; // ebp
  _BYTE *PoolWithTag; // rax
  _BYTE *v10; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int64 (__fastcall *v12)(__int64, __int64, __int64); // rax
  _IO_STACK_LOCATION *v13; // rcx
  int v14; // eax
  int v15; // edx

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  CollectionDesc = GetCollectionDesc(v2 + 32, *(_DWORD *)(a1 + 8));
  if ( CollectionDesc )
  {
    Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v2 + 32) + 76LL), 0);
    if ( Irp )
    {
      v8 = *(unsigned __int16 *)(CollectionDesc + 20);
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
      v10 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v8);
      Irp->UserBuffer = v10;
      if ( v10 )
      {
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        if ( !**(_BYTE **)(v2 + 208) )
        {
          *v10 = 0;
          ++Irp->UserBuffer;
          --v8;
        }
        CurrentStackLocation[-1].MajorFunction = 15;
        CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720907;
        v12 = HidpPolledReadComplete_TimerDriven;
        CurrentStackLocation[-1].Parameters.Read.Length = v8;
        v13 = Irp->Tail.Overlay.CurrentStackLocation;
        Irp->IoStatus.Status = -1073741637;
        if ( !a2 )
          v12 = HidpPolledReadComplete;
        v13[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))v12;
        v13[-1].Context = (void *)a1;
        v13[-1].Control = -32;
        v14 = HidpCallDriver(*(_QWORD *)(v2 + 32), (ULONG_PTR)Irp);
        if ( v14 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_qd(
            *(_QWORD *)(v2 + 704),
            v15,
            5,
            13,
            (__int64)&WPP_8ae5e4a971393ff1b5e2f45cdb927a42_Traceguids,
            *(_QWORD *)(v2 + 32),
            v14);
        }
        return 1;
      }
    }
    else
    {
      TraceLoggingIoAllocateIrpFailed();
    }
  }
  return v5;
}
