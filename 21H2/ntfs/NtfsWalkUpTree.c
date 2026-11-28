/*
 * XREFs of NtfsWalkUpTree @ 0x1C00E6550
 * Callers:
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E29F4 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01718D0 (TxfPrepareFileForTxfLogging.c)
 *     NtfsFindBySidWorker @ 0x1C0219A00 (NtfsFindBySidWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C02454F0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0002F30 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     memcmp @ 0x1C0036880 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00E87F0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateLcb @ 0x1C0101FE0 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C01253D0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01FF5DC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C020043C (NtfsAttachCorruption_IndexEntry.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C0232784 (NtfsGetIndexEntryValueFromHint.c)
 */

__int64 __fastcall NtfsWalkUpTree(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, __int64, __int64, _QWORD *, __int64),
        __int64 a4,
        char a5)
{
  __int64 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // r13
  _QWORD *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r8
  __int64 v13; // rax
  char *v14; // rbx
  char v15; // al
  int v16; // r9d
  __int64 v17; // rdx
  _QWORD *v18; // rcx
  char v19; // si
  int v20; // eax
  __int64 v21; // rcx
  unsigned int v22; // ebx
  __int64 v23; // r13
  _QWORD *v24; // rbx
  _QWORD *v25; // rcx
  _QWORD *v26; // rbx
  __int64 Fcb; // rbx
  char v28; // si
  char v29; // r12
  char v30; // r13
  _QWORD *v31; // r14
  _QWORD *v32; // rcx
  _QWORD *v33; // r14
  __int64 v34; // r14
  __int64 v35; // rsi
  char v36; // r10
  __int64 v37; // r9
  __int64 Scb; // rax
  __int16 v39; // cx
  __int64 v40; // rcx
  _QWORD *NextChildScb; // rax
  int v42; // edx
  int v43; // r9d
  PVOID v44; // rsi
  __int64 v45; // rdi
  char v46; // al
  int v48; // [rsp+28h] [rbp-170h]
  size_t Size; // [rsp+38h] [rbp-160h]
  char v50; // [rsp+50h] [rbp-148h]
  char v51; // [rsp+51h] [rbp-147h]
  char v52; // [rsp+52h] [rbp-146h]
  char v53; // [rsp+53h] [rbp-145h]
  char v54; // [rsp+54h] [rbp-144h]
  char v55; // [rsp+56h] [rbp-142h] BYREF
  char v56; // [rsp+57h] [rbp-141h] BYREF
  char v57; // [rsp+58h] [rbp-140h]
  char v58; // [rsp+59h] [rbp-13Fh]
  char v59; // [rsp+5Ah] [rbp-13Eh]
  char v60; // [rsp+5Bh] [rbp-13Dh] BYREF
  __int16 v61; // [rsp+5Ch] [rbp-13Ch] BYREF
  __int64 v62; // [rsp+60h] [rbp-138h]
  __int64 v63; // [rsp+68h] [rbp-130h]
  int v64; // [rsp+74h] [rbp-124h]
  char *v65; // [rsp+78h] [rbp-120h]
  _QWORD *v66; // [rsp+80h] [rbp-118h]
  __int64 v67; // [rsp+88h] [rbp-110h]
  int v68[2]; // [rsp+90h] [rbp-108h] BYREF
  __int64 v69; // [rsp+98h] [rbp-100h]
  PVOID P; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-F0h]
  _QWORD v72[2]; // [rsp+B0h] [rbp-E8h] BYREF
  __int64 v73; // [rsp+C0h] [rbp-D8h] BYREF
  _QWORD *v74; // [rsp+C8h] [rbp-D0h]
  __int128 v75; // [rsp+D0h] [rbp-C8h] BYREF
  __int128 v76; // [rsp+E0h] [rbp-B8h]
  __int64 v77[21]; // [rsp+F0h] [rbp-A8h] BYREF

  v7 = a1;
  v8 = a2;
  v63 = a2;
  v9 = 0LL;
  v66 = 0LL;
  v62 = 0LL;
  v53 = 0;
  v58 = 1;
  v51 = 0;
  v10 = 0LL;
  v65 = 0LL;
  memset(v77, 0, 0x58uLL);
  v75 = 0LL;
  v76 = 0LL;
  v71 = 0LL;
  if ( (*(_DWORD *)(a2 + 4) & 8) != 0 && (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
  {
    do
    {
      NextChildScb = NtfsGetNextChildScb(a2, v9, 0);
      v9 = (__int64)NextChildScb;
      v66 = NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 60) != 160 );
  }
  while ( 1 )
  {
    v11 = v8;
    v12 = *(_QWORD *)(*(_QWORD *)(v8 + 96) + 32LL);
    if ( v8 == *(_QWORD *)(v12 + 168) )
      break;
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && (v13 = *(_QWORD *)(a4 + 40)) != 0 )
    {
      LODWORD(v75) = 6;
      v14 = 0LL;
      *((_QWORD *)&v75 + 1) = 0LL;
      *(_QWORD *)&v76 = v13;
    }
    else
    {
      v14 = 0LL;
      LODWORD(v75) = 0;
    }
    memset(v77, 0, 0x58uLL);
    v77[10] = (__int64)&v75;
    v52 = 1;
    v15 = NtfsLookupInFileRecord(v7, v8, 0LL, 0LL, 0, 0LL, 0, (__int64)v77);
    while ( v15 )
    {
      v17 = v77[0] + *(unsigned __int16 *)(v77[0] + 20);
      v74 = (_QWORD *)v17;
      v16 = *(unsigned __int8 *)(v17 + 65);
      if ( (v16 & 3) != 2 )
      {
        v10 = (_QWORD *)v17;
        v65 = (char *)v17;
        if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) != 0 )
          break;
        v14 = *(char **)(a4 + 40);
        if ( !v14 )
          break;
        if ( *(_DWORD *)v14 == *(_DWORD *)v17 )
        {
          v36 = v14[65];
          if ( (v36 & 3) != 0 && (v16 & 3) != 0
            || (((unsigned __int8)v16 | (unsigned __int8)v36) & 3) == 0
            && v14[64] == *(_BYTE *)(v17 + 64)
            && !memcmp(v14 + 66, (const void *)(v17 + 66), 2LL * (unsigned __int8)v14[64]) )
          {
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            break;
          }
        }
        v40 = *(_QWORD *)(a2 + 320);
        if ( v40 )
        {
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v40 + 132), 4, 4) == 2
            && *(_DWORD *)v14 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 168LL) + 8LL) )
          {
            v10 = v14;
            v65 = v14;
            v14 = 0LL;
            *(_QWORD *)(a4 + 40) = 0LL;
            v8 = v63;
            v9 = (__int64)v66;
            break;
          }
          v8 = v63;
          v9 = (__int64)v66;
          v10 = v65;
        }
        v14 = 0LL;
      }
      if ( v77[5] )
      {
        LODWORD(Size) = 0;
        v15 = NtfsLookupExternalAttribute(v7, v8, 48, 0LL, 0LL, 0, 0LL, Size, (__int64)v77);
      }
      else
      {
        v15 = NtfsLookupInFileRecord(v7, v8, 0LL, 0LL, 0, 0LL, 0, (__int64)v77);
      }
    }
    if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_QWORD *)(a4 + 40) )
    {
      *(_QWORD *)v68 = v14;
      P = v14;
      v61 = (__int16)v14;
      v56 = 0;
      v55 = 0;
      if ( !(unsigned __int8)NtfsGetIndexEntryValueFromHint(
                               v7,
                               (unsigned int)&v75,
                               (unsigned int)v68,
                               (unsigned int)&v56,
                               (__int64)&P,
                               (__int64)&v61,
                               (__int64)&v55) )
      {
        v77[12] = 0x15000221E83LL;
        NtfsAttachCorruptionSimple(v7, 2, 2, 2236035, 0, v48);
        NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221E83LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225522LL, 2236035LL);
        NtfsRaiseStatusInternal(v7, -1073741774, 0, 0, 2236035LL);
      }
      v44 = P;
      v45 = *(_QWORD *)v68;
      NtfsAttachCorruption_IndexEntry(v7, v42, 2236035, v43, v68[0], v61, P);
      NtfsAttachRepairInfoPriv(v7, 0, 0LL, (_LIST_ENTRY *)0x15000221E83LL);
      if ( v55 )
        ExFreePoolWithTag(v44, 0);
      if ( v56 )
      {
        v73 = *(_QWORD *)(*(_QWORD *)(v45 + 168) + 8LL);
        ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v45 + 168) + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236035LL);
        NtfsRaiseStatusInternal(v7, -1073741566, (int)&v73, 0, 2236035LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236035LL);
      NtfsRaiseStatusInternal(
        v7,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)v68 + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)v68 + 168LL),
        2236035LL);
    }
    v18 = (_QWORD *)(v11 + 8);
    if ( !v10 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236049, v16, (__int64)v18, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9600221E91LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236049LL);
      NtfsRaiseStatusInternal(v7, -1073741566, v63 + 8, v63, 2236049LL);
    }
    if ( ((*v10 ^ *v18) & 0xFFFFFFFFFFFFLL) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v7, 2, 2236076, v16, v8 + 8, v8, 0);
      NtfsAttachRepairInfoPriv(v7, 256, 0LL, (_LIST_ENTRY *)0x9800221EACLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v7, 3221225730LL, 2236076LL);
      NtfsRaiseStatusInternal(v7, -1073741566, v8 + 8, v63, 2236076LL);
    }
    v74 = v10;
    v19 = 0;
    v57 = 0;
    v20 = a3(v7, v8, v9, v10, a4);
    v22 = v20;
    v64 = v20;
    if ( v20 == 31 )
    {
      v23 = a2;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
      {
        *(_DWORD *)(v7 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 2236111LL);
      }
      v19 = 1;
      v57 = 1;
      v71 = *(_QWORD *)(a4 + 56);
    }
    else
    {
      if ( v20 < 0 )
        goto LABEL_128;
      v23 = a2;
    }
    if ( v19 )
    {
      LODWORD(v37) = v71;
      goto LABEL_67;
    }
    if ( (*(_DWORD *)(v8 + 176) & 0x10000000) == 0 )
      goto LABEL_66;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    v24 = 0LL;
    v25 = (_QWORD *)(v8 + 48);
    if ( (_QWORD *)*v25 == v25 )
      goto LABEL_25;
    while ( !v24 )
    {
      v26 = (_QWORD *)*v25;
LABEL_24:
      v24 = v26 - 7;
      if ( (*((_DWORD *)v24 + 1) & 2) == 0 )
        goto LABEL_25;
    }
    v26 = (_QWORD *)v24[7];
    if ( v26 != v25 )
      goto LABEL_24;
    v24 = 0LL;
