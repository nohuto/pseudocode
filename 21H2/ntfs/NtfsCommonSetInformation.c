/*
 * XREFs of NtfsCommonSetInformation @ 0x1C00EF6A0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0026F50 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C00EF3A0 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C0210540 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000C5D0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C840 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000E490 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0049620 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00CBC50 (NtfsAcquirePagingShared.c)
 *     NtfsSetShortNameInfo @ 0x1C00D20E4 (NtfsSetShortNameInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00D52A4 (NtfsSetAllocationInfo.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D9A74 (NtfsWriteUsnJournalChanges.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1BF0 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F0940 (NtfsSetEndOfFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetLinkInfo @ 0x1C0133620 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C013518C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0138DC4 (NtfsSetRenameInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0156688 (NtfsSetDispositionInfo.c)
 *     NtfsSetBasicInfo @ 0x1C0158EE4 (NtfsSetBasicInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C016016C (NtfsSetValidDataLengthInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C017108C (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C02115E4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetPositionInfo @ 0x1C02118A4 (NtfsSetPositionInfo.c)
 *     NtfsSetSfioReservation @ 0x1C02118EC (NtfsSetSfioReservation.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C0212860 (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(_DWORD *Context, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // r14d
  _FILE_OBJECT *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rsi
  int v11; // eax
  __int64 v12; // r9
  int v13; // eax
  __int64 result; // rax
  int v15; // r14d
  int v16; // ecx
  int v17; // edi
  int v18; // eax
  int v19; // eax
  void *v20; // rcx
  __int64 v21; // r8
  int v22; // eax
  int v23; // eax
  void *v24; // rcx
  int v25; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v27; // rdx
  _DWORD *v28; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v29; // rax
  bool v30; // r15
  __int64 v31; // rax
  unsigned __int64 v32; // rax
  __int64 v33; // rcx
  _DWORD *v34; // r12
  int v35; // eax
  int v36; // ecx
  __int64 v37; // rcx
  unsigned __int64 v38; // rax
  __int64 v39; // rcx
  _IRP *v40; // rdx
  int v41; // eax
  BOOL v42; // esi
  PVOID *v43; // r14
  ULONG v44; // r8d
  unsigned __int64 v45; // rsi
  NTSTATUS v46; // eax
  __int64 v47; // rax
  __int64 v48; // rcx
  char v49; // al
  unsigned __int32 valid; // eax
  _DWORD *v51; // rsi
  int v52; // edx
  int v53; // edx
  __int64 v54; // rax
  _QWORD *v55; // rcx
  __int64 v56; // rcx
  bool v57; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char v59; // [rsp+40h] [rbp-88h]
  unsigned __int32 Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  _FILE_OBJECT *v62; // [rsp+48h] [rbp-80h]
  __int64 v63; // [rsp+50h] [rbp-78h]
  __int64 v64; // [rsp+58h] [rbp-70h]
  int v65; // [rsp+60h] [rbp-68h]
  int v66; // [rsp+64h] [rbp-64h]
  NTSTATUS v67; // [rsp+68h] [rbp-60h]
  unsigned int v68; // [rsp+6Ch] [rbp-5Ch]
  __int64 v69; // [rsp+78h] [rbp-50h]
  __int64 v70; // [rsp+80h] [rbp-48h]
  PIRP Irp; // [rsp+D8h] [rbp+10h]
  __int64 v72; // [rsp+E0h] [rbp+18h] BYREF
  char v73; // [rsp+E8h] [rbp+20h]

  Irp = (PIRP)a2;
  v67 = 0;
  v68 = 0;
  v4 = 0LL;
  v64 = 0LL;
  v5 = 0LL;
  v63 = 0LL;
  v59 = 0;
  v73 = 0;
  LOBYTE(a3) = 0;
  LOBYTE(v72) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  v66 = v7;
  v8 = *(_FILE_OBJECT **)(v6 + 48);
  v62 = v8;
  v9 = *((_QWORD *)v8 + 3);
  v70 = v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(v9 + 176);
    v64 = v4;
    v10 = *((_QWORD *)v8 + 4);
    v69 = v10;
    v5 = *(_QWORD *)(v9 + 168);
    v63 = v5;
    v11 = *(_DWORD *)(v4 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5LL;
  }
  else
  {
    v10 = 0LL;
    v69 = 0LL;
    v12 = 1LL;
  }
  v65 = v12;
  if ( (unsigned int)v12 <= 6 && (v13 = 82, _bittest(&v13, v12)) || (_DWORD)v12 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985379LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985380LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v4 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225634LL, 985387LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985388LL);
    return 3221225634LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985395LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v12, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985396LL);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(a2 + 68) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225760LL, 985407LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741536, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 985408LL);
    return 3221225760LL;
  }
  if ( v7 >= 19 )
  {
    if ( v7 <= 20 )
    {
      if ( (_DWORD)v12 == 3 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985424LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985425LL);
        return 3221225485LL;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985438LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v12, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985439LL);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
    }
    else if ( v7 == 44 && (_DWORD)v12 != 2 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225485LL, 985452LL);
        a2 = (unsigned __int64)Irp;
      }
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v12, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 985453LL);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  if ( v7 == 20 )
  {
    a3 = *(unsigned __int8 *)(v6 + 33);
    LOBYTE(v72) = *(_BYTE *)(v6 + 33);
  }
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863873LL, 985487LL);
    NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 985487LL);
  }
  switch ( v7 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (Context[3] & 0x100) != 0 )
        goto LABEL_103;
      while ( 1 )
      {
        v22 = Context[72];
        if ( !v22 )
          break;
        v23 = v22 - 1;
        Context[72] = v23;
        v24 = *(void **)&Context[4 * v23 + 76];
        if ( v24 )
        {
          CcUnpinData(v24);
          *(_QWORD *)&Context[4 * Context[72] + 76] = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), Context[3] & 1) )
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901683LL);
      goto LABEL_105;
    case 10:
    case 11:
    case 40:
    case 65:
    case 72:
      v25 = Context[3];
      if ( (v25 & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *((_QWORD *)Context + 25) = PoolWithTag;
        Context[3] |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
        v25 = Context[3];
      }
      LOBYTE(a3) = 1;
      v27 = v4;
      v28 = Context;
      if ( (v25 & 0x100) != 0 )
        goto LABEL_104;
      NtfsAcquireSharedVcb(Context, v4, a3);
      goto LABEL_105;
    case 20:
      if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
        goto LABEL_106;
      v15 = Context[3] & 1;
      Context[3] &= ~1u;
      if ( !(_BYTE)a3 )
      {
        while ( 1 )
        {
          v18 = Context[72];
          if ( !v18 )
            break;
          v19 = v18 - 1;
          Context[72] = v19;
          v20 = *(void **)&Context[4 * v19 + 76];
          if ( v20 )
          {
            CcUnpinData(v20);
            *(_QWORD *)&Context[4 * Context[72] + 76] = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), Context[3] & 1) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
            goto LABEL_88;
          Context[3] |= v15;
          LOBYTE(v21) = 1;
          NtfsAcquireSharedVcb(Context, v4, v21);
        }
LABEL_87:
        v59 = 1;
        goto LABEL_88;
      }
      v16 = *(_DWORD *)(v5 + 184);
      if ( (v16 & 8) != 0
        || *(_QWORD *)(v9 + 32) != *(_QWORD *)(v5 + 168) && (*(_DWORD *)(v9 + 184) & 0x10) != 0
        || *(_BYTE *)(v9 + 444)
        && !*(_DWORD *)(v9 + 192)
        && *(_QWORD *)(v9 + 448) >= *(_QWORD *)(v9 + 40)
        && ((v16 & 0x40000000) != 0
         || (*(_DWORD *)(v9 + 184) & 0x10) != 0 && *(_QWORD *)(v9 + 456) != *(_QWORD *)(v5 + 160)) )
      {
        if ( !(unsigned __int8)NtfsAcquireSharedVcb(Context, v4, 0LL) )
        {
          Context[3] |= v15;
          v17 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985557LL);
          Status = -1073741740;
          v5 = v63;
          goto LABEL_237;
        }
        goto LABEL_87;
      }
LABEL_88:
      Context[3] |= v15;
      v7 = v66;
LABEL_106:
      v30 = (_BYTE)v72 || v7 == 4;
      v31 = *(_QWORD *)(v9 + 16);
      if ( v30 )
      {
        if ( v31 )
        {
          NtfsAcquirePagingShared((__int64)Context, v9, 1u, 0LL);
          v73 = 1;
          FsRtlAcquireEofLock(v9 + 104, v9 + 144);
          if ( Context )
            *((_QWORD *)Context + 7) = v9;
        }
        NtfsAcquireExclusiveFcb((__int64)Context, v5, v9, 0);
      }
      else if ( v31 )
      {
        v32 = (unsigned int)(v7 - 10);
        if ( (unsigned int)v32 <= 0x3E )
        {
          v33 = 0x40C0000060000603LL;
          if ( _bittest64(&v33, v32) )
            Context[1] |= 0x10000u;
        }
      }
      if ( !v30 )
      {
        NtfsAcquireFcbWithPaging((__int64)Context, v5, v9, 0);
        if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225763LL, 985750LL);
          NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 985750LL);
        }
      }
      v34 = (_DWORD *)(v9 + 496);
      v35 = *(_DWORD *)(v9 + 496);
      if ( (v35 & 0x10000) != 0 || (v36 = *(_DWORD *)(v64 + 4), (v36 & 0x1000000) != 0) || (v36 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221226094LL, 985783LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 985783LL);
      }
      if ( (v35 & 0x4000000) != 0 && v7 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225865LL, 985795LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 985795LL);
      }
      if ( (v35 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225480LL, 985803LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 985803LL);
      }
      if ( v7 != 14 )
      {
        if ( (_BYTE)v72 )
        {
LABEL_196:
          v40 = Irp;
          goto LABEL_197;
        }
        if ( v10 && *(_QWORD *)(v10 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb((__int64)Context, (__int64)v62, 1, 0, (__int64)CompletionRoutine);
          if ( Statusa )
          {
            if ( NtfsStatusDebugFlags
              && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
              && Statusa < 0xFFFFFFED
              && Statusa != -1073741802
              && Statusa + 2147483643 > 1
              && Statusa != 259
              && Statusa != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 985832LL);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v37 = *((_QWORD *)v62 + 5);
          if ( v37 && v37 != *(_QWORD *)(v9 + 272) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, 3222863875LL, 985837LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v9 + 512) )
            TxfSetupTransactionContextFromFcb(Context, v5, v9, Context + 98);
        }
      }
      if ( (_BYTE)v72 )
        goto LABEL_196;
      v38 = (unsigned int)(v7 - 10);
      if ( (unsigned int)v38 <= 0x37 && (v39 = 0x80000060000601LL, _bittest64(&v39, v38)) )
      {
        v40 = Irp;
      }
      else
      {
        v40 = Irp;
        if ( (v7 != 13 || !**((_BYTE **)Irp + 3)) && (v7 != 64 || (**((_DWORD **)Irp + 3) & 1) == 0) )
          goto LABEL_197;
      }
      v41 = *(_DWORD *)(v9 + 240);
      if ( (v41 != 128 || *(_WORD *)v9 != 1797)
        && (v41 != 160
         || *(_WORD *)(v9 + 248) != 8
         || **(_QWORD **)(v9 + 256) != 0x30003300490024LL
         || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u)
        || (*(_DWORD *)(v5 + 4) & 4) != 0 )
      {
LABEL_197:
        switch ( v7 )
        {
          case 4:
            valid = NtfsSetBasicInfo((_DWORD)Context, (_DWORD)v62, (_DWORD)v40, v9, v10);
            goto LABEL_211;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo((int)Context, v9, v10);
            goto LABEL_211;
          case 11:
          case 72:
            valid = NtfsSetLinkInfo((_DWORD)Context, v10);
            goto LABEL_211;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo((_DWORD)Context, v10);
            goto LABEL_211;
          case 14:
            valid = NtfsSetPositionInfo(v62, v40);
            goto LABEL_211;
          case 19:
            valid = NtfsSetAllocationInfo((__int64)Context, v62, (__int64)v40, v9, v10, 0LL);
            goto LABEL_211;
          case 20:
            valid = NtfsSetEndOfFileInfo((int)Context, v10, v59);
            goto LABEL_211;
          case 39:
            valid = NtfsSetValidDataLengthInfo(Context, v40, v9, v10);
            goto LABEL_211;
          case 40:
            valid = NtfsSetShortNameInfo((__int64)Context, (__int64)v62, v40, v64, v9, v10);
            goto LABEL_211;
          case 44:
            valid = NtfsSetSfioReservation(Context, v40, v62, v64, v9, v10);
            goto LABEL_211;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo((__int64)Context, (__int64)v40, v5);
            goto LABEL_211;
          case 71:
            valid = NtfsSetCaseSensitiveInfo((int)Context, v10);
            goto LABEL_211;
          case 74:
            valid = NtfsSetStorageReserveIdInfo(Context, v40, v5, v10);
LABEL_211:
            v17 = valid;
            Status = valid;
            if ( !valid && v67 )
            {
              v17 = v68;
              if ( NtfsStatusDebugFlags
                && (((v68 - 294) & 0xFFFFFFFA) != 0 || v68 == 295)
                && v68 < 0xFFFFFFED
                && v68 != -1073741802
                && v68 + 2147483643 > 1
                && v68 != 259
                && v68 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v68, 986052LL);
              }
              Status = v68;
              v5 = v63;
            }
            if ( v17 != 259 )
              goto LABEL_228;
            break;
          default:
            v17 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 986039LL);
            Status = -1073741811;
            v5 = v63;
LABEL_228:
            v51 = (_DWORD *)*((_QWORD *)Context + 17);
            if ( Context != v51 && *((_BYTE *)Context + 28) == 3 )
              v51 = Context;
            v52 = v51[5];
            if ( v52 < 0 )
              NtfsRaiseStatusInternal((__int64)Context, v52, 0, 0, 0LL);
            if ( v17 < 0 && v51[6] )
              NtfsRaiseStatusInternal((__int64)Context, v17, 0, 0, 0LL);
            if ( Context[62] || Context[63] )
            {
              NtfsWriteUsnJournalChanges((__int64)Context);
              NtfsCommitCurrentTransaction(Context);
              v53 = v51[5];
              if ( v53 < 0 )
                NtfsRaiseStatusInternal((__int64)Context, v53, 0, 0, 0LL);
            }
            return result;
        }
LABEL_237:
        v45 = (unsigned __int64)Irp;
        goto LABEL_238;
      }
      v42 = 0;
      if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
        && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
      {
        v42 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 104LL)
                                     + 184LL)
                         + 16LL) & 0x100) != 0;
      }
      v43 = (PVOID *)(v9 + 88);
      v44 = v42;
      v45 = (unsigned __int64)Irp;
      v46 = FsRtlCheckOplockEx(
              (POPLOCK)(v9 + 88),
              Irp,
              v44,
              Context,
              (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
      v17 = v46;
      Status = v46;
      if ( v46 >= 0 )
      {
        if ( v46 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985913LL);
          v17 = 871;
          Status = 871;
          v5 = v63;
          goto LABEL_238;
        }
        v67 = v46;
        if ( NtfsStatusDebugFlags && v46 && v46 != 294 && (unsigned int)(v46 - 298) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v46, 985923LL);
        v68 = Status;
        v9 = v70;
        if ( v65 == 2 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v70 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v70 == 1797
            && FsRtlOplockIsFastIoPossible(v43) )
          {
            if ( *(_DWORD *)(v70 + 436)
              || (v47 = *(_QWORD *)(v70 + 552)) != 0 && *(_BYTE *)(v47 + 16)
              || (v48 = *(_QWORD *)(v70 + 176), (*(_DWORD *)(v48 + 4) & 0x2000000) != 0)
              || (*v34 & 0x4000000) != 0
              || *(_QWORD *)(v70 + 512)
              || *(_QWORD *)(v48 + 40) )
            {
              v49 = 2;
            }
            else
            {
              v49 = 1;
            }
          }
          else
          {
            v49 = 0;
          }
          *(_BYTE *)(v70 + 5) = v49;
        }
        v5 = v63;
        v10 = v69;
        v7 = v66;
        goto LABEL_196;
      }
LABEL_238:
      if ( v73 )
      {
        if ( Context && Context[6] )
        {
          v54 = 0LL;
          v55 = Context + 10;
          while ( *v55 && *v55 != v5 )
          {
            v54 = (unsigned int)(v54 + 1);
            ++v55;
            if ( (unsigned int)v54 >= 2 )
              goto LABEL_254;
          }
          *(_QWORD *)&Context[2 * v54 + 10] = v5;
        }
        else
        {
          v56 = v5;
          if ( *(_WORD *)v5 != 1794 )
            v56 = *(_QWORD *)(v5 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v56 + 112));
          if ( Context )
          {
            if ( *((_QWORD *)Context + 5) == v5 )
              *((_QWORD *)Context + 5) = 0LL;
            if ( *((_QWORD *)Context + 6) == v5 )
              *((_QWORD *)Context + 6) = 0LL;
          }
        }
      }
LABEL_254:
      if ( v59 )
        NtfsReleaseVcb((__int64)Context, v64);
      if ( v17 == 259 || v17 == 871 )
        goto LABEL_278;
      if ( v17 >= 0 && (Context[3] & 4) != 0 )
      {
        v72 = *((_QWORD *)Context + 45);
        *((_QWORD *)Context + 45) = 0LL;
        Context[3] &= ~4u;
        Context[1] |= 0x400u;
        if ( NtfsStatusDebugFlags && Status && Status != 294 && Status - 298 > 1 && Status < 0xFFFFFFED )
          NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 986124LL);
        NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, Status, 0LL, 1);
        NtfsWalkDownTreeOnDisk(Context, v62, v45, 20LL, NtfsInheritStorageReserveId, &v72);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_276;
      v57 = (Status & 0x80000000) != 0;
      if ( Status )
      {
        if ( Status != 294
          && Status - 298 > 1
          && Status < 0xFFFFFFED
          && Status != -1073741802
          && Status + 2147483643 > 1
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 986134LL);
        }
LABEL_276:
        v57 = (Status & 0x80000000) != 0;
      }
      LOBYTE(v12) = v45 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)Context, v45, Status, v12, !v57);
LABEL_278:
      if ( NtfsStatusDebugFlags
        && Status
        && Status != 294
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741802
        && Status + 2147483643 > 1
        && Status != 259
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 986137LL);
      }
      return Status;
    case 71:
      if ( (Context[3] & 0x20) == 0 )
      {
        v29 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    0x20uLL,
                                                    0x4646744Eu);
        *((_QWORD *)Context + 25) = v29;
        Context[3] |= 0x20u;
        SeCaptureSubjectContext(v29);
        a2 = (unsigned __int64)Irp;
      }
      if ( (**(_DWORD **)(a2 + 24) & 1) == 0 )
        goto LABEL_106;
LABEL_103:
      LOBYTE(a3) = 1;
      v27 = v4;
      v28 = Context;
LABEL_104:
      NtfsAcquireExclusiveVcb(v28, v27, a3);
LABEL_105:
      v59 = 1;
      goto LABEL_106;
    default:
      goto LABEL_106;
  }
}
