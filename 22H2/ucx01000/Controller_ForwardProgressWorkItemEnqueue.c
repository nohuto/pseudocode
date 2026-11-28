/*
 * XREFs of Controller_ForwardProgressWorkItemEnqueue @ 0x1C000CBB0
 * Callers:
 *     StateMachineEngine_EventAdd @ 0x1C0007310 (StateMachineEngine_EventAdd.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022180 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Controller_ForwardProgressWorkItemEnqueue(char *Context, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  __int64 v7; // rbp
  KIRQL v8; // al
  KIRQL v9; // bl
  KIRQL v10; // al
  _QWORD *v11; // rsi
  _QWORD *v12; // rdx
  KIRQL v13; // di

  *((_DWORD *)Context + 26) |= 2u;
  v5 = *((_DWORD *)Context + 26);
  v7 = *((_QWORD *)Context + 3);
  *((_QWORD *)Context + 6) = a2;
  *((_QWORD *)Context + 7) = a3;
  if ( (v5 & 1) != 0 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 8);
    ++*((_DWORD *)Context + 18);
    v9 = v8;
    KeClearEvent((PRKEVENT)(Context + 80));
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 8, v9);
  }
  if ( !g_IoTryQueueWorkItem
    || !(unsigned __int8)g_IoTryQueueWorkItem(
                           *((_QWORD *)Context + 5),
                           Controller_ForwardProgressWorkItemWdmCallback,
                           1LL,
                           Context) )
  {
    if ( a4 == -892338175 || !*(_QWORD *)(v7 + 1048) )
    {
      IoQueueWorkItemEx(
        *((PIO_WORKITEM *)Context + 5),
        (PIO_WORKITEM_ROUTINE_EX)Controller_ForwardProgressWorkItemWdmCallback,
        DelayedWorkQueue,
        Context);
    }
    else
    {
      v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1024));
      v11 = Context + 8;
      v12 = *(_QWORD **)(v7 + 1040);
      v13 = v10;
      if ( *v12 != v7 + 1032 )
        __fastfail(3u);
      *v11 = v7 + 1032;
      v11[1] = v12;
      *v12 = v11;
      *(_QWORD *)(v7 + 1040) = v11;
      KeSetEvent((PRKEVENT)(v7 + 1056), 0, 0);
      KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 1024), v13);
    }
  }
}
