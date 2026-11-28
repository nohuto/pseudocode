/*
 * XREFs of NtfsCommonQueryEa @ 0x1C010CBB0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00ED100 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0002AE0 (NtfsAcquireSharedFcb.c)
 *     NtfsMapUserBuffer @ 0x1C0002E5C (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsPrepareQueryEa @ 0x1C010D184 (NtfsPrepareQueryEa.c)
 *     NtfsLookupEasOnFile @ 0x1C010D1E0 (NtfsLookupEasOnFile.c)
 *     NtfsQueryEaUserEaList @ 0x1C010D284 (NtfsQueryEaUserEaList.c)
 *     NtfsTelemetryEA @ 0x1C010D584 (NtfsTelemetryEA.c)
 *     NtfsQueryEaSimpleScan @ 0x1C015D90C (NtfsQueryEaSimpleScan.c)
 *     NtfsQueryEaIndexSpecified @ 0x1C020BE30 (NtfsQueryEaIndexSpecified.c)
 */

__int64 __fastcall NtfsCommonQueryEa(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  PVOID PoolWithTag; // r14
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r9
  unsigned int v12; // edi
  __int64 v14; // rcx
  unsigned int v15; // r12d
  char v16; // al
  char v17; // al
  size_t v18; // rax
  _OWORD *EaUserEaList; // rax
  int v20; // eax
  int v21; // r12d
  __int64 v22; // r9
  char v23; // [rsp+40h] [rbp-118h]
  char v24; // [rsp+41h] [rbp-117h]
  char v25; // [rsp+42h] [rbp-116h]
  int Ea; // [rsp+44h] [rbp-114h]
  unsigned int v27; // [rsp+44h] [rbp-114h]
  PVOID P; // [rsp+48h] [rbp-110h]
  __int64 *v29; // [rsp+50h] [rbp-108h] BYREF
  __int64 v30; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+68h] [rbp-F0h]
  __int64 v33; // [rsp+70h] [rbp-E8h] BYREF
  int v34; // [rsp+78h] [rbp-E0h]
  _DWORD Size[3]; // [rsp+7Ch] [rbp-DCh]
  __int64 v36; // [rsp+88h] [rbp-D0h]
  __int64 v37; // [rsp+90h] [rbp-C8h] BYREF
  char v38; // [rsp+A0h] [rbp-B8h] BYREF
  char v39; // [rsp+B0h] [rbp-A8h] BYREF
  _QWORD v40[19]; // [rsp+C0h] [rbp-98h] BYREF
  __int64 v41; // [rsp+170h] [rbp+18h]
  char v42; // [rsp+170h] [rbp+18h]
  char v43; // [rsp+178h] [rbp+20h]

  v36 = 0LL;
  v4 = 0LL;
  v32 = 0LL;
  PoolWithTag = 0LL;
  P = 0LL;
  *(_QWORD *)&Size[1] = 0LL;
  v24 = 0;
  v30 = 0LL;
  Bcb = 0LL;
  memset(v40, 0, 0x58uLL);
  v23 = 0;
  v29 = 0LL;
  v33 = 0LL;
  v41 = *(_QWORD *)(a2 + 184);
  v6 = *(_QWORD *)(v41 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v36 = *(_QWORD *)(v7 + 176);
    v8 = *(_QWORD *)(v6 + 32);
    v4 = *(_QWORD *)(v7 + 168);
    v32 = v4;
    v9 = *(_DWORD *)(v36 + 4);
    if ( (v9 & 1) == 0 && (!v8 || *(_BYTE *)(v8 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v8 )
      v10 = *(unsigned __int8 *)(v8 + 88);
    else
      v10 = 5LL;
  }
  else
  {
    v8 = 0LL;
    v10 = 1LL;
  }
  Ea = NtfsPrepareQueryEa(v8, v10);
  if ( Ea < 0 )
  {
    v12 = Ea;
    if ( NtfsStatusDebugFlags
      && (unsigned int)Ea < 0xFFFFFFED
      && Ea != -1073741802
      && (unsigned int)(Ea + 2147483643) > 1
      && Ea != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Ea, 917806LL);
    }
    LOBYTE(v11) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, Ea, v11, 0);
    return v12;
  }
  NtfsAcquireSharedFcb(a1, v4, v7, 0);
  if ( (*(_DWORD *)(v7 + 496) & 0x10000) == 0 )
  {
    v15 = *(_DWORD *)(v41 + 8);
    Size[0] = v15;
    v37 = *(_QWORD *)(v41 + 16);
    v14 = *(unsigned int *)(v41 + 32);
    v34 = *(_DWORD *)(v41 + 32);
    v16 = *(_BYTE *)(v41 + 2);
    LOBYTE(v14) = v16 & 1;
    v25 = v16 & 1;
    v42 = (v16 & 2) != 0;
    v17 = v16 & 4;
    v43 = v17;
    if ( v15 )
    {
      PoolWithTag = NtfsMapUserBuffer(a2, 16);
      P = PoolWithTag;
      v18 = v15;
      if ( *(_BYTE *)(a2 + 64) )
      {
        *(_QWORD *)&Size[1] = PoolWithTag;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x4546744Eu);
        P = PoolWithTag;
        v24 = 1;
        v18 = v15;
      }
      memset(PoolWithTag, 0, v18);
      v17 = v43;
      LOBYTE(v14) = v25;
    }
    if ( !v37
      && *(_DWORD *)(v8 + 36)
      && !v17
      && !(_BYTE)v14
      && (*(_DWORD *)(v4 + 4) & 0x20100) == 0
      && *(_WORD *)(v4 + 34) != *(_WORD *)(v8 + 34) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225555LL, 917889LL);
      v27 = -1073741741;
      goto LABEL_23;
    }
    v23 = 1;
    if ( !(unsigned __int8)NtfsLookupEasOnFile(
                             a1,
                             v4,
                             (unsigned int)v40,
                             (unsigned int)&v29,
                             (__int64)&v30,
                             (__int64)&Bcb) )
    {
      v30 = 0LL;
      v33 = 0LL;
      v29 = &v33;
    }
    if ( v37 )
    {
      EaUserEaList = (_OWORD *)NtfsQueryEaUserEaList(
                                 (unsigned int)&v37,
                                 v30,
                                 (_DWORD)v29,
                                 (_DWORD)PoolWithTag,
                                 v15,
                                 v37,
                                 v42);
    }
    else
    {
      if ( !v43 )
      {
        v20 = 0;
        if ( !v25 )
          v20 = *(_DWORD *)(v8 + 36);
        *(_OWORD *)(a2 + 48) = *(_OWORD *)NtfsQueryEaSimpleScan(
                                            (unsigned int)&v39,
                                            v8,
                                            v30,
                                            (_DWORD)v29,
                                            (__int64)PoolWithTag,
                                            v15,
                                            v42,
                                            v20);
        v21 = *(_DWORD *)(a2 + 48);
        if ( v21 && v21 != -2147483643 )
          goto LABEL_50;
        *(_WORD *)(v8 + 34) = *(_WORD *)(v4 + 34);
LABEL_49:
        v21 = *(_DWORD *)(a2 + 48);
LABEL_50:
        v27 = v21;
        if ( Size[0] )
        {
          v14 = *(_QWORD *)&Size[1];
          if ( *(_QWORD *)&Size[1] )
            memmove(*(void **)&Size[1], PoolWithTag, Size[0]);
        }
        if ( v21 >= 0 && NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryEA(v36, 0LL);
        goto LABEL_56;
      }
      EaUserEaList = (_OWORD *)NtfsQueryEaIndexSpecified(
                                 (unsigned int)&v38,
                                 v8,
                                 v30,
                                 (_DWORD)v29,
                                 (__int64)PoolWithTag,
                                 v15,
                                 v34,
                                 v42);
    }
    *(_OWORD *)(a2 + 48) = *EaUserEaList;
    goto LABEL_49;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 917829LL);
  v27 = -1073741202;
LABEL_23:
  v4 = v32;
  PoolWithTag = P;
LABEL_56:
  if ( v23 )
    NtfsCleanupAttributeContext(v14, v40);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx(a1, v4, 0);
  if ( v24 )
    ExFreePoolWithTag(PoolWithTag, 0);
  v12 = v27;
  if ( NtfsStatusDebugFlags
    && v27
    && v27 != 294
    && v27 - 298 > 1
    && v27 < 0xFFFFFFED
    && v27 != -1073741802
    && v27 + 2147483643 > 1
    && v27 != 259
    && v27 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v27, 918053LL);
  }
  LOBYTE(v22) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, v27, v22, (v27 & 0x80000000) == 0);
  return v12;
}
