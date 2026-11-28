/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C023BB78
 * Callers:
 *     NtfsCreateNewFile @ 0x1C012C9C0 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C023B350 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023B740 (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00101DC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002D1B0 (NtfsPrivilegeCheck.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C0104AD0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtfsIsFileDeleteable @ 0x1C011F028 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0123B80 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C0123FB0 (NtfsChangeAttributeValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0148C20 (NtfsDeleteInternalAttributeStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0196A74 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01EE0BC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01EE230 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C0256524 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C025CA38 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C02620B4 (TxfInsertReparseIsoEntry.c)
 */

NTSTATUS __fastcall NtfsSetReparsePointInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _QWORD *a6,
        char a7,
        ULONG BufferLength,
        PREPARSE_DATA_BUFFER ReparseBuffer)
{
  __int64 v11; // rdi
  __int64 v12; // r14
  char v13; // r13
  NTSTATUS result; // eax
  PREPARSE_DATA_BUFFER v15; // rax
  signed int ReparseTag; // r12d
  __int64 v17; // r10
  __int64 v18; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v19; // r14
  KPROCESSOR_MODE v20; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // al
  __int64 v27; // r8
  __int64 v28; // rdx
  KPROCESSOR_MODE v29; // al
  int *v30; // r15
  char v31; // al
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r8
  int v36; // ecx
  __int64 v37; // r15
  char *v38; // rsi
  unsigned int v39; // r13d
  __int64 v40; // rsi
  __int64 v41; // r8
  PSLIST_ENTRY v42; // rax
  int v43; // edx
  PSLIST_ENTRY v44; // rax
  int v45; // edx
  PSLIST_ENTRY Scb; // rax
  __int64 v47; // rsi
  int v48; // eax
  int v49; // ecx
  signed __int64 v50; // rdx
  signed __int64 v51; // r10
  signed __int64 v52; // r9
  int v53; // ecx
  __int64 v54; // rdx
  PSLIST_ENTRY v55; // rax
  int v56; // edx
  __int64 v57; // rcx
  __int64 v58; // rdx
  __int64 v59; // rsi
  __int64 v60; // rcx
  PSLIST_ENTRY v61; // rax
  int Next_high; // edx
  _DWORD *v63; // rsi
  __int64 v64; // r8
  __int64 v65; // r9
  __int64 v66; // rdx
  int v67; // eax
  __int64 v68; // rcx
  PVOID v69; // rcx
  __int64 v70; // [rsp+20h] [rbp-138h]
  __int64 v71; // [rsp+20h] [rbp-138h]
  char v72; // [rsp+70h] [rbp-E8h]
  int v73; // [rsp+74h] [rbp-E4h]
  bool v74; // [rsp+78h] [rbp-E0h]
  bool v75; // [rsp+79h] [rbp-DFh]
  char v76; // [rsp+7Ah] [rbp-DEh] BYREF
  char v77; // [rsp+7Bh] [rbp-DDh] BYREF
  unsigned int v78; // [rsp+7Ch] [rbp-DCh]
  int v79; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  int *v81; // [rsp+90h] [rbp-C8h] BYREF
  int v82; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v83; // [rsp+A0h] [rbp-B8h]
  __int64 v84; // [rsp+A8h] [rbp-B0h] BYREF
  PVOID v85[12]; // [rsp+B0h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-48h] BYREF
  char v87; // [rsp+168h] [rbp+10h]

  v83 = *(_QWORD *)(a3 + 176);
  v11 = *(_QWORD *)(a3 + 168);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v85, 0, 0x58uLL);
  v78 = 0;
  v72 = 0;
  v74 = 0;
  v87 = 1;
  v13 = 0;
  v79 = 0;
  if ( *(_BYTE *)(v83 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129556LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( result < 0 )
    return result;
  v15 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v17 = a4;
  if ( ReparseBuffer->ReparseTag == -1610612733 && *(_BYTE *)(a4 + 88) != 3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225731LL, 4129605LL);
    return -1073741565;
  }
  if ( a5 )
  {
    if ( *a5 > 0 && (!a6 || *a6 == *(_QWORD *)Source2 && a6[1] == *((_QWORD *)Source2 + 1)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4129625LL);
      return -1073741811;
    }
    v15 = ReparseBuffer;
  }
  if ( ReparseTag == -1610612724 )
  {
    v15->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 28) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v22 = 4129692LL;
          goto LABEL_34;
        }
        return -1073741727;
      }
    }
    else
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v18 + 20) & 0x10102) == 0 || (*(_DWORD *)(v18 + 12) & 4) == 0 )
      {
        v19 = (struct _SECURITY_SUBJECT_CONTEXT *)(v18 + 32);
        v20 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v19, v20) )
        {
          if ( (dword_1C0094D50 & 0x20000000) == 0
            || (LOBYTE(v21) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v19, v21)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v22 = 4129671LL;
LABEL_34:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v22);
              return -1073741727;
            }
            return -1073741727;
          }
        }
        v17 = a4;
      }
      *(_WORD *)(v17 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(v17 + 80) && !*(_BYTE *)(a1 + 28) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129705LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v17 + 100);
  v23 = *(_DWORD *)(a3 + 496);
  if ( (v23 & 0x10000) != 0 )
    LODWORD(v24) = -1073741202;
  else
    LODWORD(v24) = (v23 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v73 = v24;
  if ( (int)v24 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_227;
    v24 = (unsigned int)v24;
    if ( (unsigned int)(v24 + 2147483643) <= 1 )
      goto LABEL_227;
    v25 = 4129733LL;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129743LL);
    v73 = -1073741533;
    goto LABEL_227;
  }
  if ( *(_QWORD *)(v17 + 80) )
  {
    v73 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v17 + 112), 1, 0, v70);
    if ( v73 < 0 )
      goto LABEL_227;
    v17 = a4;
  }
  v26 = *(_BYTE *)(v17 + 88);
  if ( v26 != 3 )
  {
    if ( v26 != 2 )
      goto LABEL_80;
    if ( byte_1C009528A )
    {
      v77 = 0;
      v28 = a3;
      if ( *(_DWORD *)(a3 + 240) != 128 || !*(_WORD *)(a3 + 248) || (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
        goto LABEL_73;
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
        && !NtfsIsFileDeleteable(a1, v11, &v77) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_62;
        v27 = 4129815LL;
        goto LABEL_61;
      }
    }
    v28 = a3;
LABEL_73:
    if ( ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(v28 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v28, 0LL);
        v28 = a3;
      }
      if ( *(_QWORD *)(v28 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129837LL);
        v73 = -1073741192;
        goto LABEL_227;
      }
    }
    goto LABEL_80;
  }
  v76 = 0;
  if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
    && !NtfsIsFileDeleteable(a1, v11, &v76) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_62:
      v73 = -1073741567;
      goto LABEL_227;
    }
    v27 = 4129783LL;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, v27);
    goto LABEL_62;
  }
