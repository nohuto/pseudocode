/*
 * XREFs of USBPORT_Core_AllocIoRequest @ 0x1C0014700
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C69C (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_FdoPnP @ 0x1C0013A9C (USBPORT_FdoPnP.c)
 *     USBPORT_InvalidateController @ 0x1C0014030 (USBPORT_InvalidateController.c)
 *     USBPORT_SimulateInterrupt @ 0x1C0014098 (USBPORT_SimulateInterrupt.c)
 *     USBPORT_PdoPnP @ 0x1C0014170 (USBPORT_PdoPnP.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall USBPORT_Core_AllocIoRequest(__int64 a1, _OWORD *a2, int a3)
{
  _OWORD *PoolWithTag; // rdi
  __int64 v7; // rbx
  KIRQL v8; // r12
  _QWORD *v9; // rcx

  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, 0x70627375u);
  if ( PoolWithTag )
  {
    *PoolWithTag = 0LL;
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *((_QWORD *)PoolWithTag + 6) = 0LL;
  }
  else
  {
    PoolWithTag = (_OWORD *)(*(_QWORD *)(a1 + 64) + 552LL);
  }
  if ( !PoolWithTag )
    return 0LL;
  v7 = *(_QWORD *)(a1 + 64);
  if ( !a2 )
    a2 = PoolWithTag;
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 512));
  *((_DWORD *)PoolWithTag + 6) = 1380927861;
  *((_QWORD *)PoolWithTag + 2) = a1;
  if ( PoolWithTag == (_OWORD *)(v7 + 552) )
  {
    *((_WORD *)PoolWithTag + 24) = 256;
    ++*(_DWORD *)(v7 + 544);
  }
  else
  {
    *((_DWORD *)PoolWithTag + 7) = a3;
    *((_WORD *)PoolWithTag + 24) = 1;
    *((_QWORD *)PoolWithTag + 4) = a2;
    *((_QWORD *)PoolWithTag + 5) = a2;
    v9 = *(_QWORD **)(v7 + 536);
    if ( *v9 != v7 + 528 )
      __fastfail(3u);
    *(_QWORD *)PoolWithTag = v7 + 528;
    *((_QWORD *)PoolWithTag + 1) = v9;
    *v9 = PoolWithTag;
    *(_QWORD *)(v7 + 536) = PoolWithTag;
  }
  ++*(_DWORD *)(v7 + 520);
  if ( a3 == 1836348225 && (*(_DWORD *)(v7 + 524))++ == -1 )
    KeResetEvent((PRKEVENT)(v7 + 776));
  KeReadStateEvent((PRKEVENT)(v7 + 744));
  KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 512), v8);
  return PoolWithTag;
}