LABEL_25:
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v8 + 104) + 8LL));
    if ( !v24 )
    {
LABEL_66:
      v37 = *v10;
LABEL_67:
      Fcb = NtfsCreateFcb(v7, *(_QWORD *)(v23 + 96), 0, v37, 34, 0LL);
      v62 = Fcb;
      v51 = 1;
      v67 = 0LL;
      v69 = 0LL;
      goto LABEL_27;
    }
    v67 = v24[3];
    v69 = v67;
    Fcb = *(_QWORD *)(v67 + 168);
    v62 = Fcb;
LABEL_27:
    v28 = 0;
    while ( 2 )
    {
      if ( v28 || (a5 & 1) != 0 || (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        v28 = 1;
      v59 = v28;
      if ( (*(_DWORD *)(v7 + 428) & 0x8000) == 0
        || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 2168LL)) )
      {
        if ( v28 )
          NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 1);
        else
          NtfsAcquireSharedFcb(v7, Fcb, 0LL, 1);
        v29 = 1;
        v50 = 1;
      }
      else
      {
        if ( v28 )
          v46 = NtfsAcquireExclusiveFcb(v7, Fcb, 0LL, 3);
        else
          v46 = NtfsAcquireSharedFcb(v7, Fcb, 0LL, 3);
        v50 = v46;
        v29 = v46;
        if ( !v46 )
        {
          *(_DWORD *)(a1 + 12) |= 0x100u;
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2236229LL);
        }
      }
      v54 = v28;
      v30 = v28;
      if ( v28 )
        goto LABEL_45;
      if ( *(_WORD *)(Fcb + 32) )
      {
        v30 = 1;
        v54 = 1;
        goto LABEL_45;
      }
      if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
        goto LABEL_125;
      if ( ((*(_DWORD *)a4 - 1) & 0xFFFFFFFD) == 0 && *(_DWORD *)(a4 + 24) == *(_DWORD *)(Fcb + 8) )
        goto LABEL_45;
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      v31 = 0LL;
      v32 = (_QWORD *)(Fcb + 48);
      if ( (_QWORD *)*v32 == v32 )
        goto LABEL_44;
      while ( 2 )
      {
        if ( !v31 )
        {
          v33 = (_QWORD *)*v32;
          goto LABEL_43;
        }
        v33 = (_QWORD *)v31[7];
        if ( v33 != v32 )
        {
LABEL_43:
          v31 = v33 - 7;
          if ( (*((_DWORD *)v31 + 1) & 2) == 0 )
            goto LABEL_44;
          continue;
        }
        break;
      }
      v31 = 0LL;
