/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C001FB94
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C001F730 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C00F0798 (InetInspectConnectComplete.c)
 * Callees:
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C001CB6C (WfpTlShimInspectTcpConfirmReachability.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C006FAD0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FB98 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  bool v9; // zf
  unsigned __int16 v10; // r12
  __int64 v11; // rdx
  unsigned int **v12; // rax
  unsigned __int16 v13; // r15
  int v14; // eax
  __int64 v15; // rcx
  int IsLayerEmpty; // eax
  __int64 v17; // rdx
  char v18; // r14
  _BYTE *v19; // r15
  __int64 v20; // rax
  unsigned int v21; // esi
  KSPIN_LOCK v23; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rsi
  __int64 v29; // r14
  struct _KEVENT *v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  char v33; // [rsp+B0h] [rbp-80h]
  __int16 v34; // [rsp+B4h] [rbp-7Ch]
  unsigned __int16 v35; // [rsp+B8h] [rbp-78h]
  void *v36; // [rsp+C0h] [rbp-70h]
  __int128 v37; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v38; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v39; // [rsp+E8h] [rbp-48h]
  unsigned int *v40; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v41; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v43[2]; // [rsp+128h] [rbp-8h] BYREF
  __int64 v44; // [rsp+148h] [rbp+18h]

  v44 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v40 = a4;
  *a7 = 0;
  v9 = *(_WORD *)(SpinLock + 40) == 2;
  v33 = *(_BYTE *)(a2 + 24);
  v34 = a3;
  v39 = a7;
  v38 = 0LL;
  v37 = 0LL;
  memset(v43, 0, sizeof(v43));
  LockHandle.LockQueue = 0LL;
  if ( v9 )
  {
    v10 = 20;
    v35 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0208700;
    v11 = (__int64)&unk_1C01C9DA8;
    v12 = *(unsigned int ***)(a2 + 16);
    a3 = 3LL;
    v36 = &unk_1C01C9DA8;
    LODWORD(v38) = 3;
    v13 = 48;
    DWORD2(v38) = _byteswap_ulong(**v12);
    DWORD2(v37) = _byteswap_ulong(*a4);
    LODWORD(v37) = 3;
  }
  else
  {
    v35 = 54;
    v10 = 22;
    v13 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0208724;
    v11 = 11LL;
    LODWORD(v38) = 11;
    v36 = &unk_1C01C9E02;
    *((_QWORD *)&v38 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v37) = 11;
    *((_QWORD *)&v37 + 1) = a4;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v23 = *(_QWORD *)(SpinLock + 432);
    if ( !v23 )
    {
      LODWORD(v43[0]) = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v23, v11, a3);
    v25 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v28 = v25;
    if ( v25 )
    {
      v29 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v25 + 432), v26, v27);
      if ( v29 )
      {
        memset(&v41, 0, sizeof(v41));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v28, &v41);
        while ( *(_DWORD *)(v28 + 8) )
          ;
        v30 = *(struct _KEVENT **)(v29 + 448);
        *(_QWORD *)(v29 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v30 )
          KeSetEvent(v30, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v41);
      }
      KfdAleReleaseFlowHandleForFlow(v28);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v35);
  v18 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v10) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v32 = InitializeEndpointContextFromParentContext(SpinLock, v17), v21 = v32, !v32) )
    {
      *(_WORD *)(SpinLock + 400) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 376);
      v19 = v39;
      v20 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v35,
              (_DWORD)v36,
              6,
              a2,
              (__int64)&v38,
              v34,
              v33,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v40,
              (__int64)&v37,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v18,
              (__int64)v39,
              (__int64)v43);
      v21 = v20;
      if ( !v20 )
      {
        *(_DWORD *)(SpinLock + 28) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        if ( *v19 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      }
    }
    return v21;
  }
  v9 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v9 )
  {
    v31 = InitializeEndpointContextFromParentContext(SpinLock, v17);
    v21 = v31;
    if ( v31 )
      return v21;
  }
  *(_WORD *)(SpinLock + 400) = v13;
  KfdGetLayerCacheEpoch(v13, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
