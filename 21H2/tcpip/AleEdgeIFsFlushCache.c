/*
 * XREFs of AleEdgeIFsFlushCache @ 0x1C001F3E8
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C001EBB4 (AleInspectTcpDatagram.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C006DC40 (TlShimOptionalReauthorizeConnection.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AleEdgeIFsFlushCache(__int64 a1, int a2)
{
  _QWORD *v2; // rdi
  bool v4; // zf
  _SLIST_ENTRY *v6; // rsi
  unsigned int v7; // r8d
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  v4 = (*(_BYTE *)(a1 + 296) & 1) == 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !v4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, &LockHandle);
    while ( *(_DWORD *)(a1 + 8) )
      ;
    if ( a2 != *(_DWORD *)(a1 + 304) )
    {
      *(_QWORD *)(a1 + 272) = 0LL;
      *(_DWORD *)(a1 + 292) = 0;
      *(_WORD *)(a1 + 288) = 0;
      v2 = *(_QWORD **)(a1 + 280);
      *(_QWORD *)(a1 + 280) = 0LL;
      *(_DWORD *)(a1 + 304) = a2;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    while ( v2 )
    {
      v6 = (_SLIST_ENTRY *)(v2 - 1);
      v2 = (_QWORD *)*v2;
      v7 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v8 = *((_QWORD *)gEdgeIFPPLookasideList + 4);
      v9 = (unsigned int)(*(_DWORD *)gEdgeIFPPLookasideList - 1);
      if ( v7 < *(_DWORD *)gEdgeIFPPLookasideList )
        v9 = v7;
      v10 = *(_QWORD *)(v8 + 8 * v9);
      if ( !*(_BYTE *)(v10 + 112) )
        PplpLazyInitializeLookasideList(gEdgeIFPPLookasideList, *(_QWORD *)(v8 + 8 * v9));
      ++*(_DWORD *)(v10 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, v6);
      }
      else
      {
        ++*(_DWORD *)(v10 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(v6, v10);
      }
    }
  }
}
