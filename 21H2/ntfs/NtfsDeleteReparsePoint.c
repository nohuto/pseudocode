/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C023E4B4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FAA30 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsDecodeFileObject @ 0x1C0018160 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C0022F74 (NtfsTelemetryGuard.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002EBD4 (NtfsUpgradeFileSecurity.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F1D70 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C020473C (NtfsForceProactiveScan.c)
 *     NtfsTelemetryDeleteReparse @ 0x1C0257EF0 (NtfsTelemetryDeleteReparse.c)
 *     TxfDeleteReparsePoint @ 0x1C025C9C8 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C025CCFC (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C02664A0 (TxfClearTxnVisibleReparseIsoEntry.c)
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
  int *v17; // r12
  __int64 v18; // r8
  __int64 v19; // r14
  char v20; // al
  unsigned int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  PSLIST_ENTRY v25; // rax
  int v26; // r8d
  __int64 v27; // rdx
  __int64 v28; // r9
  _DWORD *v29; // r15
  PSLIST_ENTRY Scb; // rax
  PSLIST_ENTRY v31; // r10
  __int64 v32; // rdx
  int *v33; // r13
  int v34; // eax
  int v35; // r8d
  signed __int64 *v36; // r9
  signed __int64 v37; // rcx
  signed __int64 *v38; // r15
  signed __int64 v39; // r11
  bool v40; // zf
  signed __int64 v41; // r10
  int v42; // ecx
  _QWORD *v43; // r8
  __int64 v44; // r9
  bool v45; // zf
  unsigned __int16 *v46; // rcx
  unsigned int v47; // edx
  unsigned int v48; // eax
  unsigned int v49; // eax
  PVOID v50; // rcx
  BOOL v51; // [rsp+20h] [rbp-238h]
  __int64 v52; // [rsp+20h] [rbp-238h]
  __int64 v53; // [rsp+20h] [rbp-238h]
  char v54; // [rsp+70h] [rbp-1E8h]
  char v55; // [rsp+71h] [rbp-1E7h]
  char v56; // [rsp+72h] [rbp-1E6h]
  int Record; // [rsp+74h] [rbp-1E4h]
  unsigned int v58; // [rsp+74h] [rbp-1E4h]
  __int64 v59; // [rsp+80h] [rbp-1D8h] BYREF
  PSLIST_ENTRY v60; // [rsp+88h] [rbp-1D0h]
  int v61; // [rsp+90h] [rbp-1C8h]
  PVOID Bcb; // [rsp+98h] [rbp-1C0h] BYREF
  __int64 v63; // [rsp+A0h] [rbp-1B8h] BYREF
  ULONG BufferLength; // [rsp+A8h] [rbp-1B0h] BYREF
  __int64 v65; // [rsp+B0h] [rbp-1A8h] BYREF
  __int64 v66; // [rsp+B8h] [rbp-1A0h] BYREF
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+C0h] [rbp-198h] BYREF
  __int64 v68; // [rsp+C8h] [rbp-190h] BYREF
  PSLIST_ENTRY v69; // [rsp+D0h] [rbp-188h]
  _DWORD *v70; // [rsp+D8h] [rbp-180h]
  __int64 v71; // [rsp+E0h] [rbp-178h]
  __int64 v72[2]; // [rsp+E8h] [rbp-170h] BYREF
  PVOID v73[2]; // [rsp+F8h] [rbp-160h]
  int v74[4]; // [rsp+108h] [rbp-150h] BYREF
  __int128 v75; // [rsp+118h] [rbp-140h]
  __int64 v76[12]; // [rsp+130h] [rbp-128h] BYREF
  _OWORD v77[2]; // [rsp+190h] [rbp-C8h] BYREF
  _QWORD v78[12]; // [rsp+1B0h] [rbp-A8h] BYREF
  _QWORD v79[2]; // [rsp+210h] [rbp-48h] BYREF

  v71 = a1;
  v63 = 0LL;
  v59 = 0LL;
  v66 = 0LL;
  v65 = 0LL;
  Bcb = 0LL;
  v55 = 0;
  memset(v76, 0, 0x58uLL);
  *(_OWORD *)v72 = 0LL;
  *(_OWORD *)v73 = 0LL;
  v56 = 0;
  v54 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131210LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131216LL;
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
                       (__int64)&v63,
                       &v59,
                       (__int64)&v66,
                       (__int64)&v65,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131247LL);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 4131253LL;
    goto LABEL_6;
  }
  if ( !v65 || (*(_DWORD *)(v65 + 4) & 0x2000) == 0 )
  {
    if ( (*(_WORD *)(v65 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4131291LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131297LL;
      goto LABEL_6;
    }
    if ( (*(_DWORD *)(v63 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4131312LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131313LL;
      goto LABEL_6;
    }
    if ( *(_BYTE *)(v63 + 778) < 2u )
    {
      v7 = -1073741156;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4131323LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131329LL;
      goto LABEL_6;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v7 = -1073741306;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225990LL, 4131348LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131354LL;
      goto LABEL_6;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131369LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131375LL;
      goto LABEL_6;
    }
    v11 = *(_DWORD *)v10;
    v61 = *(_DWORD *)v10;
    if ( *(_WORD *)(v10 + 4) )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131403LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131409LL;
      goto LABEL_6;
    }
    if ( (unsigned int)v11 <= 2 )
    {
      v7 = -1073741194;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226102LL, 4131423LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131429LL;
      goto LABEL_6;
    }
    if ( v11 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4131444LL);
      if ( !NtfsStatusDebugFlags )
        goto LABEL_7;
      v8 = 4131450LL;
      goto LABEL_6;
    }
    *(_DWORD *)(a1 + 12) |= 1u;
    v12 = v65;
    *(_DWORD *)(a1 + 264) = *(_DWORD *)(v65 + 100);
    *(_OWORD *)v74 = 0LL;
    v75 = 0LL;
    memset(v77, 0, sizeof(v77));
    memset(v79, 0, 12);
    if ( *(_QWORD *)(v12 + 80) )
    {
      NtfsAcquireSharedVcb(a1, v63, 1);
      v54 = 1;
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v13 = v66;
    v14 = v59;
    NtfsAcquireFcbWithPaging(a1, v59, v66, 0);
    v15 = *(_DWORD *)(v13 + 496);
    if ( (v15 & 0x10000) != 0 )
      v16 = -1073741202;
    else
      v16 = (v15 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v16;
    if ( v16 < 0 )
    {
      if ( NtfsStatusDebugFlags && (unsigned int)(v16 + 2147483643) > 1 )
        NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 4131500LL);
      goto LABEL_193;
    }
    if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4131510LL);
      Record = -1073741533;
      goto LABEL_193;
    }
    v55 = 1;
    v17 = (int *)(v14 + 8);
    if ( !NtfsLookupInFileRecord(a1, v14, (_DWORD *)(v14 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v76) )
    {
      if ( (*(_DWORD *)(v14 + 176) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131547, v4, (int *)(v14 + 8), v14, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10A003F0ADBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131547LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v17, v59, 4131547LL);
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226101LL, 4131554LL);
      Record = -1073741195;
      goto LABEL_193;
    }
    ReparseBuffer = 0LL;
    BufferLength = 0;
    NtfsMapAttributeValue(a1, v14, (PVOID *)&ReparseBuffer, &BufferLength, &Bcb, v76);
    if ( *(_DWORD *)v10 == -1073709056 )
    {
      if ( FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer) >= 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_86:
          Record = -1073741193;
LABEL_193:
          v50 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          if ( v55 )
            NtfsCleanupAttributeContext((__int64)v50, v76);
          if ( v56 && v73[1] )
            CcUnpinData(v73[1]);
          if ( v54 )
            NtfsReleaseVcb(a1, v63);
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
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)Record, 4132063LL);
          }
          v51 = Record >= 0;
          goto LABEL_8;
        }
        v18 = 4131594LL;
