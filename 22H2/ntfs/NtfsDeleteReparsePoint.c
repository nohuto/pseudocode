/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C023A1D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C010E5B0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsTelemetryGuard @ 0x1C000F258 (NtfsTelemetryGuard.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C001B4D0 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002D270 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EE230 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0200C7C (NtfsForceProactiveScan.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C02530B0 (NtfsTelemetryDeleteReparse.c)
 *     TxfDeleteReparsePoint @ 0x1C0257B88 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C0257EBC (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025CA38 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C0261620 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // r9
  __int64 v5; // r13
  int v6; // edi
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // r15
  __int64 v13; // r12
  __int64 v14; // rdi
  int v15; // eax
  signed int v16; // eax
  __int64 v17; // r8
  __int64 v18; // r14
  char v19; // al
  unsigned int v20; // r14d
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  PSLIST_ENTRY v24; // rax
  int v25; // edx
  __int64 v26; // rdx
  __int64 v27; // r9
  _DWORD *v28; // r13
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v30; // r10
  __int64 v31; // rdx
  int *v32; // r12
  int v33; // eax
  int v34; // r8d
  signed __int64 *v35; // r9
  signed __int64 v36; // rcx
  signed __int64 *v37; // r15
  signed __int64 v38; // r11
  bool v39; // zf
  signed __int64 v40; // r10
  int v41; // ecx
  _QWORD *v42; // r8
  __int64 v43; // r9
  bool v44; // zf
  unsigned __int16 *v45; // rcx
  unsigned int v46; // edx
  unsigned int v47; // eax
  unsigned int v48; // eax
  PVOID v49; // rcx
  int v50; // edi
  BOOL v51; // [rsp+20h] [rbp-238h]
  __int64 v52; // [rsp+20h] [rbp-238h]
  __int64 v53; // [rsp+20h] [rbp-238h]
  __int64 v54; // [rsp+28h] [rbp-230h]
  char v55; // [rsp+70h] [rbp-1E8h]
  char v56; // [rsp+71h] [rbp-1E7h]
  char v57; // [rsp+72h] [rbp-1E6h]
  int Record; // [rsp+74h] [rbp-1E4h]
  unsigned int v59; // [rsp+74h] [rbp-1E4h]
  __int64 v60; // [rsp+80h] [rbp-1D8h] BYREF
  PSLIST_ENTRY v61; // [rsp+88h] [rbp-1D0h]
  int v62; // [rsp+90h] [rbp-1C8h]
  PVOID Bcb; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v64; // [rsp+A0h] [rbp-1B8h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp-1B0h] BYREF
  __int64 v66; // [rsp+B0h] [rbp-1A8h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+B8h] [rbp-1A0h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-198h] BYREF
  int *v69; // [rsp+C8h] [rbp-190h]
  __int64 v70; // [rsp+D0h] [rbp-188h] BYREF
  PSLIST_ENTRY v71; // [rsp+D8h] [rbp-180h]
  __int64 v72; // [rsp+E0h] [rbp-178h]
  __int64 v73[2]; // [rsp+E8h] [rbp-170h] BYREF
  PVOID v74[2]; // [rsp+F8h] [rbp-160h]
  __int128 v75; // [rsp+108h] [rbp-150h] BYREF
  __int128 v76; // [rsp+118h] [rbp-140h]
  _QWORD v77[12]; // [rsp+130h] [rbp-128h] BYREF
  _OWORD v78[2]; // [rsp+190h] [rbp-C8h] BYREF
  _QWORD v79[12]; // [rsp+1B0h] [rbp-A8h] BYREF
  _QWORD v80[2]; // [rsp+210h] [rbp-48h] BYREF

  v72 = a1;
  v64 = 0LL;
  v60 = 0LL;
  v68 = 0LL;
  v66 = 0LL;
  Bcb = 0LL;
  v56 = 0;
  memset(v77, 0, 0x58uLL);
  *(_OWORD *)v73 = 0LL;
  *(_OWORD *)v74 = 0LL;
  v57 = 0;
  v55 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131193LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131199LL;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    v51 = 0;
LABEL_8:
    LOBYTE(v4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, v7, v4, v51);
    return v7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v64,
                       &v60,
                       (__int64)&v68,
                       (__int64)&v66,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131230LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131236LL;
    goto LABEL_6;
  }
  if ( !v66 || (*(_DWORD *)(v66 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v66 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4131274LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131280LL;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v64 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4131295LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131296LL;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v64 + 778) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4131306LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131312LL;
      goto LABEL_6;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4131331LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131337LL;
      goto LABEL_6;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131352LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131358LL;
      goto LABEL_6;
    }
    v11 = *(_DWORD *)v10;
    v62 = *(_DWORD *)v10;
    if ( *(_WORD *)(v10 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131386LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131392LL;
      goto LABEL_6;
    }
    if ( (unsigned int)v11 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4131406LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131412LL;
      goto LABEL_6;
    }
    if ( v11 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131427LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131433LL;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v12 = v66;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v66 + 100);
    v75 = 0LL;
    v76 = 0LL;
    memset(v78, 0, sizeof(v78));
    memset(v80, 0, 12);
    if ( *(_QWORD *)(v12 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v64, 1);
      v55 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v13 = v68;
    v14 = v60;
    NtfsAcquireFcbWithPaging(a1, v60, v68, 0);
    v15 = *(_DWORD *)(v13 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 4131483LL);
      goto LABEL_190;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4131493LL);
      Record = -1073741533;
      goto LABEL_190;
    }
    v56 = 1;
    v69 = (int *)(v14 + 8);
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v77) )
    {
      if ( (*(_DWORD *)(v14 + 176) & 0x400) != 0 )
      {
        v54 = v14;
        v50 = (int)v69;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131530, v4, v69, v54, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0ACALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131530LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v50, v60, 4131530LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131537LL);
      Record = -1073741195;
      goto LABEL_190;
    }
    ReparseBuffer = 0LL;
    BufferLength = 0;
    NtfsMapAttributeValue(a1, v14, &ReparseBuffer, &BufferLength, &Bcb, v77);
    if ( *(_DWORD *)v10 == -1073709056 )
    {
      if ( FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer) >= 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_86:
          Record = -1073741193;
LABEL_190:
          v49 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v56 )
            NtfsCleanupAttributeContext((__int64)v49, v77);
          if ( v57 && v74[1] )
            CcUnpinData(v74[1]);
          if ( v55 )
            NtfsReleaseVcb(a1, v64);
          v7 = Record;
          if ( NtfsStatusDebugFlags
            && Record
            && Record != 294
            && (unsigned int)(Record - 298) > 1
            && (unsigned int)Record < 0xFFFFFFED
            && Record != -1073741802
            && (unsigned int)(Record + 2147483643) > 1
            && Record != 259
            && Record != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4132030LL);
          }
          v51 = Record >= 0;
          goto LABEL_8;
        }
        v17 = 4131577LL;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v17);
        goto LABEL_86;
      }
    }
    else
    {
      if ( *(_DWORD *)v10 != ReparseBuffer->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_86;
        v17 = 4131595LL;
        goto LABEL_85;
      }
      if ( v62 >= 0
        && (*(_DWORD *)(v10 + 8) != ReparseBuffer->AppExecLinkReparseBuffer.StringCount
         || *(_WORD *)(v10 + 12) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameOffset
         || *(_WORD *)(v10 + 14) != ReparseBuffer->SymbolicLinkReparseBuffer.PrintNameLength
         || *(_BYTE *)(v10 + 16) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 8)
         || *(_BYTE *)(v10 + 17) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 9)
         || *(_BYTE *)(v10 + 18) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 10)
         || *(_BYTE *)(v10 + 19) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 11)
         || *(_BYTE *)(v10 + 20) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 12)
         || *(_BYTE *)(v10 + 21) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 13)
         || *(_BYTE *)(v10 + 22) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 14)
         || *(_BYTE *)(v10 + 23) != *((_BYTE *)&ReparseBuffer->GenericReparseBuffer + 15)) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131625LL);
        Record = -1073741134;
        goto LABEL_190;
      }
    }
    if ( v77[2] )
    {
      if ( !Bcb )
        goto LABEL_110;
      CcUnpinData(Bcb);
    }
    else
    {
      v77[2] = Bcb;
    }
    Bcb = 0LL;
