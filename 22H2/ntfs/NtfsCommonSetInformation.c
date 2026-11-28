/*
 * XREFs of NtfsCommonSetInformation @ 0x1C0120E90
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025DB0 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C0120B90 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C020C910 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000ABB0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000BF10 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000C180 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C0047F70 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00C9C60 (NtfsAcquirePagingShared.c)
 *     NtfsSetShortNameInfo @ 0x1C00CFF64 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00E1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsSetLinkInfo @ 0x1C00FC06C (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C00FDBD8 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetRenameInfo @ 0x1C0100C6C (NtfsSetRenameInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C011A420 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetBasicInfo @ 0x1C011E73C (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C011F1B4 (NtfsSetDispositionInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C011FAB4 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0122130 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C014376C (NtfsSetValidDataLengthInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01773A4 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C020D9B4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetSfioReservation @ 0x1C020DC74 (NtfsSetSfioReservation.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C020EBE8 (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // r12
  __int64 v5; // r13
  __int64 v6; // rcx
  int v7; // r14d
  __int64 v8; // rax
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
  unsigned int v19; // eax
  void *v20; // rcx
  int v21; // eax
  unsigned int v22; // eax
  void *v23; // rcx
  int v24; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v28; // rax
  bool v29; // r15
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // rcx
  _DWORD *v33; // r12
  int v34; // eax
  int v35; // ecx
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rcx
  _IRP *v39; // rdx
  int v40; // eax
  BOOL v41; // esi
  PVOID *v42; // r14
  ULONG v43; // r8d
  unsigned __int64 v44; // rsi
  NTSTATUS v45; // eax
  __int64 v46; // rax
  __int64 v47; // rcx
  char v48; // al
  unsigned __int32 valid; // eax
  __int64 v50; // rsi
  int v51; // edx
  int v52; // edx
  __int64 v53; // rax
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  bool v56; // sf
  POPLOCK_WAIT_COMPLETE_ROUTINE CompletionRoutine; // [rsp+20h] [rbp-A8h]
  char v58; // [rsp+40h] [rbp-88h]
  unsigned __int32 Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  __int64 v61; // [rsp+48h] [rbp-80h]
  __int64 v62; // [rsp+50h] [rbp-78h]
  __int64 v63; // [rsp+58h] [rbp-70h]
  int v64; // [rsp+60h] [rbp-68h]
  int v65; // [rsp+64h] [rbp-64h]
  NTSTATUS v66; // [rsp+68h] [rbp-60h]
  unsigned int v67; // [rsp+6Ch] [rbp-5Ch]
  __int64 v68; // [rsp+78h] [rbp-50h]
  __int64 v69; // [rsp+80h] [rbp-48h]
  PIRP Irp; // [rsp+D8h] [rbp+10h]
  __int64 v71; // [rsp+E0h] [rbp+18h] BYREF
  char v72; // [rsp+E8h] [rbp+20h]

  Irp = (PIRP)a2;
  v66 = 0;
  v67 = 0;
  v4 = 0LL;
  v63 = 0LL;
  v5 = 0LL;
  v62 = 0LL;
  v58 = 0;
  v72 = 0;
  LOBYTE(a3) = 0;
  LOBYTE(v71) = 0;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = *(_DWORD *)(v6 + 16);
  v65 = v7;
  v8 = *(_QWORD *)(v6 + 48);
  v61 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  v69 = v9;
  if ( v9 )
  {
    v4 = *(_QWORD *)(v9 + 176);
    v63 = v4;
    v10 = *(_QWORD *)(v8 + 32);
    v68 = v10;
    v5 = *(_QWORD *)(v9 + 168);
    v62 = v5;
    v11 = *(_DWORD *)(v4 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5LL;
  }
  else
  {
    v10 = 0LL;
    v68 = 0LL;
    v12 = 1LL;
  }
  v64 = v12;
  if ( (unsigned int)v12 <= 6 && (v13 = 82, _bittest(&v13, v12)) || (_DWORD)v12 != 2 && v7 == 39 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985379LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 985387LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741662, v12, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 985388LL);
    return 3221225634LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985395LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225760LL, 985407LL);
      a2 = (unsigned __int64)Irp;
    }
    LOBYTE(v12) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741536, v12, 0);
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985424LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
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
          NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985438LL);
          a2 = (unsigned __int64)Irp;
        }
        LOBYTE(v12) = 1;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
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
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 985452LL);
        a2 = (unsigned __int64)Irp;
      }
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v12, 0);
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
    LOBYTE(v71) = *(_BYTE *)(v6 + 33);
  }
  if ( v10 && (*(_DWORD *)(v10 + 8) & 0x10) != 0 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863873LL, 985487LL);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985487LL);
  }
  switch ( v7 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        goto LABEL_103;
      while ( 1 )
      {
        v21 = *(_DWORD *)(a1 + 288);
        if ( !v21 )
          break;
        v22 = v21 - 1;
        *(_DWORD *)(a1 + 288) = v22;
        v23 = *(void **)(a1 + 16 * (v22 + 19LL));
        if ( v23 )
        {
          CcUnpinData(v23);
          *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901683LL);
      goto LABEL_105;
    case 10:
    case 11:
    case 40:
    case 65:
    case 72:
      v24 = *(_DWORD *)(a1 + 12);
      if ( (v24 & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
        v24 = *(_DWORD *)(a1 + 12);
      }
      LOBYTE(a3) = 1;
      v26 = v4;
      v27 = a1;
      if ( (v24 & 0x100) != 0 )
        goto LABEL_104;
      NtfsAcquireSharedVcb(a1, v4, 1);
      goto LABEL_105;
    case 20:
      if ( (*(_DWORD *)(v5 + 4) & 0x100) != 0 )
        goto LABEL_106;
      v15 = *(_DWORD *)(a1 + 12) & 1;
      *(_DWORD *)(a1 + 12) &= ~1u;
      if ( !(_BYTE)a3 )
      {
        while ( 1 )
        {
          v18 = *(_DWORD *)(a1 + 288);
          if ( !v18 )
            break;
          v19 = v18 - 1;
          *(_DWORD *)(a1 + 288) = v19;
          v20 = *(void **)(a1 + 16 * (v19 + 19LL));
          if ( v20 )
          {
            CcUnpinData(v20);
            *(_QWORD *)(16 * (*(unsigned int *)(a1 + 288) + 19LL) + a1) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v4 + 2168), *(_BYTE *)(a1 + 12) & 1) )
        {
          if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 112LL)) )
            goto LABEL_88;
          *(_DWORD *)(a1 + 12) |= v15;
          NtfsAcquireSharedVcb(a1, v4, 1);
        }
LABEL_87:
        v58 = 1;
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
        if ( !NtfsAcquireSharedVcb(a1, v4, 0) )
        {
          *(_DWORD *)(a1 + 12) |= v15;
          v17 = -1073741740;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 985557LL);
          Status = -1073741740;
          v5 = v62;
          goto LABEL_237;
        }
        goto LABEL_87;
      }
LABEL_88:
      *(_DWORD *)(a1 + 12) |= v15;
      v7 = v65;
LABEL_106:
      v29 = (_BYTE)v71 || v7 == 4;
      v30 = *(_QWORD *)(v9 + 16);
      if ( v29 )
      {
        if ( v30 )
        {
          NtfsAcquirePagingShared(a1, v9, 1u, 0LL);
          v72 = 1;
          FsRtlAcquireEofLock(v9 + 104, v9 + 144);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v9;
        }
        NtfsAcquireExclusiveFcb(a1, v5, v9, 0);
      }
      else if ( v30 )
      {
        v31 = (unsigned int)(v7 - 10);
        if ( (unsigned int)v31 <= 0x3E )
        {
          v32 = 0x40C0000060000603LL;
          if ( _bittest64(&v32, v31) )
            *(_DWORD *)(a1 + 4) |= 0x10000u;
        }
      }
      if ( !v29 )
      {
        NtfsAcquireFcbWithPaging(a1, v5, v9, 0);
        if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v5 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225763LL, 985750LL);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985750LL);
        }
      }
      v33 = (_DWORD *)(v9 + 496);
      v34 = *(_DWORD *)(v9 + 496);
      if ( (v34 & 0x10000) != 0 || (v35 = *(_DWORD *)(v63 + 4), (v35 & 0x1000000) != 0) || (v35 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221226094LL, 985783LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985783LL);
      }
      if ( (v34 & 0x4000000) != 0 && v7 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225865LL, 985795LL);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985795LL);
      }
      if ( (v34 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225480LL, 985803LL);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985803LL);
      }
      if ( v7 != 14 )
      {
        if ( (_BYTE)v71 )
        {
LABEL_196:
          v39 = Irp;
          goto LABEL_197;
        }
        if ( v10 && *(_QWORD *)(v10 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, v61, 1, 0, (__int64)CompletionRoutine);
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
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 985832LL);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v36 = *(_QWORD *)(v61 + 40);
          if ( v36 && v36 != *(_QWORD *)(v9 + 272) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3222863875LL, 985837LL);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v9 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v5, v9, a1 + 392);
        }
      }
      if ( (_BYTE)v71 )
        goto LABEL_196;
      v37 = (unsigned int)(v7 - 10);
      if ( (unsigned int)v37 <= 0x37 && (v38 = 0x80000060000601LL, _bittest64(&v38, v37)) )
      {
        v39 = Irp;
      }
      else
      {
        v39 = Irp;
        if ( (v7 != 13 || !**((_BYTE **)Irp + 3)) && (v7 != 64 || (**((_DWORD **)Irp + 3) & 1) == 0) )
          goto LABEL_197;
      }
      v40 = *(_DWORD *)(v9 + 240);
      if ( (v40 != 128 || *(_WORD *)v9 != 1797)
        && (v40 != 160
         || *(_WORD *)(v9 + 248) != 8
         || **(_QWORD **)(v9 + 256) != 0x30003300490024LL
         || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u)
        || (*(_DWORD *)(v5 + 4) & 4) != 0 )
      {
LABEL_197:
        switch ( v7 )
        {
          case 4:
            valid = NtfsSetBasicInfo(a1, v61, (__int64)v39, v9, v10);
            goto LABEL_211;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo(a1, v61, v39, (_QWORD *)v63, v9, v10);
            goto LABEL_211;
          case 11:
          case 72:
            valid = NtfsSetLinkInfo(a1, v39, v63, v9, v10);
            goto LABEL_211;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo(a1, (_BYTE *)v61, (__int64)v39, v9, v10);
            goto LABEL_211;
          case 14:
            *(_QWORD *)(v61 + 104) = **((_QWORD **)v39 + 3);
            v17 = 0;
            Status = 0;
            goto LABEL_212;
          case 19:
            valid = NtfsSetAllocationInfo(a1, (_FILE_OBJECT *)v61, (__int64)v39, v9, v10, 0);
            goto LABEL_211;
          case 20:
            valid = NtfsSetEndOfFileInfo(a1, v10, v58);
            goto LABEL_211;
          case 39:
            valid = NtfsSetValidDataLengthInfo(a1, v39, v9, v10);
            goto LABEL_211;
          case 40:
            valid = NtfsSetShortNameInfo(a1, v61, v39, v63, v9, v10);
            goto LABEL_211;
          case 44:
            valid = NtfsSetSfioReservation(a1, v39, v61, v63, v9, v10);
            goto LABEL_211;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)v39, v5);
            goto LABEL_211;
          case 71:
            valid = NtfsSetCaseSensitiveInfo(a1, v10);
            goto LABEL_211;
          case 74:
            valid = NtfsSetStorageReserveIdInfo(a1, (__int64)v39, v5, v10);
LABEL_211:
            Status = valid;
            v17 = valid;
            if ( !valid )
            {
LABEL_212:
              if ( v66 )
              {
                v17 = v67;
                if ( NtfsStatusDebugFlags
                  && (((v67 - 294) & 0xFFFFFFFA) != 0 || v67 == 295)
                  && v67 < 0xFFFFFFED
                  && v67 != -1073741802
                  && v67 + 2147483643 > 1
                  && v67 != 259
                  && v67 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v67, 986052LL);
                }
                Status = v67;
                v5 = v62;
              }
            }
            if ( v17 != 259 )
              goto LABEL_228;
            break;
          default:
            v17 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 986039LL);
            Status = -1073741811;
            v5 = v62;
LABEL_228:
            v50 = *(_QWORD *)(a1 + 136);
            if ( a1 != v50 && *(_BYTE *)(a1 + 28) == 3 )
              v50 = a1;
            v51 = *(_DWORD *)(v50 + 20);
            if ( v51 < 0 )
              NtfsRaiseStatusInternal(a1, v51, 0, 0, 0LL);
            if ( v17 < 0 && *(_DWORD *)(v50 + 24) )
              NtfsRaiseStatusInternal(a1, v17, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v52 = *(_DWORD *)(v50 + 20);
              if ( v52 < 0 )
                NtfsRaiseStatusInternal(a1, v52, 0, 0, 0LL);
            }
            return result;
        }
LABEL_237:
        v44 = (unsigned __int64)Irp;
        goto LABEL_238;
      }
      v41 = 0;
      if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
        && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
      {
        v41 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 104LL)
                                     + 184LL)
                         + 16LL) & 0x100) != 0;
      }
      v42 = (PVOID *)(v9 + 88);
      v43 = v41;
      v44 = (unsigned __int64)Irp;
      v45 = FsRtlCheckOplockEx(
              (POPLOCK)(v9 + 88),
              Irp,
              v43,
              (PVOID)a1,
              (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
              (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
      v17 = v45;
      Status = v45;
      if ( v45 >= 0 )
      {
        if ( v45 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 985913LL);
          v17 = 871;
          Status = 871;
          v5 = v62;
          goto LABEL_238;
        }
        v66 = v45;
        if ( NtfsStatusDebugFlags && v45 && v45 != 294 && (unsigned int)(v45 - 298) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v45, 985923LL);
        v67 = Status;
        v9 = v69;
        if ( v64 == 2 )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v69 + 176) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v69 == 1797
            && FsRtlOplockIsFastIoPossible(v42) )
          {
            if ( *(_DWORD *)(v69 + 436)
              || (v46 = *(_QWORD *)(v69 + 552)) != 0 && *(_BYTE *)(v46 + 16)
              || (v47 = *(_QWORD *)(v69 + 176), (*(_DWORD *)(v47 + 4) & 0x2000000) != 0)
              || (*v33 & 0x4000000) != 0
              || *(_QWORD *)(v69 + 512)
              || *(_QWORD *)(v47 + 40) )
            {
              v48 = 2;
            }
            else
            {
              v48 = 1;
            }
          }
          else
          {
            v48 = 0;
          }
          *(_BYTE *)(v69 + 5) = v48;
        }
        v5 = v62;
        v10 = v68;
        v7 = v65;
        goto LABEL_196;
      }
LABEL_238:
      if ( v72 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v53 = 0LL;
          v54 = (_QWORD *)(a1 + 40);
          while ( *v54 && *v54 != v5 )
          {
            v53 = (unsigned int)(v53 + 1);
            ++v54;
            if ( (unsigned int)v53 >= 2 )
              goto LABEL_254;
          }
          *(_QWORD *)(a1 + 8 * v53 + 40) = v5;
        }
        else
        {
          v55 = v5;
          if ( *(_WORD *)v5 != 1794 )
            v55 = *(_QWORD *)(v5 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v55 + 112));
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 40) == v5 )
              *(_QWORD *)(a1 + 40) = 0LL;
            if ( *(_QWORD *)(a1 + 48) == v5 )
              *(_QWORD *)(a1 + 48) = 0LL;
          }
        }
      }
LABEL_254:
      if ( v58 )
        NtfsReleaseVcb(a1, v63);
      if ( v17 == 259 || v17 == 871 )
        goto LABEL_278;
      if ( v17 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        v71 = *(_QWORD *)(a1 + 360);
        *(_QWORD *)(a1 + 360) = 0LL;
        *(_DWORD *)(a1 + 12) &= ~4u;
        *(_DWORD *)(a1 + 4) |= 0x400u;
        if ( NtfsStatusDebugFlags && Status && Status != 294 && Status - 298 > 1 && Status < 0xFFFFFFED )
          NtfsStatusTraceAndDebugInternal(a1, Status, 986124LL);
        NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0LL, 1);
        NtfsWalkDownTreeOnDisk(a1, v61, v44, 20LL, NtfsInheritStorageReserveId, &v71);
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_276;
      v56 = (Status & 0x80000000) != 0;
      if ( Status )
      {
        if ( Status != 294
          && Status - 298 > 1
          && Status < 0xFFFFFFED
          && Status != -1073741802
          && Status + 2147483643 > 1
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 986134LL);
        }
LABEL_276:
        v56 = (Status & 0x80000000) != 0;
      }
      LOBYTE(v12) = v44 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v44, Status, v12, !v56);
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
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        v28 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    0x20uLL,
                                                    0x4646744Eu);
        *(_QWORD *)(a1 + 200) = v28;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(v28);
        a2 = (unsigned __int64)Irp;
      }
      if ( (**(_DWORD **)(a2 + 24) & 1) == 0 )
        goto LABEL_106;
LABEL_103:
      LOBYTE(a3) = 1;
      v26 = v4;
      v27 = a1;
LABEL_104:
      NtfsAcquireExclusiveVcb(v27, v26, a3);
LABEL_105:
      v58 = 1;
      goto LABEL_106;
    default:
      goto LABEL_106;
  }
}