LABEL_85:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v18);
        goto LABEL_86;
      }
    }
    else
    {
      if ( (ReparseBuffer->ReparseTag & 0x80000000) == 0 && BufferLength < 0x18 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4131619, v4, v17, v14, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14C003F0B23LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4131619LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v17, v59, 4131619LL);
      }
      if ( *(_DWORD *)v10 != ReparseBuffer->ReparseTag )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_86;
        v18 = 4131628LL;
        goto LABEL_85;
      }
      if ( v61 >= 0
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
          NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, 4131658LL);
        Record = -1073741134;
        goto LABEL_193;
      }
    }
    if ( v76[2] )
    {
      if ( !Bcb )
        goto LABEL_112;
      CcUnpinData(Bcb);
    }
    else
    {
      v76[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
LABEL_112:
    v58 = NtfsUpgradeFileSecurity(a1, v14);
    if ( v58 )
    {
      if ( NtfsStatusDebugFlags
        && (((v58 - 294) & 0xFFFFFFFA) != 0 || v58 == 295)
        && v58 < 0xFFFFFFED
        && v58 != -1073741802
        && v58 + 2147483643 > 1
        && v58 != 259
        && v58 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v58, 4131681LL);
      }
      NtfsRaiseStatusInternal(a1, v58, 0, 0, 4131681LL);
    }
    v19 = v63;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v63 + 152), 0);
    LODWORD(v79[0]) = v61;
    *(_QWORD *)((char *)v79 + 4) = *(_QWORD *)(*(_QWORD *)(v66 + 168) + 8LL);
    *(_QWORD *)&v74[2] = v79;
    v74[0] = 12;
    *(_QWORD *)&v75 = 0LL;
    v73[1] = 0LL;
    v56 = 1;
    Record = NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v19 + 152), (__int64)v74, (__int64)v77, (__int64)v72, 0LL);
    if ( Record < 0 )
    {
      NtfsForceProactiveScan(a1, 0x1002u, 0x10B003F0B91LL, -805306318);
      Record = 0;
    }
    if ( *(_QWORD *)(v12 + 80) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, v52);
      if ( Record < 0 )
        goto LABEL_193;
      if ( *(_DWORD *)(a1 + 24) )
        NtfsCheckpointCurrentTransaction(a1);
      v20 = TxfDoLogOldReparsePoint(v14);
    }
    else
    {
      v20 = 0;
    }
    if ( v20 )
    {
      if ( v73[1] )
      {
        CcUnpinData(v73[1]);
        v73[1] = 0LL;
      }
      v56 = 0;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v19 + 152) + 168LL), 0);
      TxfDeleteReparsePoint(a1);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 328) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v14 + 328) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 328) + 136LL));
    }
    else
    {
      v21 = 0;
      if ( v54 )
      {
        NtfsReleaseVcb(a1, v63);
        v54 = 0;
      }
      if ( *(_QWORD *)(v12 + 80) )
      {
        v68 = 0LL;
        v68 = TxfWriteAttributeLogRecord(a1, v14, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v14,
          v22,
          v23,
          v53,
          0,
          (*(_DWORD *)(v14 + 4) & 0x100000) == 0,
          &v68,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v21 = *(_DWORD *)(v14 + 180);
      }
      NtfsDeleteReparsePointInternal(a1, v14, (unsigned int)v61, 0, (__int64)v76);
      NtfsCleanupAttributeContext(v24, v76);
      v55 = 0;
      v25 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v14, 1);
      v26 = ~(unsigned __int8)HIDWORD(v25[3].Next) & 4;
      HIDWORD(v25[3].Next) |= v26;
      LODWORD(v25[3].Next) |= v26 & *(_DWORD *)(v14 + 184);
      HIDWORD(v25->Next) |= 0x10u;
      *(_DWORD *)(v14 + 184) |= 4u;
      v14 = v59;
      NtfsUpdateStandardInformation(a1, v59, 0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v66, 0x100000u, 0, 0LL, 0LL, 0LL);
      v27 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
      if ( (int)v27 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v27 < 0xFFFFFFED
          && (_DWORD)v27 != -1073741802
          && (unsigned int)(v27 + 2147483643) > 1
          && (_DWORD)v27 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v27, 4131915LL);
        }
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4131915LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v21 )
      {
        LOBYTE(v28) = 1;
        TxfClearTxnVisibleReparseIsoEntry(v63, v21, *(_QWORD *)v17, v28);
      }
    }
    v29 = (_DWORD *)(v14 + 176);
    v70 = (_DWORD *)(v14 + 176);
    NtfsUpdateFileTimestampsForChange(v14, v65);
    Scb = NtfsCreateScb(a1, v14, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
    v31 = Scb;
    v69 = Scb;
    v32 = (__int64)Scb;
    v60 = Scb;
    if ( !Scb )
    {
LABEL_181:
      if ( (*v29 & 0x40000) != 0 )
      {
        memset(v78, 0, 0x58uLL);
        if ( NtfsLookupInFileRecord(a1, v14, v17, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v78) )
        {
          v46 = (unsigned __int16 *)(v78[0] + *(unsigned __int16 *)(v78[0] + 20LL));
          if ( *((_DWORD *)v46 + 1) )
          {
            *(_WORD *)(v14 + 180) = *v46;
            v47 = *v46;
            v48 = *((_DWORD *)v46 + 1);
            if ( v48 < v47 || (v49 = v48 - v47, v49 > 0xFFFF) )
              *(_WORD *)(v14 + 182) = 0;
            else
              *(_WORD *)(v14 + 182) = v49;
          }
        }
        else
        {
          *v29 &= ~0x40000u;
        }
        NtfsCleanupAttributeContext((__int64)v46, v78);
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 104) + 64LL) && NtfsTelemetryGuard(0x200u) )
        NtfsTelemetryDeleteReparse(*(_QWORD *)(v14 + 96), (unsigned int)v61, 0LL);
      goto LABEL_193;
    }
    if ( *((_BYTE *)&Scb[27].Next + 12) || ((__int64)Scb[31].Next & 1) != 0 )
      Scb[28].Next = 0LL;
    v33 = (int *)(&Scb[11].Next + 1);
    v34 = *((_DWORD *)&Scb[11].Next + 2);
    if ( (v34 & 0x20000) != 0 && *((__int64 *)&v31[1].Next + 1) > 0 && (__int64)v31[28].Next > 0 )
    {
      if ( (v34 & 0x200) != 0 )
      {
        v14 = v59;
        v32 = (__int64)v60;
      }
      v31[28].Next = 0LL;
    }
    *(_QWORD *)(v32 + 24) = 0LL;
    v35 = *v33;
    if ( (*v33 & 0x20000) == 0 || *(__int64 *)(v32 + 32) >= 0 )
      goto LABEL_162;
    v36 = (signed __int64 *)(v32 + 448);
    v37 = 0LL;
    if ( *(__int64 *)(v32 + 448) <= 0 )
      v37 = *(_QWORD *)(v32 + 448);
    v38 = (signed __int64 *)(v32 + 40);
    if ( v37 <= *(_QWORD *)(v32 + 40) )
    {
LABEL_161:
      v29 = v70;
LABEL_162:
      *(_QWORD *)(v32 + 32) = 0LL;
      v42 = *v33;
      if ( (*v33 & 0x200) != 0 )
      {
        v42 = *((_DWORD *)&v31[11].Next + 2);
        v14 = v59;
        v32 = (__int64)v60;
      }
      if ( (v42 & 0x20000) == 0 )
        goto LABEL_180;
      v43 = (_QWORD *)(v32 + 448);
      v44 = *(_QWORD *)(v32 + 448);
      if ( v44 < 0 )
        goto LABEL_169;
      if ( *(__int64 *)(v32 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) )
        {
          if ( (v42 & 0x200) == 0 )
          {
LABEL_179:
            *v43 = 0LL;
            goto LABEL_180;
          }
          v45 = v44 == 0;
LABEL_177:
          if ( !v45 )
          {
            v14 = v59;
            v32 = (__int64)v60;
          }
          goto LABEL_179;
        }
        if ( v44 > 0 )
        {
LABEL_169:
          v45 = (v42 & 0x200) == 0;
          goto LABEL_177;
        }
      }