LABEL_110:
    v59 = NtfsUpgradeFileSecurity(a1, v14);
    if ( v59 )
    {
      if ( NtfsStatusDebugFlags
        && (((v59 - 294) & 0xFFFFFFFA) != 0 || v59 == 295)
        && v59 < 0xFFFFFFED
        && v59 != -1073741802
        && v59 + 2147483643 > 1
        && v59 != 259
        && v59 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v59, 4131648LL);
      }
      NtfsRaiseStatusInternal(a1, v59, 0, 0, 4131648LL);
    }
    v18 = v64;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v64 + 152), 0);
    LODWORD(v80[0]) = v62;
    *(_QWORD *)((char *)v80 + 4) = *(_QWORD *)(*(_QWORD *)(v13 + 168) + 8LL);
    *((_QWORD *)&v75 + 1) = v80;
    LODWORD(v75) = 12;
    *(_QWORD *)&v76 = 0LL;
    v74[1] = 0LL;
    v57 = 1;
    Record = NtOfsFindRecord((_QWORD *)a1, *(_QWORD *)(v18 + 152), (__int64)&v75, (__int64)v78, (__int64)v73, 0LL);
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 0x1002u, 0x10B003F0B70LL, -805306318);
      Record = 0;
    }
    if ( *(_QWORD *)(v12 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, v52);
      if ( Record < 0 )
        goto LABEL_190;
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      v19 = TxfDoLogOldReparsePoint(v14);
    }
    else
    {
      v19 = 0;
    }
    if ( v19 )
    {
      if ( v74[1] )
      {
        CcUnpinData(v74[1]);
        v74[1] = 0LL;
      }
      v57 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v18 + 152) + 168LL), 0);
      TxfDeleteReparsePoint(a1, v14, v77);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v14 + 320) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 320) + 136LL));
    }
    else
    {
      v20 = 0;
      if ( v55 )
      {
        NtfsReleaseVcb(a1, v64);
        v55 = 0;
      }
      if ( *(_QWORD *)(v12 + 80) )
      {
        v70 = 0LL;
        v70 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v14,
          v21,
          v22,
          v53,
          0,
          (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
          &v70,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v20 = *(_DWORD *)(v14 + 180);
      }
      NtfsDeleteReparsePointInternal(a1, v14, (unsigned int)v62, 0, (__int64)v77);
      NtfsCleanupAttributeContext(v23, v77);
      v56 = 0;
      v24 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v14, 1);
      v25 = ~(unsigned __int8)HIDWORD(v24[3].Next) & 4;
      HIDWORD(v24[3].Next) |= v25;
      LODWORD(v24[3].Next) |= v25 & *(_DWORD *)(v14 + 184);
      HIDWORD(v24->Next) |= 0x10u;
      *(_DWORD *)(v14 + 184) |= 4u;
      v14 = v60;
      NtfsUpdateStandardInformation(a1, v60, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v68, 0x100000u, 0, 0LL, 0LL, 0LL);
      v26 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( (int)v26 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v26 < 0xFFFFFFED
          && (_DWORD)v26 != -1073741802
          && (unsigned int)(v26 + 2147483643) > 1
          && (_DWORD)v26 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v26, 4131882LL);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4131882LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v20 )
      {
        LOBYTE(v27) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v64, v20, *(_QWORD *)v69, v27);
      }
    }
    v28 = (_DWORD *)(v14 + 176);
    NtfsUpdateFileTimestampsForChange(v14, v66);
    Scb = NtfsCreateScb(a1, v14, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v30 = Scb;
    v71 = Scb;
    v31 = (__int64)Scb;
    v61 = Scb;
    if ( !Scb )
    {
LABEL_178:
      if ( (*v28 & 0x40000) != 0 )
      {
        memset(v79, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v14, v69, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v79) )
        {
          v45 = (unsigned __int16 *)(v79[0] + *(unsigned __int16 *)(v79[0] + 20LL));
          if ( *((_DWORD *)v45 + 1) )
          {
            *(_WORD *)(v14 + 180) = *v45;
            v46 = *v45;
            v47 = *((_DWORD *)v45 + 1);
            if ( v47 < v46 || (v48 = v47 - v46, v48 > 0xFFFF) )
              *(_WORD *)(v14 + 182) = 0;
            else
              *(_WORD *)(v14 + 182) = v48;
          }
        }
        else
        {
          *v28 &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v45, v79);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v14 + 96), (unsigned int)v62, 0LL);
      goto LABEL_190;
    }
    if ( *((_BYTE *)&Scb[27].Next + 12) || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    v32 = (int *)(&Scb[11].Next + 1);
    v33 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v33 & 0x20000) != 0 && *((__int64 *)&v30[1].Next + 1) > 0 && (__int64)v30[28].Next > 0 )
    {
      if ( (v33 & 0x200) != 0 )
      {
        v14 = v60;
        v31 = (__int64)v61;
      }
      v30[28].Next = 0LL;
    }
    *(_QWORD *)(v31 + 24) = 0LL;
    v34 = *v32;
    if ( (*v32 & 0x20000) == 0 || *(__int64 *)(v31 + 32) >= 0 )
      goto LABEL_159;
    v35 = (signed __int64 *)(v31 + 448);
    v36 = 0LL;
    if ( *(__int64 *)(v31 + 448) <= 0 )
      v36 = *(_QWORD *)(v31 + 448);
    v37 = (signed __int64 *)(v31 + 40);
    if ( v36 <= *(_QWORD *)(v31 + 40) )
      goto LABEL_159;
    if ( (v34 & 0x200) != 0 )
    {
      v34 = *((_DWORD *)&v30[11].Next + 2);
      v14 = v60;
      v31 = (__int64)v61;
    }
    if ( (v34 & 0x20000) != 0 )
    {
      v38 = *v35;
      if ( *v35 < v36 )
      {
        v39 = (v34 & 0x200) == 0;
        goto LABEL_169;
      }
      if ( *v37 > v36 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v31 + 272) + 16LL) && v36 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v40 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v40 < v38 )
          {
            if ( (v34 & 0x200) != 0 )
            {
              v14 = v60;
              v31 = (__int64)v61;
            }
            *v35 = v40;
          }
          v30 = v71;
          goto LABEL_158;
        }
        if ( (v34 & 0x200) == 0 )
          goto LABEL_171;
        v39 = v38 == v36;
