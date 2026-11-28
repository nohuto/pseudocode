/*
 * XREFs of NtfsIoCallSelf @ 0x1C002C2D0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     TxfTransMgrPrepareCommit @ 0x1C016954C (TxfTransMgrPrepareCommit.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0010144 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall NtfsIoCallSelf(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  _DEVICE_OBJECT *v7; // rsi
  PIRP v8; // rax
  PIRP v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rdx
  unsigned int v13; // esi
  struct _KEVENT Object; // [rsp+30h] [rbp-38h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v7 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 16) + 8LL);
  v8 = IoBuildAsynchronousFsdRequest(0x10u, v7, 0LL, 0, 0LL, 0LL);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 24) = a2;
    v10 = *((_QWORD *)v8 + 23);
    *(_BYTE *)(v10 - 72) = 9;
    *(_BYTE *)(v10 - 71) = a4;
    *(_QWORD *)(v10 - 24) = a2;
    *(_QWORD *)(v10 - 32) = v7;
    v11 = *((_QWORD *)v9 + 23);
    *(_QWORD *)(v11 - 16) = NtfsFlushDiskCacheCompletionRoutine;
    *(_QWORD *)(v11 - 8) = &Object;
    *(_BYTE *)(v11 - 69) = -32;
    --*((_BYTE *)v9 + 67);
    *((_QWORD *)v9 + 23) -= 72LL;
    if ( a1 )
    {
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
    }
    if ( (*(unsigned int (__fastcall **)(_DEVICE_OBJECT *, PIRP))(*((_QWORD *)v7 + 1) + 184LL))(v7, v9) == 259 )
      KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
    v12 = *((unsigned int *)v9 + 12);
    if ( NtfsStatusDebugFlags
      && (_DWORD)v12
      && (_DWORD)v12 != 294
      && (unsigned int)(v12 - 298) > 1
      && (unsigned int)v12 < 0xFFFFFFED
      && (_DWORD)v12 != -1073741608
      && (_DWORD)v12 != -1073741802
      && (unsigned int)(v12 + 2147483643) > 1
      && (_DWORD)v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 2298332LL);
    }
    v13 = *((_DWORD *)v9 + 12);
    IoFreeIrp(v9);
    if ( a1 )
      *(_DWORD *)(a1 + 4) &= ~0x200u;
    return v13;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2298274LL);
    return 3221225626LL;
  }
}
