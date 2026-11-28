/*
 * XREFs of WfpAlepQuerySecurity @ 0x1C0134878
 * Callers:
 *     WfpAleProcessSocketOption @ 0x1C00188FC (WfpAleProcessSocketOption.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0055E80 (WfpAleFindRemoteEndpoint.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1C00877D8 (IN6_IS_ADDR_V4MAPPED.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAleQueryTokenById @ 0x1C0141334 (WfpAleQueryTokenById.c)
 */

__int64 __fastcall WfpAlepQuerySecurity(KSPIN_LOCK *SpinLock, __int64 a2, __int64 a3)
{
  int v4; // r8d
  PKSPIN_LOCK v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // r14
  char v9; // r12
  __int16 v10; // ax
  __int16 v11; // r9
  __int64 v12; // r9
  __int16 v13; // dx
  __int64 RemoteEndpoint; // rax
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  KSPIN_LOCK v18; // rax
  int v19; // eax
  int v20; // eax
  __int64 v22; // [rsp+70h] [rbp-19h] BYREF
  __int64 v23; // [rsp+78h] [rbp-11h] BYREF
  __int64 v24; // [rsp+80h] [rbp-9h] BYREF
  __int64 v25; // [rsp+88h] [rbp-1h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp+7h] BYREF
  __int64 v27; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v28; // [rsp+108h] [rbp+7Fh] BYREF

  v27 = 0LL;
  v4 = *((_DWORD *)SpinLock + 6);
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v6 = SpinLock;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 != 6 || (SpinLock[4] & 0x10) != 0 )
  {
    if ( *(_WORD *)(a2 + 8) == 2 )
    {
      v10 = 2;
      SpinLock = (KSPIN_LOCK *)(a2 + 12);
    }
    else if ( IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 16)) )
    {
      v10 = v11;
      SpinLock = (KSPIN_LOCK *)(a2 + 28);
    }
    else
    {
      v10 = 23;
    }
    v12 = v6[60];
    if ( !v12 || (v13 = *((_WORD *)v6 + 21)) == 0 )
    {
      v15 = -1073741811;
      goto LABEL_55;
    }
    RemoteEndpoint = WfpAleFindRemoteEndpoint(
                       (__int64)v6,
                       v10,
                       v4,
                       v12,
                       v13,
                       (__int64)SpinLock,
                       *(_WORD *)(a2 + 10),
                       0,
                       (__int64)&v25,
                       0,
                       0,
                       0,
                       &v27);
    v8 = v27;
    v7 = RemoteEndpoint;
    if ( RemoteEndpoint )
      goto LABEL_56;
    if ( !v27 )
    {
      v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", -1073741275);
      goto LABEL_58;
    }
    v6 = (PKSPIN_LOCK)v27;
    if ( *(_DWORD *)(a2 + 136) )
    {
      _InterlockedOr((volatile signed __int32 *)(v27 + 248), 1u);
      v8 = v27;
    }
  }
  if ( !a2 || !*(_DWORD *)(a2 + 136) )
  {
LABEL_28:
    v18 = v6[16];
    if ( v18 )
      *(_DWORD *)a3 = *(_DWORD *)(v18 + 8);
    v19 = *((_DWORD *)v6 + 42);
    if ( (v19 & 1) != 0 )
      *(_DWORD *)(a3 + 4) |= 1u;
    if ( (v19 & 0x2000000) != 0 || (v19 & 0x20) != 0 )
      *(_DWORD *)(a3 + 4) |= 2u;
    if ( (v19 & 0x400) != 0 )
      *(_DWORD *)(a3 + 4) |= 4u;
    *(_QWORD *)(a3 + 8) = v23;
    *(_QWORD *)(a3 + 16) = v24;
    *(_DWORD *)(a3 + 40) = *((_DWORD *)v6 + 63);
    if ( v9 )
    {
      if ( (v6[4] & 0x100000) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 8u);
      _InterlockedOr((volatile signed __int32 *)v6 + 62, 1u);
      if ( (v6[4] & 0x40000000) != 0 )
        _InterlockedAnd((volatile signed __int32 *)v6 + 8, 0xBFFFFFFF);
    }
    KeAcquireInStackQueuedSpinLock(v6, &LockHandle);
    while ( *((_DWORD *)v6 + 2) )
      ;
    if ( a2 && *(_DWORD *)a2 == 2 )
    {
      v20 = *(_DWORD *)(a2 + 144);
      if ( (v20 & 1) != 0 )
      {
        *(_QWORD *)(a3 + 24) = v6[23];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 2u);
        v20 = *(_DWORD *)(a2 + 144);
      }
      if ( (v20 & 2) != 0 )
      {
        *(_QWORD *)(a3 + 32) = v6[24];
        _InterlockedOr((volatile signed __int32 *)v6 + 62, 4u);
      }
      if ( (*(_DWORD *)(a2 + 140) & 1) != 0 )
        _InterlockedOr((volatile signed __int32 *)v6 + 42, 0x200u);
      *(_OWORD *)(a3 + 44) = *(_OWORD *)(v6 + 25);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v8 = v27;
    goto LABEL_56;
  }
  v22 = 0LL;
  v28 = 0LL;
  if ( !v6[27] )
  {
    v15 = -1073741275;
LABEL_55:
    v7 = WfpReportSysErrorAsNtStatus((__int64)SpinLock, (int)"WfpAlepQuerySecurity", v15);
    goto LABEL_56;
  }
  WfpAleQueryPeerTokenInformation(v6, &v22, &v28);
  if ( v28 )
  {
    v16 = WfpAleQueryTokenById(v28 + 12, *(unsigned int *)(a2 + 136), 2LL, &v23);
    v7 = v16;
    if ( v16 && (_DWORD)v16 != -1073741275 )
      goto LABEL_56;
    v7 = 0LL;
  }
  if ( !v22 )
  {
LABEL_27:
    v9 = 1;
    goto LABEL_28;
  }
  v17 = WfpAleQueryTokenById(v22 + 12, *(unsigned int *)(a2 + 136), 2LL, &v24);
  v7 = v17;
  if ( !v17 || (_DWORD)v17 == -1073741275 )
  {
    v7 = 0LL;
    goto LABEL_27;
  }
LABEL_56:
  if ( v8 )
    WfpAleDecrementWaitRef(v8 + 104);
LABEL_58:
  if ( v7 )
    WfpReportError(v7, (int)"WfpAlepQuerySecurity");
  return v7;
}
