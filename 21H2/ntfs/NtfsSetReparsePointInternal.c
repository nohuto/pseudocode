/*
 * XREFs of NtfsSetReparsePointInternal @ 0x1C023FEE8
 * Callers:
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsSetReparsePoint @ 0x1C023F6C0 (NtfsSetReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C023FAB0 (NtfsSetReparsePointEx.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0016C98 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsPrivilegeCheck @ 0x1C002E610 (NtfsPrivilegeCheck.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00ECFF0 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00ED420 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C013CCA0 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C01406A4 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsIsFileDeleteable @ 0x1C0156F88 (NtfsIsFileDeleteable.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0188364 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01F1BFC (NtfsCreateReparsePointInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F1D70 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfChangeReparsePoint @ 0x1C025B364 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C02618B8 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C0266F34 (TxfInsertReparseIsoEntry.c)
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
  int v15; // r9d
  PREPARSE_DATA_BUFFER v16; // rax
  signed int ReparseTag; // r12d
  __int64 v18; // r10
  __int64 v19; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v20; // r14
  KPROCESSOR_MODE v21; // al
  __int64 v22; // rdx
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // al
  __int64 v28; // r8
  __int64 v29; // rdx
  KPROCESSOR_MODE v30; // al
  char v31; // al
  __int64 v32; // r9
  __int64 v33; // rcx
  __int64 v34; // r9
  int v35; // edx
  __int64 v36; // r8
  __int64 v37; // r8
  unsigned int v38; // esi
  __int64 v39; // rsi
  __int64 v40; // r8
  PSLIST_ENTRY v41; // rax
  int v42; // edx
  PSLIST_ENTRY v43; // rax
  int v44; // edx
  PSLIST_ENTRY Scb; // rax
  __int64 v46; // rsi
  int v47; // eax
  int v48; // ecx
  signed __int64 v49; // rdx
  signed __int64 v50; // r10
  signed __int64 v51; // r9
  int v52; // ecx
  __int64 v53; // rdx
  PSLIST_ENTRY v54; // rax
  int v55; // edx
  __int64 v56; // rcx
  __int64 v57; // rdx
  __int64 v58; // rsi
  __int64 v59; // rcx
  PSLIST_ENTRY v60; // rax
  int Next_high; // edx
  __int64 v62; // rsi
  __int64 v63; // r8
  __int64 v64; // r9
  __int64 v65; // rdx
  int v66; // eax
  __int64 v67; // rcx
  PVOID v68; // rcx
  __int64 v69; // [rsp+20h] [rbp-138h]
  __int64 v70; // [rsp+20h] [rbp-138h]
  char v71; // [rsp+70h] [rbp-E8h]
  int v72; // [rsp+74h] [rbp-E4h]
  bool v73; // [rsp+78h] [rbp-E0h]
  bool v74; // [rsp+79h] [rbp-DFh]
  char v75; // [rsp+7Ah] [rbp-DEh] BYREF
  char v76; // [rsp+7Bh] [rbp-DDh] BYREF
  unsigned int v77; // [rsp+7Ch] [rbp-DCh]
  int v78; // [rsp+80h] [rbp-D8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-D0h] BYREF
  unsigned int v80; // [rsp+90h] [rbp-C8h] BYREF
  _QWORD *v81; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v82; // [rsp+A0h] [rbp-B8h]
  __int64 v83; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v84[12]; // [rsp+B0h] [rbp-A8h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+110h] [rbp-48h] BYREF
  char v86; // [rsp+168h] [rbp+10h]

  v82 = *(_QWORD *)(a3 + 176);
  v11 = *(_QWORD *)(a3 + 168);
  v12 = *(_QWORD *)(a2 + 184);
  Bcb = 0LL;
  memset(v84, 0, 0x58uLL);
  v77 = 0;
  v71 = 0;
  v73 = 0;
  v86 = 1;
  v13 = 0;
  v78 = 0;
  if ( *(_BYTE *)(v82 + 778) < 2u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 4129556LL);
    return -1073741156;
  }
  result = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
  if ( result < 0 )
    return result;
  v16 = ReparseBuffer;
  ReparseTag = ReparseBuffer->ReparseTag;
  v18 = a4;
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
    v16 = ReparseBuffer;
  }
  if ( ReparseTag == -1610612724 )
  {
    v16->SymbolicLinkReparseBuffer.Flags &= 0xFFFFFFFu;
    if ( *(_BYTE *)(a1 + 28) )
    {
      if ( (*(_WORD *)(a4 + 104) & 0x400) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v23 = 4129692LL;
          goto LABEL_34;
        }
        return -1073741727;
      }
    }
    else
    {
      v19 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 8LL);
      if ( (*(_DWORD *)(v19 + 20) & 0x10102) == 0 || (*(_DWORD *)(v19 + 12) & 4) == 0 )
      {
        v20 = (struct _SECURITY_SUBJECT_CONTEXT *)(v19 + 32);
        v21 = NtfsEffectiveMode(a2);
        if ( !NtfsPrivilegeCheck(35, v20, v21) )
        {
          if ( (dword_1C0097350 & 0x20000000) == 0
            || (LOBYTE(v22) = NtfsEffectiveMode(a2), (unsigned __int8)RtlIsSandboxedToken(v20, v22)) )
          {
            if ( NtfsStatusDebugFlags )
            {
              v23 = 4129671LL;
LABEL_34:
              NtfsStatusTraceAndDebugInternal(0LL, 3221225569LL, v23);
              return -1073741727;
            }
            return -1073741727;
          }
        }
        v18 = a4;
      }
      *(_WORD *)(v18 + 104) |= 0x400u;
    }
  }
  if ( *(_QWORD *)(v18 + 80) && !*(_BYTE *)(a1 + 28) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863962LL, 4129705LL);
    return -1072103334;
  }
  *(_DWORD *)(a1 + 12) |= 1u;
  *(_DWORD *)(a1 + 264) = *(_DWORD *)(v18 + 100);
  v24 = *(_DWORD *)(a3 + 496);
  if ( (v24 & 0x10000) != 0 )
    LODWORD(v25) = -1073741202;
  else
    LODWORD(v25) = (v24 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v72 = v25;
  if ( (int)v25 < 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_224;
    v25 = (unsigned int)v25;
    if ( (unsigned int)(v25 + 2147483643) <= 1 )
      goto LABEL_224;
    v26 = 4129733LL;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 4129743LL);
    v72 = -1073741533;
    goto LABEL_224;
  }
  if ( *(_QWORD *)(v18 + 80) )
  {
    v72 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v18 + 112), 1, 0, v69);
    if ( v72 < 0 )
      goto LABEL_224;
    v18 = a4;
  }
  v27 = *(_BYTE *)(v18 + 88);
  if ( v27 != 3 )
  {
    if ( v27 != 2 )
      goto LABEL_80;
    if ( byte_1C009788A )
    {
      v76 = 0;
      v29 = a3;
      if ( *(_DWORD *)(a3 + 240) != 128 || !*(_WORD *)(a3 + 248) || (*(_DWORD *)(v11 + 176) & 0x30000000) == 0 )
        goto LABEL_73;
      if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
        && !NtfsIsFileDeleteable(a1, v11, &v76) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_62;
        v28 = 4129815LL;
        goto LABEL_61;
      }
    }
    v29 = a3;
LABEL_73:
    if ( ReparseTag == -1610612724 )
    {
      if ( (*(_DWORD *)(v29 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v29, 0LL, v15);
        v29 = a3;
      }
      if ( *(_QWORD *)(v29 + 32) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221226104LL, 4129837LL);
        v72 = -1073741192;
        goto LABEL_224;
      }
    }
    goto LABEL_80;
  }
  v75 = 0;
  if ( !(unsigned __int8)FsRtlIsNonEmptyDirectoryReparsePointAllowed((unsigned int)ReparseTag)
    && !NtfsIsFileDeleteable(a1, v11, &v75) )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_62:
      v72 = -1073741567;
      goto LABEL_224;
    }
    v28 = 4129783LL;
LABEL_61:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225729LL, v28);
    goto LABEL_62;
  }
LABEL_80:
  if ( (*(_DWORD *)(v11 + 176) & 0x40400) == 0 )
    v73 = *(_WORD *)(v11 + 180) != 0;
  if ( ReparseTag != -1610612733 && ReparseTag != -1610612724
    || (v30 = NtfsEffectiveMode(a2),
        v72 = IoComputeRedirectionTrustLevel(
                (unsigned int)(ReparseTag != -1610612733) + 1,
                (unsigned int)v30,
                0LL,
                &v78),
        v72 >= 0) )
  {
    v74 = *(unsigned __int8 *)(v11 + 36) != v78;
    v71 = 1;
    v31 = NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v84);
    v33 = *(_DWORD *)(v11 + 176) & 0x400;
    if ( !v31 )
    {
      if ( (_DWORD)v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4130300, v32, (int *)(v11 + 8), v11, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x108003F05FCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4130300LL);
        NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4130300LL);
      }
      if ( a5 )
      {
        if ( *a5 )
        {
          v33 = 1LL;
          if ( (a7 & 1) == 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_100;
            v36 = 4130313LL;
            goto LABEL_99;
          }
        }
      }
LABEL_191:
      if ( v86 )
      {
        if ( !v13 )
        {
          v58 = v82;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 152), 0);
          if ( (*(_DWORD *)(*(_QWORD *)(v58 + 152) + 496LL) & 0x10000) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_139;
            v40 = 4130335LL;
            goto LABEL_138;
          }
        }
        NtfsCleanupAttributeContext(v33, v84);
        memset(v84, 0, 0x58uLL);
        NtfsCreateReparsePointInternal(a1, v11, ReparseBuffer, BufferLength, ReparseTag, 0, (PVOID *)v84);
        NtfsCleanupAttributeContext(v59, v84);
        v71 = 0;
        if ( v74 )
        {
          if ( *(_BYTE *)(a1 + 28) )
          {
            v60 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            Next_high = HIDWORD(v60->Next);
            if ( (Next_high & 0x2000) == 0 )
            {
              *((_BYTE *)&v60[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v60->Next) = Next_high | 0x2000;
            }
          }
          *(_BYTE *)(v11 + 36) = v78;
        }
        v62 = a4;
        if ( *(_QWORD *)(a4 + 80) )
        {
          v83 = 0LL;
          v83 = TxfWriteAttributeLogRecord(
                  a1,
                  v11,
                  192,
                  (unsigned int)&NtfsEmptyString,
                  (__int64)ReparseBuffer,
                  BufferLength,
                  1,
                  1,
                  17);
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
            v63,
            v64,
            v70,
            0,
            ((*(_DWORD *)(v11 + 4) >> 20) & 1) == 0,
            &v83,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        NtfsUpdateStandardInformation(a1, v11, 0LL);
        if ( *(_BYTE *)(a1 + 28) )
        {
          NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
          v65 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
          if ( (int)v65 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v65 < 0xFFFFFFED
              && (_DWORD)v65 != -1073741802
              && (unsigned int)(v65 + 2147483643) > 1
              && (_DWORD)v65 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v65, 4130447LL);
            }
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130447LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
        }
        *(_DWORD *)(v11 + 184) |= 4u;
      }
      else
      {
        v62 = a4;
      }
      v66 = *(_DWORD *)(v11 + 176);
      if ( (v66 & 0x40000) != 0 )
      {
        if ( v71 )
          NtfsCleanupAttributeContext(0x40000LL, v84);
        memset(v84, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v84) )
        {
          *(_DWORD *)(v11 + 176) &= ~0x40000u;
          *(_DWORD *)(v11 + 184) |= 4u;
        }
        NtfsCleanupAttributeContext(v67, v84);
        v71 = 1;
      }
      else if ( v73 )
      {
        *(_DWORD *)(v11 + 176) = v66 | 0x40000;
      }
      if ( *(_BYTE *)(a1 + 28) )
        NtfsUpdateFileTimestampsForChange(v11, v62);
      goto LABEL_224;
    }
    v80 = 0;
    if ( !(_DWORD)v33 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129913, v32, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x107003F0479LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129913LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129913LL);
    }
    v81 = 0LL;
    NtfsMapAttributeValue(a1, v11, (PVOID *)&v81, &v80, &Bcb, v84);
    v35 = *(_DWORD *)v81;
    if ( *(int *)v81 >= 0 && v80 < 0x18 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2u, 4129959, v34, (int *)(v11 + 8), v11, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x14B003F04A7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 4129959LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v11 + 8, v11, 4129959LL);
    }
    if ( a5 )
    {
      if ( *a5 != v35 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_100:
          v72 = -1073741193;
          goto LABEL_224;
        }
        v36 = 4129977LL;
LABEL_99:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226103LL, v36);
        goto LABEL_100;
      }
      if ( *a5 >= 0 && (*a6 != v81[1] || a6[1] != v81[2]) )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_107:
          v72 = -1073741134;
          goto LABEL_224;
        }
        v37 = 4129989LL;
LABEL_106:
        NtfsStatusTraceAndDebugInternal(0LL, 3221226162LL, v37);
        goto LABEL_107;
      }
    }
    if ( *(_QWORD *)(a4 + 80) )
    {
      if ( ReparseTag != v35 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_100;
        v36 = 4130002LL;
        goto LABEL_99;
      }
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != v81[1]
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != v81[2]) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_107;
        v37 = 4130013LL;
        goto LABEL_106;
      }
    }
    else
    {
      if ( ReparseTag != v35 )
      {
        if ( !a5 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_100;
          v36 = 4130051LL;
          goto LABEL_99;
        }
        v38 = *(_DWORD *)v81;
        v77 = *(_DWORD *)v81;
LABEL_129:
        if ( v84[2] )
        {
          if ( !Bcb )
            goto LABEL_134;
          CcUnpinData(Bcb);
        }
        else
        {
          v84[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
LABEL_134:
        if ( !v38 )
        {
          if ( v74 )
          {
            v54 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
            v55 = HIDWORD(v54->Next);
            if ( (v55 & 0x2000) == 0 )
            {
              *((_BYTE *)&v54[5].Next + 12) = *(_BYTE *)(v11 + 36);
              HIDWORD(v54->Next) = v55 | 0x2000;
            }
            *(_BYTE *)(v11 + 36) = v78;
            NtfsUpdateStandardInformation(a1, v11, 0LL);
          }
          if ( *(_QWORD *)(a4 + 80) )
          {
            TxfChangeReparsePoint(a1, v11, (int)ReparseBuffer, BufferLength, ReparseTag, v84);
          }
          else
          {
            NtfsChangeAttributeValue(a1, v11, 0, (char *)ReparseBuffer, BufferLength, 1, 1, 0, 0, v84);
            NtfsCleanupAttributeContext(v56, v84);
            v71 = 0;
            if ( *(_BYTE *)(a1 + 28) )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, a3, 0x100000u, 0, 0LL, 0LL, 0LL);
              v57 = *(unsigned int *)(*(_QWORD *)(a1 + 136) + 20LL);
              if ( (int)v57 < 0 )
              {
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v57 < 0xFFFFFFED
                  && (_DWORD)v57 != -1073741802
                  && (unsigned int)(v57 + 2147483643) > 1
                  && (_DWORD)v57 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v57, 4130274LL);
                }
                NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL), 0, 0, 4130274LL);
              }
              NtfsCheckpointCurrentTransaction(a1);
            }
          }
          v86 = 0;
          goto LABEL_190;
        }
        v39 = v82;
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v82 + 152), 0);
        if ( (*(_DWORD *)(*(_QWORD *)(v39 + 152) + 496LL) & 0x10000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_139:
            v72 = -1073741202;
            goto LABEL_224;
          }
          v40 = 4130110LL;
LABEL_138:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v40);
          goto LABEL_139;
        }
        v41 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v42 = ~*((_DWORD *)&v41[2].Next + 3) & 0x400;
        *((_DWORD *)&v41[2].Next + 3) |= v42;
        *((_DWORD *)&v41[2].Next + 2) |= v42 & *(_DWORD *)(v11 + 176);
        HIDWORD(v41->Next) |= 0x10u;
        v43 = NtfsAddStructToRollbackList(a1, 1827, (_SLIST_ENTRY *)v11, 1);
        v44 = HIDWORD(v43->Next);
        if ( (v44 & 0x40) == 0 )
        {
          *((_DWORD *)&v43[5].Next + 2) = *(_DWORD *)(v11 + 180);
          HIDWORD(v43->Next) = v44 | 0x40;
        }
        Scb = NtfsCreateScb(a1, v11, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v46 = (__int64)Scb;
        if ( Scb && *((_QWORD *)&Scb[16].Next + 1) )
        {
          IoStatus = 0LL;
          CcFlushCache((PSECTION_OBJECT_POINTERS)&Scb[17].Next[1], 0LL, 0, &IoStatus);
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&IoStatus.0);
        }
        NtfsDeleteReparsePointInternal(a1, v11, v77, 0, (__int64)v84);
        if ( !v46 )
          goto LABEL_190;
        if ( *(_BYTE *)(v46 + 444) || (*(_DWORD *)(v46 + 496) & 1) != 0 )
          *(_QWORD *)(v46 + 448) = 0LL;
        v47 = *(_DWORD *)(v46 + 184);
        v48 = v47;
        if ( (v47 & 0x20000) != 0 && *(__int64 *)(v46 + 24) > 0 && *(__int64 *)(v46 + 448) > 0 )
        {
          if ( (v47 & 0x200) != 0 )
            v48 = *(_DWORD *)(v46 + 184);
          *(_QWORD *)(v46 + 448) = 0LL;
        }
        *(_QWORD *)(v46 + 24) = 0LL;
        if ( (v48 & 0x20000) == 0 || *(__int64 *)(v46 + 32) >= 0 )
          goto LABEL_171;
        v49 = 0LL;
        if ( *(__int64 *)(v46 + 448) <= 0 )
          v49 = *(_QWORD *)(v46 + 448);
        if ( v49 <= *(_QWORD *)(v46 + 40) )
        {
LABEL_171:
          *(_QWORD *)(v46 + 32) = 0LL;
          v52 = *(_DWORD *)(v46 + 184);
          if ( (v52 & 0x200) != 0 )
            v52 = *(_DWORD *)(v46 + 184);
          if ( (v52 & 0x20000) != 0 )
          {
            v53 = *(_QWORD *)(v46 + 448);
            if ( v53 < 0 || *(__int64 *)(v46 + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(v46 + 272) + 16LL) || v53 > 0) )
              *(_QWORD *)(v46 + 448) = 0LL;
          }
          *(_QWORD *)(v46 + 40) = 0LL;
          *(_DWORD *)(v46 + 240) = 0;
          *(_DWORD *)(v46 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(a1, v46, 1, 0);
LABEL_190:
          v13 = v86;
          goto LABEL_191;
        }
        if ( (v48 & 0x200) != 0 )
          v48 = *(_DWORD *)(v46 + 184);
        if ( (v48 & 0x20000) != 0 )
        {
          v50 = *(_QWORD *)(v46 + 448);
          if ( v50 < v49 )
          {
LABEL_169:
            *(_QWORD *)(v46 + 448) = v49;
            goto LABEL_170;
          }
          if ( *(_QWORD *)(v46 + 40) > v49 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v46 + 272) + 16LL) && v49 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v51 = (v49 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v51 < v50 )
                *(_QWORD *)(v46 + 448) = v51;
              goto LABEL_170;
            }
            goto LABEL_169;
          }
        }
LABEL_170:
        *(_QWORD *)(v46 + 40) = v49;
        goto LABEL_171;
      }
      if ( ReparseTag >= 0
        && (*(_QWORD *)&ReparseBuffer->SymbolicLinkReparseBuffer.SubstituteNameOffset != v81[1]
         || *((_QWORD *)&ReparseBuffer->GenericReparseBuffer + 1) != v81[2])
        && !a5 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_107;
        v37 = 4130081LL;
        goto LABEL_106;
      }
    }
    v38 = v77;
    goto LABEL_129;
  }
  if ( !NtfsStatusDebugFlags )
    goto LABEL_224;
  v25 = (unsigned int)v72;
  if ( (unsigned int)v72 >= 0xFFFFFFED
    || v72 == -1073741802
    || (unsigned int)(v72 + 2147483643) <= 1
    || v72 == -1073741608 )
  {
    goto LABEL_224;
  }
  v26 = 4129870LL;
LABEL_48:
  NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
LABEL_224:
  v68 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v71 )
    NtfsCleanupAttributeContext((__int64)v68, v84);
  return v72;
}