LABEL_80:
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
    v74 = *(_WORD *)(v11 + 180) != 0;
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (v29 = NtfsEffectiveMode(a2),
        v73 = IoComputeRedirectionTrustLevel(
                (unsigned int)(ReparseTag != -1610612733) + 1,
                (unsigned int)v29,
                0LL,
                &v79),
        v73 >= 0) )
  {
    v75 = *(unsigned __int8 *)(v11 + 36) != v79;
    v72 = 1;
    v30 = (int *)(v11 + 8);
    v31 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 0xC0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v85);
    v33 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v31 )
    {
      if ( (_DWORD)v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130283, v32, v30, v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F05EBLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130283LL);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)v30, v11, 4130283LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v33 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_98;
            v34 = 4130296LL;
            goto LABEL_97;
          }
        }
      }
      v37 = a4;
LABEL_199:
      if ( v87 )
      {
        if ( !v13 )
        {
          v59 = v83;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v83 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v59 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_140;
            v41 = 4130318LL;
            goto LABEL_139;
          }
        }
        NtfsCleanupAttributeContext(v33, v85);
        memset(v85, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, ReparseTag, 0, v85);
        NtfsCleanupAttributeContext(v60, v85);
        v72 = 0;
        if ( v75 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v61 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            Next_high = HIDWORD(v61->Next);
            if ( (Next_high & 0x2000) == 0 )
            {
              *((_BYTE *)&v61[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v61->Next) = Next_high | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 36) = v79;
        }
        if ( *(_QWORD *)(v37 + 80) )
        {
          v84 = 0LL;
          v84 = TxfWriteAttributeLogRecord(
                  a1,
                  v11,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
          v63 = (_DWORD *)(v11 + 8);
          TxfInsertReparseIsoEntry(
            a1,
            *(_QWORD *)(v11 + 96),
            1,
            *(_QWORD *)(a1 + 392),
            *(_DWORD *)(v11 + 180),
            *(_QWORD *)(v11 + 8),
            0);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v11,
            v64,
            v65,
            v71,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            &v84,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        else
        {
          v63 = (_DWORD *)(v11 + 8);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
          v66 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( (int)v66 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v66 < 0xFFFFFFED
              && (_DWORD)v66 != -1073741802
              && (unsigned int)(v66 + 2147483643) > 1
              && (_DWORD)v66 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v66, 4130430LL);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130430LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v63 = (_DWORD *)(v11 + 8);
      }
      v67 = *(_DWORD *)(v11 + 176);
      if ( (v67 & 0x40000) != 0 )
      {
        if ( v72 )
          NtfsCleanupAttributeContext(0x40000LL, v85);
        memset(v85, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v11, v63, 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v85) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v68, v85);
        v72 = 1;
      }
      else if ( v74 )
      {
        *(_DWORD *)(v11 + 176) = v67 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
        NtfsUpdateFileTimestampsForChange(v11, v37);
      goto LABEL_227;
    }
    v82 = 0;
    if ( !(_DWORD)v33 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129913, v32, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0479LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129913LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129913LL);
    }
    v81 = 0LL;
    NtfsMapAttributeValue(a1, v11, &v81, &v82, &Bcb, v85);
    if ( a5 )
    {
      if ( *a5 != *v81 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_98:
          v73 = -1073741193;
          goto LABEL_227;
        }
        v34 = 4129960LL;
LABEL_97:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v34);
        goto LABEL_98;
      }
      if ( *a5 >= 0 && (*a6 != *((_QWORD *)v81 + 1) || a6[1] != *((_QWORD *)v81 + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_105:
          v73 = -1073741134;
          goto LABEL_227;
        }
        v35 = 4129972LL;
LABEL_104:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v35);
        goto LABEL_105;
      }
    }
    v36 = *v81;
    v37 = a4;
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v36 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v34 = 4129985LL;
        goto LABEL_97;
      }
      v38 = (char *)ReparseBuffer;
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)v81 + 1)
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)v81 + 2)) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_105;
        v35 = 4129996LL;
        goto LABEL_104;
      }
      v39 = v78;
      goto LABEL_130;
    }
    if ( ReparseTag == v36 )
    {
      if ( ReparseTag >= 0 )
      {
        if ( (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != *((_QWORD *)v81 + 1)
           || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != *((_QWORD *)v81 + 2))
          && !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_105;
          v35 = 4130064LL;
          goto LABEL_104;
        }
        v39 = v78;
        v38 = (char *)ReparseBuffer;
LABEL_130:
        if ( v85[2] )
        {
          if ( !Bcb )
            goto LABEL_135;
          CcUnpinData(Bcb);
        }
        else
        {
          v85[2] = Bcb;
        }
        Bcb = 0LL;
LABEL_135:
        if ( !v39 )
        {
          if ( v75 )
          {
            v55 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            v56 = HIDWORD(v55->Next);
            if ( (v56 & 0x2000) == 0 )
            {
              *((_BYTE *)&v55[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v55->Next) = v56 | 0x2000;
            }
            *(_BYTE *)(v11 + 36) = v79;
            NtfsUpdateStandardInformation(a1, v11, 0LL);
          }
          if ( *(_QWORD *)(a4 + 80) )
          {
            TxfChangeReparsePoint(a1, v11, (int)v38, BufferLength, ReparseTag, v85);
          }
          else
          {
            NtfsChangeAttributeValue(a1, v11, 0, v38, BufferLength, 1, 1, 0, 0, (__int64 *)v85);
            NtfsCleanupAttributeContext(v57, v85);
            v72 = 0;
            if ( *(_BYTE *)(a1 + 28) )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
              v58 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
              if ( (int)v58 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v58 < 0xFFFFFFED
                  && (_DWORD)v58 != -1073741802
                  && (unsigned int)(v58 + 2147483643) > 1
                  && (_DWORD)v58 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v58, 4130257LL);
                }
                NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130257LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          v87 = 0;
          goto LABEL_191;
        }
        v40 = v83;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v83 + 152), 0);
        if ( (*(_DWORD *)(*(_QWORD *)(v40 + 152) + 496LL) & 0x10000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_140:
            v73 = -1073741202;
            goto LABEL_227;
          }
          v41 = 4130093LL;
LABEL_139:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v41);
          goto LABEL_140;
        }
        v42 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v43 = ~*((_DWORD *)&v42[2].Next + 3) & 0x400;
        *((_DWORD *)&v42[2].Next + 3) |= v43;
        *((_DWORD *)&v42[2].Next + 2) |= v43 & *(_DWORD *)(v11 + 176);
        HIDWORD(v42->Next) |= 0x10u;
        v44 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v45 = HIDWORD(v44->Next);
        if ( (v45 & 0x40) == 0 )
        {
          *((_DWORD *)&v44[5].Next + 2) = *(_DWORD *)(v11 + 180);
          HIDWORD(v44->Next) = v45 | 0x40;
        }
        Scb = NtfsCreateScb(a1, v11, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v47 = (__int64)Scb;
        if ( Scb && *((_QWORD *)&Scb[16].Next + 1) )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)&Scb[17].Next[1], 0LL, 0, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteReparsePointInternal(a1, v11, v39, 0, (__int64)v85);
        if ( !v47 )
          goto LABEL_191;
        if ( *(_BYTE *)(v47 + 444) || (*(_DWORD *)(v47 + 496) & 1) != 0 )
          *(_QWORD *)(v47 + 448) = 0LL;
        v48 = *(_DWORD *)(v47 + 184);
        v49 = v48;
        if ( (v48 & 0x20000) != 0 && *(__int64 *)(v47 + 24) > 0 && *(__int64 *)(v47 + 448) > 0 )
        {
          if ( (v48 & 0x200) != 0 )
            v49 = *(_DWORD *)(v47 + 184);
          *(_QWORD *)(v47 + 448) = 0LL;
        }
        *(_QWORD *)(v47 + 24) = 0LL;
        if ( (v49 & 0x20000) == 0 || *(__int64 *)(v47 + 32) >= 0 )
          goto LABEL_172;
        v50 = 0LL;
        if ( *(__int64 *)(v47 + 448) <= 0 )
          v50 = *(_QWORD *)(v47 + 448);
        if ( v50 <= *(_QWORD *)(v47 + 40) )
        {
LABEL_172:
          *(_QWORD *)(v47 + 32) = 0LL;
          v53 = *(_DWORD *)(v47 + 184);
          if ( (v53 & 0x200) != 0 )
            v53 = *(_DWORD *)(v47 + 184);
          if ( (v53 & 0x20000) != 0 )
          {
            v54 = *(_QWORD *)(v47 + 448);
            if ( v54 < 0 || *(__int64 *)(v47 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) || v54 > 0) )
              *(_QWORD *)(v47 + 448) = 0LL;
          }
          *(_QWORD *)(v47 + 40) = 0LL;
          *(_DWORD *)(v47 + 240) = 0;
          *(_DWORD *)(v47 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(a1, v47, 1, 0);
LABEL_191:
          v13 = v87;
          goto LABEL_199;
        }
        if ( (v49 & 0x200) != 0 )
          v49 = *(_DWORD *)(v47 + 184);
        if ( (v49 & 0x20000) != 0 )
        {
          v51 = *(_QWORD *)(v47 + 448);
          if ( v51 < v50 )
          {
LABEL_170:
            *(_QWORD *)(v47 + 448) = v50;
            goto LABEL_171;
          }
          if ( *(_QWORD *)(v47 + 40) > v50 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v47 + 272) + 16LL) && v50 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v52 = (v50 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v52 < v51 )
                *(_QWORD *)(v47 + 448) = v52;
              goto LABEL_171;
            }
            goto LABEL_170;
          }
        }
LABEL_171:
        *(_QWORD *)(v47 + 40) = v50;
        goto LABEL_172;
      }
      v39 = v78;
    }
    else
    {
      if ( !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_98;
        v34 = 4130034LL;
        goto LABEL_97;
      }
      v39 = *v81;
    }
    v38 = (char *)ReparseBuffer;
    goto LABEL_130;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_227;
  v24 = (unsigned int)v73;
  if ( (unsigned int)v73 >= 0xFFFFFFED
    || v73 == -1073741802
    || (unsigned int)(v73 + 2147483643) <= 1
    || v73 == -1073741608 )
  {
    goto LABEL_227;
  }
  v25 = 4129870LL;
LABEL_48:
  NtfsStatusTraceAndDebugInternal(0LL, v24, v25);
LABEL_227:
  v69 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v72 )
    NtfsCleanupAttributeContext((__int64)v69, v85);
  return v73;
}