LABEL_44:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(Fcb + 104) + 8LL));
      if ( v31 )
      {
LABEL_45:
        v34 = a1;
        goto LABEL_46;
      }
LABEL_125:
      v34 = a1;
      NtfsReleaseFcbEx(a1, Fcb, 0);
      v29 = 0;
      v50 = 0;
      v28 = 1;
      v59 = 1;
LABEL_46:
      if ( !v29 )
      {
        v7 = a1;
        continue;
      }
      break;
    }
    if ( (*(_DWORD *)(Fcb + 4) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(v34, 0LL, 0LL);
    if ( v51 )
    {
      Scb = NtfsCreateScb(v34, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
      v69 = Scb;
      if ( !v57 )
      {
        v72[0] = 0LL;
        v72[1] = v65 + 66;
        v39 = (unsigned __int8)v65[64];
        v72[0] = (unsigned __int16)(2 * v39);
        *(_DWORD *)((char *)v72 + 2) = (unsigned __int16)(2 * v39);
        v60 = v58;
        NtfsCreateLcb(v34, Scb, v8, (unsigned int)v72, v65[65], (__int64)&v60);
      }
      ExAcquirePushLockSharedEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
      ExReleasePushLockEx(*(_QWORD *)(a2 + 96) + 656LL, 0LL);
      v51 = 0;
      v8 = v63;
      Fcb = v62;
      v35 = v69;
      v67 = v69;
      v29 = v50;
      v30 = v54;
    }
    else
    {
      v35 = v67;
    }
    if ( v77[2] )
    {
      CcUnpinData((PVOID)v77[2]);
      v77[2] = 0LL;
    }
    if ( v77[5] )
    {
      CcUnpinData((PVOID)v77[5]);
      v77[5] = 0LL;
    }
    if ( v77[9] )
    {
      CcUnpinData((PVOID)v77[9]);
      v77[9] = 0LL;
    }
    if ( *(_DWORD *)a4 == 3 && !*(_QWORD *)(a4 + 64) )
    {
      *(_QWORD *)(a4 + 64) = v35;
      NtfsIncrementCloseCounts(v35, 0, 0);
    }
    if ( v53 )
      NtfsReleaseFcbEx(v34, v8, 0);
    v8 = Fcb;
    v63 = Fcb;
    v66 = (_QWORD *)v35;
    v53 = v29;
    v58 = v30;
    v62 = 0LL;
    v59 = 0;
    v10 = v65;
    v9 = v67;
    v7 = a1;
  }
  v22 = a3(v7, v8, v12, 0LL, a4);
  v64 = v22;
  v52 = 0;
LABEL_128:
  if ( v53 )
    NtfsReleaseFcbEx(v7, v8, 0);
  if ( v52 )
    NtfsCleanupAttributeContext(v21, v77);
  return v22;
}
