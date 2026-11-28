/*
 * XREFs of WfpAleAuthorizeAcceptComplete @ 0x1C001B2E8
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C001ACB0 (TcpCreateAndAcceptTcbComplete.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C001B580 (WfpAlepFlowEstablishedNotification.c)
 *     WfpTlShimInspectTcpConfirmReachability @ 0x1C0049A8C (WfpTlShimInspectTcpConfirmReachability.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 */

__int64 __fastcall WfpAleAuthorizeAcceptComplete(
        unsigned __int16 *SpinLock,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        __int16 a5,
        int a6,
        _BYTE *a7)
{
  unsigned int *v9; // rsi
  bool v10; // zf
  char v11; // al
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int16 v14; // r12
  int v15; // eax
  char v16; // r14
  unsigned int **v17; // rax
  void *v18; // r15
  int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // esi
  int IsLayerEmpty; // eax
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rax
  char v29; // [rsp+B0h] [rbp-80h]
  __int128 v31; // [rsp+C0h] [rbp-70h] BYREF
  __int128 v32; // [rsp+D0h] [rbp-60h] BYREF
  unsigned int *v33; // [rsp+E0h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+E8h] [rbp-48h] BYREF
  _OWORD v35[2]; // [rsp+100h] [rbp-30h] BYREF
  __int64 v36; // [rsp+120h] [rbp-10h]

  v9 = a4;
  v33 = a4;
  *a7 = 0;
  v10 = *((_DWORD *)SpinLock + 6) == 6;
  v11 = *(_BYTE *)(a2 + 24);
  v12 = SpinLock[20];
  v29 = v11;
  v32 = 0LL;
  v36 = 0LL;
  v31 = 0LL;
  memset(v35, 0, sizeof(v35));
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v10 && (*((_DWORD *)SpinLock + 8) & 0x10) == 0 )
  {
    v13 = *(_QWORD *)(*((_QWORD *)SpinLock + 40) + 24LL);
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 4u);
    _InterlockedIncrement((volatile signed __int32 *)(v13 + 36));
    if ( (*((_DWORD *)SpinLock + 9) & 0x20000) != 0 )
      WfpTlShimInspectTcpConfirmReachability(SpinLock, v12);
  }
  if ( (_WORD)v12 != 2 )
  {
    v14 = 54;
    *((_QWORD *)SpinLock + 32) = &dword_1C02075E0;
    IsLayerEmpty = KfdIsLayerEmpty(54LL);
    v16 = IsLayerEmpty;
    if ( IsLayerEmpty && (unsigned int)KfdIsLayerEmpty(22LL) )
    {
      v10 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
      *((_DWORD *)SpinLock + 7) = a6;
      if ( !v10 || (v27 = InitializeEndpointContextFromParentContext((__int64)SpinLock), v21 = v27, !v27) )
      {
        v26 = 46LL;
        goto LABEL_23;
      }
      return v21;
    }
    v24 = *(_QWORD **)(a2 + 16);
    v18 = &unk_1C01C8D12;
    v19 = 11;
    LODWORD(v32) = 11;
    *((_QWORD *)&v32 + 1) = *v24;
    *((_QWORD *)&v31 + 1) = v9;
LABEL_8:
    v10 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
    LODWORD(v31) = v19;
    if ( !v10 )
      goto LABEL_9;
    v28 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    v21 = v28;
    if ( !v28 )
    {
      v9 = v33;
LABEL_9:
      v20 = WfpAlepFlowEstablishedNotification(
              (_DWORD)SpinLock,
              v14,
              (_DWORD)v18,
              6,
              a2,
              (__int64)&v32,
              a3,
              v29,
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (__int64)v9,
              (__int64)&v31,
              a5,
              1,
              0LL,
              0LL,
              1,
              a6,
              0LL,
              v16,
              (__int64)a7,
              (__int64)v35);
      v21 = v20;
      if ( !v20 )
      {
        *((_DWORD *)SpinLock + 7) = a6;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &LockHandle);
        while ( *((_DWORD *)SpinLock + 2) )
          ;
        _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
        if ( *a7 )
          _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x100u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
      }
    }
    return v21;
  }
  v14 = 52;
  *((_QWORD *)SpinLock + 32) = &dword_1C02075BC;
  v15 = KfdIsLayerEmpty(52LL);
  v16 = v15;
  if ( !v15 || !(unsigned int)KfdIsLayerEmpty(20LL) )
  {
    v17 = *(unsigned int ***)(a2 + 16);
    v18 = &unk_1C01C8CB8;
    v19 = 3;
    LODWORD(v32) = 3;
    DWORD2(v32) = _byteswap_ulong(**v17);
    DWORD2(v31) = _byteswap_ulong(*v9);
    goto LABEL_8;
  }
  v10 = (*((_DWORD *)SpinLock + 8) & 0x200) == 0;
  *((_DWORD *)SpinLock + 7) = a6;
  if ( v10 )
  {
    v25 = InitializeEndpointContextFromParentContext((__int64)SpinLock);
    v21 = v25;
    if ( v25 )
      return v21;
  }
  v26 = 44LL;
LABEL_23:
  SpinLock[200] = v26;
  KfdGetLayerCacheEpoch(v26, SpinLock + 188);
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x20u);
  _InterlockedIncrement(*((volatile signed __int32 **)SpinLock + 32));
  return 0LL;
}
