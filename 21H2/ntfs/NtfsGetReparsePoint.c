/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00FC35C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C0049410 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  PVOID v14; // r13
  __int64 v15; // r8
  _QWORD *v16; // r15
  int v17; // eax
  int v18; // eax
  signed int v19; // eax
  _DWORD *v20; // rbx
  __int64 v21; // r8
  __int64 v22; // rbx
  unsigned int v23; // ebx
  bool v24; // sf
  unsigned __int64 v25; // rdx
  __int64 v27; // r8
  __int64 v28; // r8
  __int64 BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v30; // [rsp+50h] [rbp-F8h]
  char v31; // [rsp+51h] [rbp-F7h]
  char v32; // [rsp+52h] [rbp-F6h]
  char v33; // [rsp+53h] [rbp-F5h]
  int v34; // [rsp+54h] [rbp-F4h]
  __int64 v35; // [rsp+58h] [rbp-F0h]
  int v36; // [rsp+60h] [rbp-E8h]
  __int64 v37; // [rsp+68h] [rbp-E0h]
  __int64 v38; // [rsp+70h] [rbp-D8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  _DWORD v40[2]; // [rsp+80h] [rbp-C8h] BYREF
  _DWORD *v41; // [rsp+88h] [rbp-C0h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+90h] [rbp-B8h]
  _DWORD *v43; // [rsp+98h] [rbp-B0h]
  __int64 v44; // [rsp+A0h] [rbp-A8h]
  __int64 v45[19]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v47; // [rsp+168h] [rbp+20h] BYREF

  v4 = 0;
  v37 = 0LL;
  v35 = 0LL;
  v43 = 0LL;
  Bcb = 0LL;
  v31 = 0;
  memset(v45, 0, 0x58uLL);
  ReparseBuffer = 0LL;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v36 = 0;
  v7 = a2[23];
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  v47 = v9;
  if ( v9 )
  {
    v37 = *(_QWORD *)(v9 + 176);
    v10 = *(_QWORD *)(v8 + 32);
    v38 = v10;
    v35 = *(_QWORD *)(v9 + 168);
    v11 = *(_DWORD *)(v37 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v10 )
      goto LABEL_91;
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v38 = 0LL;
    v12 = 1;
  }
  if ( (unsigned int)(v12 - 2) > 1 )
  {
LABEL_91:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130649LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_100;
    v27 = 4130655LL;
    goto LABEL_99;
  }
  if ( v38 && (*(_DWORD *)(v38 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4130667LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130668LL);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v37 + 778) < 2u )
  {
    v23 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4130682LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_124;
    v28 = 4130688LL;
    goto LABEL_123;
  }
  v13 = *(unsigned int *)(v7 + 8);
  v40[1] = *(_DWORD *)(v7 + 8);
  if ( !*(_DWORD *)(v7 + 16) )
  {
    v14 = (PVOID)a2[3];
    if ( v14 )
      goto LABEL_11;
    v13 = a2[1];
    if ( v13 )
    {
      if ( (*(_BYTE *)(v13 + 10) & 5) != 0 )
        v14 = *(PVOID *)(v13 + 24);
      else
        v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
      if ( !v14 )
      {
        v23 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 4130734LL);
        LOBYTE(v6) = 1;
        NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741670, v6, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 4130735LL);
        return v23;
      }
