/*
 * XREFs of WfpAleAuthorizeConnectComplete @ 0x1C005CBEC
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C005C788 (TcpCreateAndConnectTcbComplete.c)
 *     InetInspectConnectComplete @ 0x1C00F0818 (InetInspectConnectComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C00474F0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C007E9D4 (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C012FDF0 (AleFindOriginalRedirectRecordInList.c)
 */

__int64 __fastcall WfpAleAuthorizeConnectComplete(
        __int64 SpinLock,
        __int64 a2,
        unsigned __int16 a3,
        unsigned int *a4,
        unsigned __int16 a5,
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
  char v17; // r14
  _BYTE *v18; // r15
  __int64 v19; // rax
  unsigned int v20; // esi
  KSPIN_LOCK v22; // rcx
  __int64 OriginalRedirectRecordInList; // rax
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // r14
  struct _KEVENT *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rax
  char v30; // [rsp+B0h] [rbp-80h]
  unsigned __int16 v32; // [rsp+B8h] [rbp-78h]
  unsigned __int16 *v33; // [rsp+C0h] [rbp-70h]
  __int128 v34; // [rsp+C8h] [rbp-68h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-58h] BYREF
  _BYTE *v36; // [rsp+E8h] [rbp-48h]
  unsigned int *v37; // [rsp+F0h] [rbp-40h]
  struct _KLOCK_QUEUE_HANDLE v38; // [rsp+F8h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+110h] [rbp-20h] BYREF
  _OWORD v40[2]; // [rsp+128h] [rbp-8h] BYREF
  __int64 v41; // [rsp+148h] [rbp+18h]

  v41 = 0LL;
  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  v37 = a4;
  *a7 = 0;
  v9 = *(_WORD *)(SpinLock + 40) == 2;
  v30 = *(_BYTE *)(a2 + 24);
  v36 = a7;
  v35 = 0LL;
  v34 = 0LL;
  memset(v40, 0, sizeof(v40));
  LockHandle.LockQueue = 0LL;
  if ( v9 )
  {
    v10 = 20;
    v32 = 52;
    *(_QWORD *)(SpinLock + 256) = &dword_1C02072F0;
    v11 = (__int64)&unk_1C01C9BF8;
    v12 = *(unsigned int ***)(a2 + 16);
    v33 = (unsigned __int16 *)&unk_1C01C9BF8;
    LODWORD(v35) = 3;
    v13 = 48;
    DWORD2(v35) = _byteswap_ulong(**v12);
    DWORD2(v34) = _byteswap_ulong(*a4);
    LODWORD(v34) = 3;
  }
  else
  {
    v32 = 54;
    v10 = 22;
    v13 = 50;
    *(_QWORD *)(SpinLock + 256) = &dword_1C0207314;
    v11 = 11LL;
    LODWORD(v35) = 11;
    v33 = (unsigned __int16 *)&unk_1C01C9C52;
    *((_QWORD *)&v35 + 1) = **(_QWORD **)(a2 + 16);
    LODWORD(v34) = 11;
    *((_QWORD *)&v34 + 1) = a4;
  }
  v14 = *(_DWORD *)(SpinLock + 36);
  if ( (v14 & 0x10000) != 0 && ((v14 & 0x2000) == 0 || (*(_DWORD *)(SpinLock + 32) & 0x1000000) == 0) )
  {
    v22 = *(_QWORD *)(SpinLock + 432);
    if ( !v22 )
    {
      LODWORD(v40[0]) = 4097;
      return (unsigned int)WfpReportSysErrorAsNtStatus(0LL, "WfpAleAuthorizeConnectComplete", 3221225506LL);
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v22, v11);
    v24 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 416));
    v25 = v24;
    if ( v24 )
    {
      v26 = AleFindOriginalRedirectRecordInList(*(_QWORD *)(v24 + 432), v11);
      if ( v26 )
      {
        memset(&v38, 0, sizeof(v38));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v25, &v38);
        while ( *(_DWORD *)(v25 + 8) )
          ;
        v27 = *(struct _KEVENT **)(v26 + 448);
        *(_QWORD *)(v26 + 432) = *(_QWORD *)(SpinLock + 72);
        if ( v27 )
          KeSetEvent(v27, 0, 0);
        KeReleaseInStackQueuedSpinLock(&v38);
      }
      KfdAleReleaseFlowHandleForFlow(v25);
    }
  }
  if ( *(_DWORD *)(SpinLock + 24) == 6 && (*(_DWORD *)(SpinLock + 32) & 0x10) == 0 )
  {
    v15 = *(_QWORD *)(*(_QWORD *)(SpinLock + 320) + 24LL);
    _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 36));
    if ( (*(_DWORD *)(SpinLock + 36) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v11);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v32);
  v17 = IsLayerEmpty;
  if ( !IsLayerEmpty || !(unsigned int)KfdIsLayerEmpty(v10) )
  {
    if ( (*(_DWORD *)(SpinLock + 32) & 0x200) != 0
      || (v29 = InitializeEndpointContextFromParentContext(SpinLock), v20 = v29, !v29) )
    {
      *(_WORD *)(SpinLock + 400) = v13;
      KfdGetLayerCacheEpoch(v13, SpinLock + 376);
      v18 = v36;
      v19 = WfpAlepFlowEstablishedNotification(
              SpinLock,
              v32,
              v33,
              6,
              a2,
              &v35,
              a3,
              v30,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v37,
              &v34,
              a5,
              1,
              0LL,
              0LL,
              0,
              a6,
              0LL,
              v17,
              v36,
              (__int64)v40);
      v20 = v19;
      if ( !v19 )
      {
        *(_DWORD *)(SpinLock + 28) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *(_DWORD *)(SpinLock + 8) )
          ;
        _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
        if ( *v18 )
          _InterlockedOr((volatile signed __int32 *)(SpinLock + 36), 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
      }
    }
    return v20;
  }
  v9 = (*(_DWORD *)(SpinLock + 32) & 0x200) == 0;
  *(_DWORD *)(SpinLock + 28) = a6;
  if ( v9 )
  {
    v28 = InitializeEndpointContextFromParentContext(SpinLock);
    v20 = v28;
    if ( v28 )
      return v20;
  }
  *(_WORD *)(SpinLock + 400) = v13;
  KfdGetLayerCacheEpoch(v13, SpinLock + 376);
  _InterlockedOr((volatile signed __int32 *)(SpinLock + 32), 0x20u);
  _InterlockedIncrement(*(volatile signed __int32 **)(SpinLock + 256));
  return 0LL;
}