LABEL_169:
        if ( !v39 )
        {
          v14 = v60;
          v31 = (__int64)v61;
        }
LABEL_171:
        *v35 = v36;
      }
    }
LABEL_158:
    *v37 = v36;
LABEL_159:
    *(_QWORD *)(v31 + 32) = 0LL;
    v41 = *v32;
    if ( (*v32 & 0x200) != 0 )
    {
      v41 = *((_DWORD *)&v30[11].Next + 2);
      v14 = v60;
      v31 = (__int64)v61;
    }
    if ( (v41 & 0x20000) == 0 )
      goto LABEL_177;
    v42 = (_QWORD *)(v31 + 448);
    v43 = *(_QWORD *)(v31 + 448);
    if ( v43 < 0 )
      goto LABEL_166;
    if ( *(__int64 *)(v31 + 40) > 0 )
    {
      if ( !*(_QWORD *)(*(_QWORD *)(v31 + 272) + 16LL) )
      {
        if ( (v41 & 0x200) == 0 )
        {
LABEL_176:
          *v42 = 0LL;
          goto LABEL_177;
        }
        v44 = v43 == 0;
LABEL_174:
        if ( !v44 )
        {
          v14 = v60;
          v31 = (__int64)v61;
        }
        goto LABEL_176;
      }
      if ( v43 > 0 )
      {
LABEL_166:
        v44 = (v41 & 0x200) == 0;
        goto LABEL_174;
      }
    }
LABEL_177:
    *(_QWORD *)(v31 + 40) = 0LL;
    *(_DWORD *)(v31 + 240) = 0;
    *(_DWORD *)(v31 + 496) |= 0x40u;
    NtfsDeleteInternalAttributeStream(a1, v31, 1, 0);
    goto LABEL_178;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4131248LL);
  LOBYTE(v4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131249LL);
  return v7;
}