LABEL_11:
      a2[7] = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      v44 = v35 + 328;
      if ( !*(_QWORD *)(v35 + 328) && (*(_DWORD *)(v35 + 4) & 8) != 0 && (*(_DWORD *)(v35 + 176) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v15 = 4130786LL;
LABEL_16:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, v15);
          goto LABEL_17;
        }
        goto LABEL_17;
      }
      LOBYTE(v5) = 1;
      NtfsAcquireSharedVcb(a1, v37, v5);
      v30 = 1;
      NtfsAcquireSharedFcb(a1, v35, v47, 0);
      v33 = 1;
      if ( *(int *)(v38 + 4) >= 0 )
      {
        v34 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v7 + 48), 0, 0, BugCheckOnFailure);
        if ( v34 < 0 )
          goto LABEL_18;
        v13 = *(_QWORD *)(v38 + 80);
        if ( !v13 || (*(_DWORD *)(v13 + 4) & 2) == 0 || (v17 = 1, !*(_DWORD *)(v13 + 36)) )
          v17 = 0;
        v36 = v17;
      }
      v18 = *(_DWORD *)(v47 + 496);
      if ( (v18 & 0x10000) != 0 )
        v19 = -1073741202;
      else
        v19 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v34 = v19;
      if ( v19 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v19 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v19, 4130822LL);
        goto LABEL_18;
      }
      v13 = *(unsigned int *)(v35 + 4);
      if ( (v13 & 1) == 0 )
      {
        v20 = (_DWORD *)v35;
        if ( (unsigned int)TxfUseCurrentFileInfo(a1, v35, 0LL, 0LL, BugCheckOnFailure) )
        {
          NtfsReleaseVcb(a1, v37);
          v30 = 0;
          v41 = (_DWORD *)v35;
          goto LABEL_30;
        }
        LODWORD(v47) = 0;
        v40[0] = 0;
        TxfGetTransFileInfo(v35, &v47, v40);
        if ( (v47 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_17;
          v15 = 4130860LL;
          goto LABEL_16;
        }
        v22 = *(_QWORD *)(*(_QWORD *)v44 + 48LL);
        if ( v22 && (v20 = *(_DWORD **)(v22 + 8)) != 0LL && (v20[44] & 0x400) != 0 )
        {
          v43 = v20;
          NtfsAcquireSharedFcb(a1, (__int64)v20, 0LL, 0);
          v32 = 1;
          v41 = v20;
          if ( (v20[1] & 1) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_46;
            v21 = 4130893LL;
            goto LABEL_45;
          }
        }
        else
        {
          v20 = (_DWORD *)v35;
          v41 = (_DWORD *)v35;
          NtfsReleaseVcb(a1, v37);
          v30 = 0;
        }
LABEL_30:
        v31 = 1;
        if ( NtfsLookupInFileRecord(a1, (__int64)v20, v20 + 2, 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
        {
          NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v45);
          v34 = FsRtlValidateReparsePointBuffer(0, ReparseBuffer);
          if ( v34 >= 0 )
          {
            memmove(v14, ReparseBuffer, 0LL);
            v16 = a2;
            a2[7] = 0LL;
LABEL_60:
            if ( v31 )
              NtfsCleanupAttributeContext(v13, v45);
            if ( v36 )
              TxfDereferenceForDefaultReader(v38);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            if ( v32 )
              NtfsReleaseFcbEx(a1, (__int64)v43, 0);
            if ( v33 )
              NtfsReleaseFcbEx(a1, v35, 0);
            if ( v30 )
              NtfsReleaseVcb(a1, v37);
            v23 = v34;
            if ( NtfsStatusDebugFlags )
            {
              v24 = v34 < 0;
              if ( !v34 )
              {
LABEL_83:
                LOBYTE(v4) = !v24;
                v25 = (unsigned __int64)v16;
LABEL_84:
                LOBYTE(v6) = 1;
                NtfsExtendedCompleteRequestInternal(a1, v25, v23, v6, v4);
                return v23;
              }
              if ( v34 != 294
                && (unsigned int)(v34 - 298) > 1
                && (unsigned int)v34 < 0xFFFFFFED
                && (unsigned int)(v34 + 2147483643) > 1
                && v34 != -1073741802
                && v34 != -1073741608
                && v34 != 259 )
              {
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v34, 4131113LL);
              }
            }
            v24 = v34 < 0;
            goto LABEL_83;
          }
LABEL_18:
          v16 = a2;
          goto LABEL_60;
        }
        if ( (v20[44] & 0x400) != 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130978, v6, (__int64)(v20 + 2), (__int64)v20, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08A2LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130978LL);
          NtfsRaiseStatusInternal(a1, -1073741566, (_DWORD)v20 + 8, (int)v41, 4130978LL);
        }
        if ( NtfsStatusDebugFlags )
        {
          v15 = 4130985LL;
          goto LABEL_16;
        }
LABEL_17:
        v34 = -1073741195;
        goto LABEL_18;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_46:
        v34 = -1073741533;
        goto LABEL_18;
      }
      v21 = 4130832LL;
LABEL_45:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, v21);
      goto LABEL_46;
    }
    v23 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 4130744LL);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_124:
      v25 = (unsigned __int64)a2;
      goto LABEL_84;
    }
    v28 = 4130746LL;
LABEL_123:
    NtfsStatusTraceAndDebugInternal(a1, v23, v28);
    goto LABEL_124;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4130709LL);
  if ( NtfsStatusDebugFlags )
  {
    v27 = 4130715LL;
LABEL_99:
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, v27);
  }
LABEL_100:
  LOBYTE(v6) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, v6, 0);
  return 3221225485LL;
}