LABEL_180:
      *(_QWORD *)(v32 + 40) = 0LL;
      *(_DWORD *)(v32 + 240) = 0;
      *(_DWORD *)(v32 + 496) |= 0x40u;
      NtfsDeleteInternalAttributeStream(a1, v32, 1, 0);
      goto LABEL_181;
    }
    if ( (v35 & 0x200) != 0 )
    {
      v35 = *((_DWORD *)&v31[11].Next + 2);
      v14 = v59;
      v32 = (__int64)v60;
    }
    if ( (v35 & 0x20000) != 0 )
    {
      v39 = *v36;
      if ( *v36 < v37 )
      {
        v40 = (v35 & 0x200) == 0;
        goto LABEL_172;
      }
      if ( *v38 > v37 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v32 + 272) + 16LL) && v37 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v41 = (v37 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v41 < v39 )
          {
            if ( (v35 & 0x200) != 0 )
            {
              v14 = v59;
              v32 = (__int64)v60;
            }
            *v36 = v41;
          }
          v31 = v69;
          goto LABEL_160;
        }
        if ( (v35 & 0x200) == 0 )
          goto LABEL_174;
        v40 = v39 == v37;
LABEL_172:
        if ( !v40 )
        {
          v14 = v59;
          v32 = (__int64)v60;
        }
LABEL_174:
        *v36 = v37;
      }
    }
LABEL_160:
    *v38 = v37;
    goto LABEL_161;
  }
  v7 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4131265LL);
  LOBYTE(v4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4131266LL);
  return v7;
}
