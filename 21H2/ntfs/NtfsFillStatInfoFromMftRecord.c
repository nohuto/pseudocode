/*
 * XREFs of NtfsFillStatInfoFromMftRecord @ 0x1C00D3E18
 * Callers:
 *     NtfsCommonCreate @ 0x1C010BA30 (NtfsCommonCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00EA4C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00EA670 (NtfsFindInFileRecord.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1C00EB640 (NtfsCacheSharedSecurityBySecurityId.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsFillStatInfoFromMftRecord(
        __int64 a1,
        struct _SECURITY_SUBJECT_CONTEXT *a2,
        __int64 a3,
        _DWORD *a4,
        int a5,
        _QWORD *a6)
{
  __int64 v8; // r13
  __int64 v9; // r14
  __int64 v10; // r15
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rcx
  int v14; // ecx
  __int16 v15; // dx
  unsigned int v16; // ecx
  char v17; // dl
  int v18; // r9d
  __int64 v19; // r14
  __int64 v20; // r14
  __int64 v21; // rbx
  GENERIC_MAPPING *GenericMapping; // rax
  __int64 v23; // r8
  char v24; // cl
  int v25; // r9d
  __int64 v26; // r14
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // r9d
  __int64 v30; // r14
  NTSTATUS AccessStatus; // [rsp+54h] [rbp-74h] BYREF
  int v33[2]; // [rsp+58h] [rbp-70h] BYREF
  int v34[2]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-60h] BYREF
  __int64 v36; // [rsp+70h] [rbp-58h] BYREF
  __int64 v37; // [rsp+78h] [rbp-50h]
  __int64 v38; // [rsp+80h] [rbp-48h]
  __int64 v39; // [rsp+88h] [rbp-40h]
  char v40; // [rsp+D0h] [rbp+8h]

  v39 = *(_QWORD *)(a1 + 96);
  v36 = 0LL;
  Bcb = 0LL;
  *(_QWORD *)v34 = 0LL;
  AccessStatus = 0;
  v8 = 640LL * (HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors);
  v9 = *(_QWORD *)(v39 + 808);
  v38 = v9;
  ++*(_QWORD *)(v9 + v8 + 576);
  NtfsReadFileRecord(a1, 0LL, (__int64)&Bcb, (__int64)&v36, (__int64)v34);
  v10 = *(_QWORD *)v34;
  *(_QWORD *)v33 = *(_QWORD *)v34;
  if ( (unsigned __int8)NtfsFindInFileRecord(a1, 0, v34[0], (int)v33, 32, 0LL, 0, 0LL, 0, (__int64)a6) )
  {
    ++*(_QWORD *)(v9 + v8 + 584);
    if ( !NtfsStatusDebugFlags )
    {
LABEL_29:
      AccessStatus = -1073741792;
      goto LABEL_77;
    }
    v23 = 216994LL;
    goto LABEL_28;
  }
  if ( *(_DWORD *)v10 != 16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217398, v11, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v10, (_LIST_ENTRY *)0x21400035136LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217398LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217398LL);
  }
  v12 = *(_DWORD *)(v10 + 16);
  if ( v12 != 72 && v12 != 48 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217014, v11, (__int64)a6, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, v10, (_LIST_ENTRY *)0x21200034FB6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217014LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217014LL);
  }
  v13 = v10 + *(unsigned __int16 *)(v10 + 20);
  v37 = v13;
  if ( a5 == 70 && (*(_DWORD *)(v13 + 32) & 0x40000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_29;
    v23 = 217029LL;
    goto LABEL_28;
  }
  *(_QWORD *)a3 = *a6;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v13 + 24);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)v13;
  *(_QWORD *)(a3 + 24) = *(_QWORD *)(v13 + 8);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(v13 + 16);
  v14 = *(_DWORD *)(v13 + 32);
  *(_DWORD *)(a3 + 56) = v14;
  v15 = *(_WORD *)(v36 + 22);
  if ( (v15 & 2) != 0 || (v15 & 8) != 0 )
  {
    v40 = 1;
    v16 = v14 | 0x10;
  }
  else
  {
    v40 = 0;
    v16 = v14 & 0xFFFFFFEF;
  }
  *(_DWORD *)(a3 + 56) = v16;
  if ( !v16 )
    *(_DWORD *)(a3 + 56) = 128;
  *(_DWORD *)(a3 + 64) = 0;
  v17 = NtfsFindInFileRecord(a1, 0, v10, (int)v33, 48, 0LL, 0, 0LL, 0, (__int64)a6);
  v19 = *(_QWORD *)v33;
  while ( v17 )
  {
    if ( (*(_BYTE *)(*(unsigned __int16 *)(v19 + 20) + v19 + 65) & 3) != 2 || *(_DWORD *)a6 < 0x10u )
      ++*(_DWORD *)(a3 + 64);
    LODWORD(v10) = v19;
    *(_QWORD *)v34 = v19;
    v19 += *(unsigned int *)(v19 + 4);
    *(_QWORD *)v33 = v19;
    if ( *(_DWORD *)v19 != 48 )
      v17 = 0;
    if ( !*(_DWORD *)(v19 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217147, v18, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v19, (_LIST_ENTRY *)0x2170003503BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217147LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217147LL);
    }
  }
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 48) = 0LL;
  if ( v40 )
  {
    if ( (unsigned __int8)NtfsFindInFileRecord(a1, 0, v10, (int)v33, 160, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      v28 = *(_QWORD *)v33;
      *(_QWORD *)(a3 + 40) = *(_QWORD *)(*(_QWORD *)v33 + 40LL);
      *(_QWORD *)(a3 + 48) = *(_QWORD *)(v28 + 48);
    }
  }
  else
  {
    v24 = NtfsFindInFileRecord(a1, 0, v10, (int)v33, 128, 0LL, 0, 0LL, 0, (__int64)a6);
    v26 = *(_QWORD *)v33;
    while ( v24 )
    {
      if ( !*(_BYTE *)(v26 + 9) )
      {
        if ( *(_BYTE *)(v26 + 8) )
        {
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v26 + 40);
          *(_QWORD *)(a3 + 48) = *(_QWORD *)(v26 + 48);
        }
        else
        {
          v27 = *(unsigned int *)(v26 + 16);
          *(_QWORD *)(a3 + 40) = v27;
          *(_QWORD *)(a3 + 48) = v27;
          *(_DWORD *)(a3 + 40) = (v27 + 7) & 0xFFFFFFF8;
        }
        if ( (*(_WORD *)(v26 + 12) & 0x80FF) != 0 )
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(v26 + 64);
        break;
      }
      LODWORD(v10) = v26;
      *(_QWORD *)v34 = v26;
      v26 += *(unsigned int *)(v26 + 4);
      *(_QWORD *)v33 = v26;
      if ( *(_DWORD *)v26 != 128 )
        v24 = 0;
      if ( !*(_DWORD *)(v26 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217234, v25, (__int64)a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x21800035092LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217234LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217234LL);
      }
    }
  }
  v20 = v37;
  if ( (*(_DWORD *)(v37 + 32) & 0x400) != 0 )
  {
    if ( !(unsigned __int8)NtfsFindInFileRecord(a1, 0, v10, (int)v33, 192, 0LL, 0, 0LL, 0, (__int64)a6) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217296, v29, (__int64)a6, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, *(__int64 *)v33, (_LIST_ENTRY *)0x219000350D0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217296LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217296LL);
    }
    v30 = *(_QWORD *)v33;
    *(_QWORD *)v34 = *(_QWORD *)v33;
    if ( !*(_BYTE *)(*(_QWORD *)v33 + 8LL) )
    {
      if ( *(_DWORD *)(*(_QWORD *)v33 + 16LL) > 0x4000u )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 217321, v29, (__int64)a6, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x21A000350E9LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 217321LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)a6, 0, 217321LL);
      }
      *(_DWORD *)(a3 + 60) = *(_DWORD *)(*(_QWORD *)v33 + *(unsigned __int16 *)(*(_QWORD *)v33 + 20LL));
      v20 = v37;
      goto LABEL_22;
    }
    ++*(_QWORD *)(v38 + v8 + 592);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_29;
    v23 = 217339LL;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225504LL, v23);
    goto LABEL_29;
  }
  *(_DWORD *)(a3 + 60) = 0;
LABEL_22:
  v21 = NtfsCacheSharedSecurityBySecurityId(a1, v39, *(unsigned int *)(v20 + 52));
  GenericMapping = IoGetFileObjectGenericMapping();
  if ( !SeAccessCheck(
          (PSECURITY_DESCRIPTOR)(v21 + 28),
          a2,
          0,
          0x2000000u,
          0,
          0LL,
          GenericMapping,
          1,
          (PACCESS_MASK)(a3 + 68),
          &AccessStatus) )
    *(_DWORD *)(a3 + 68) = 0;
  AccessStatus = 0;
  if ( a5 == 68 )
  {
    *a4 = 72;
  }
  else
  {
    *(_OWORD *)(a3 + 72) = 0LL;
    *(_QWORD *)(a3 + 88) = 0LL;
    if ( (*(_DWORD *)(v20 + 40) & 1) != 0 )
      *(_DWORD *)(a3 + 72) |= 0x10u;
    *a4 = 96;
  }
LABEL_77:
  if ( Bcb )
    CcUnpinData(Bcb);
  return (unsigned int)AccessStatus;
}
