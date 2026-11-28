/*
 * XREFs of NtfsOverwriteAttr @ 0x1C013F648
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0138B30 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C001A2E0 (NtfsUnlockSystemFilePages.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0034570 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C00555D4 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C00660D4 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D5C7C (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsAddEa @ 0x1C0107814 (NtfsAddEa.c)
 *     NtfsEffectiveMode @ 0x1C0130D00 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134490 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0134630 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C0136540 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C0136B60 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C0139BF0 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C013B8C0 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C013D6A0 (TxfOpenFileProcessing.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0140884 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReplaceAttribute @ 0x1C0147FE4 (NtfsReplaceAttribute.c)
 *     NtfsGetReparsePointValue @ 0x1C014DA18 (NtfsGetReparsePointValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C0152DB4 (NtfsRemoveDataAttributes.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0204A70 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C0258A78 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *Context,
        _IRP *Irp,
        __int64 a3,
        char a4,
        int a5,
        __int16 *a6,
        int a7,
        int a8,
        __int64 a9)
{
  _IRP *v9; // r15
  int v11; // ebx
  __int64 v12; // rdi
  char v13; // dl
  __int64 result; // rax
  __int64 v15; // r9
  int v16; // eax
  __int16 v17; // dx
  __int16 v18; // r8
  __int16 v19; // ax
  __int64 v20; // r8
  __int64 v21; // r12
  int v22; // r15d
  char v23; // r10
  int v24; // ebx
  int v25; // edx
  int v26; // r8d
  int v27; // ecx
  int v28; // edx
  __int64 v29; // r8
  __int64 v30; // rcx
  int v31; // ecx
  int v32; // r8d
  __int64 v33; // rdx
  int v34; // eax
  int v35; // ebx
  NTSTATUS v36; // r15d
  int v37; // eax
  __int64 v38; // rcx
  int v39; // eax
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // eax
  _IRP *v47; // r12
  __int64 v48; // rdx
  __int64 *v49; // r12
  int v50; // r9d
  __int64 v51; // rdx
  __int64 v52; // r8
  __int64 v53; // r9
  __int64 v54; // rcx
  int v55; // ebx
  int v56; // r15d
  int v57; // ebx
  PSLIST_ENTRY v58; // rax
  int v59; // edx
  int v60; // ebx
  PSLIST_ENTRY v61; // rax
  int v62; // edx
  int v63; // eax
  unsigned __int16 v64; // cx
  __int64 v65; // r8
  char v66; // dl
  PSLIST_ENTRY v67; // rax
  int v68; // r8d
  PSLIST_ENTRY v69; // rax
  int v70; // r8d
  PSLIST_ENTRY v71; // rax
  int v72; // r8d
  PSLIST_ENTRY v73; // rax
  int v74; // r8d
  int v75; // edx
  _QWORD *v76; // rbx
  int v77; // edx
  __int64 v78; // rax
  int PostIrpRoutine; // [rsp+28h] [rbp-170h]
  char v80; // [rsp+80h] [rbp-118h]
  int v81; // [rsp+84h] [rbp-114h]
  int v82; // [rsp+84h] [rbp-114h]
  int v83; // [rsp+84h] [rbp-114h]
  int v84; // [rsp+8Ch] [rbp-10Ch]
  int v85; // [rsp+90h] [rbp-108h]
  __int64 v86; // [rsp+98h] [rbp-100h]
  __int64 v87; // [rsp+A0h] [rbp-F8h] BYREF
  int v88; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v89; // [rsp+B0h] [rbp-E8h] BYREF
  int v90; // [rsp+B4h] [rbp-E4h]
  int v91; // [rsp+B8h] [rbp-E0h] BYREF
  int v92; // [rsp+BCh] [rbp-DCh] BYREF
  ULONG v93; // [rsp+C0h] [rbp-D8h]
  BOOL v94; // [rsp+C4h] [rbp-D4h]
  int *v95; // [rsp+C8h] [rbp-D0h]
  int v96; // [rsp+D0h] [rbp-C8h]
  int v97; // [rsp+D4h] [rbp-C4h]
  _FILE_FULL_EA_INFORMATION *v98; // [rsp+D8h] [rbp-C0h]
  char v99[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v101; // [rsp+F0h] [rbp-A8h]
  _QWORD v102[19]; // [rsp+100h] [rbp-98h] BYREF

  v9 = Irp;
  v84 = 0;
  v11 = 0;
  v87 = 0LL;
  v98 = 0LL;
  v93 = 0;
  v101 = *(_QWORD *)(a9 + 96);
  v12 = v101;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v101 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v101 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669072LL);
    return 3221226650LL;
  }
  v15 = *(_QWORD *)(a9 + 184);
  v88 = 0;
  if ( !*(_QWORD *)(v101 + 320) || TxfUseCurrentFileInfo((__int64)Context, v101, 1, v15) )
  {
    v16 = *(_DWORD *)(v101 + 176);
    v88 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v101, &v88, v99);
    LOWORD(v16) = v88;
  }
  if ( (v16 & 0x400) == 0 )
    goto LABEL_24;
  v17 = 0;
  v18 = *a6;
  if ( *a6 != 8 || a7 != 160 || **((_QWORD **)a6 + 1) != 0x30003300490024LL )
  {
    v19 = *(_WORD *)(a9 + 66);
    v17 = v18 + v19;
    if ( v19 )
    {
      v17 += 4;
      v9 = Irp;
    }
    else if ( v18 )
    {
      v17 += 2;
    }
  }
  LOBYTE(PostIrpRoutine) = 1;
  result = NtfsGetReparsePointValue((int)Context, v17, PostIrpRoutine);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v20 = *(_QWORD *)(a9 + 176);
    v95 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
    v94 = (*v95 & 0x2000000) != 0;
    v21 = a9 + 104;
    result = NtfsBreakBatchOplock(Context, v9, v20, v12, a3, a6, a7, (__int64 *)(a9 + 104));
    v22 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v85 = result;
      }
      else
      {
        v22 = 0;
        v85 = 0;
      }
      v23 = a8;
      if ( (a8 & 2) != 0 )
      {
        v24 = *(unsigned __int16 *)(*(_QWORD *)(a9 + 176) + 24LL) | 0x20;
        v25 = v24 & (NtfsEffectiveMode((__int64)Irp) != 0 ? 1708327 : 5902631);
        v26 = *(_DWORD *)(v12 + 176);
        v27 = v25 | 0x4000;
        if ( (v26 & 0x4000) == 0 )
          v27 = v25;
        v28 = v27 | 0x20000;
        if ( (v26 & 0x20000) == 0 )
          v28 = v27;
        if ( ((v26 & 2) != 0 && (v28 & 2) == 0 || (v26 & 4) != 0 && (v28 & 4) == 0)
          && (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            v29 = 669259LL;
LABEL_45:
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, v29);
            return 3221225506LL;
          }
          return 3221225506LL;
        }
        v30 = *(_QWORD *)(a9 + 176);
        if ( (*(_DWORD *)(v30 + 16) & 0x200) != 0 && *((_QWORD *)Irp + 3) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v29 = 669271LL;
            goto LABEL_45;
          }
          return 3221225506LL;
        }
        v84 = v28;
        v11 = (*(_BYTE *)(v30 + 2) & 2) == 0 ? 0x110 : 0;
        v23 = a8;
      }
      else if ( *((_QWORD *)Irp + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669286LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v31 = *v95;
      if ( (v11 & *v95) != v11 )
      {
        v32 = v11 & ~v31;
        HIDWORD(v87) = v32;
        *v95 = v32 | v31;
        v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v33 + 12) & 4) != 0 )
          *(_DWORD *)(v33 + 20) |= v32;
      }
      v34 = NtfsCheckExistingFile((__int64)Context, a9, a3, a7 == 160, v23, 0);
      v35 = v34;
      if ( v34 < 0 || v34 == 871 )
        goto LABEL_207;
      v35 = NtfsOpenAttributeCheck(Context, Irp, a9, a3, 0, (int *)&v87);
      v81 = v35;
      if ( v35 == -1073741757 && **(_WORD **)v21 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
      {
        v36 = FsRtlOplockBreakH(
                (POPLOCK)(*(_QWORD *)v21 + 88LL),
                Irp,
                0,
                Context,
                NtfsOplockComplete,
                NtfsOplockPrePostIrp);
        if ( v36 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669385LL);
          v35 = 871;
          goto LABEL_207;
        }
        if ( v36 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v36 < 0xFFFFFFED
            && v36 != -1073741802
            && (unsigned int)(v36 + 2147483643) > 1
            && v36 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, 669389LL);
          }
          v35 = v36;
          v81 = v36;
        }
        goto LABEL_82;
      }
      if ( v35 < 0 )
        goto LABEL_80;
      if ( v22 )
        goto LABEL_82;
      if ( !v35 || (v37 = 0, v35 == 264) )
LABEL_80:
        v37 = v35;
      v85 = v37;
LABEL_82:
      if ( v35 < 0 || v35 == 259 || v35 == 871 )
        goto LABEL_207;
      memset(v102, 0, 0x58uLL);
      v38 = 0LL;
      v80 = 0;
      v39 = v87;
      if ( (_DWORD)v87 == 1 )
        v39 = 3;
      LODWORD(v87) = v39;
      if ( HIDWORD(v87) )
      {
        v40 = ~HIDWORD(v87);
        if ( !v94 )
        {
          v41 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v41 + 20) &= v40;
          v38 = 0LL;
        }
        *v95 &= v40;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v21 + 196LL), 1u);
      v42 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v42 )
            v38 = *(_QWORD *)(v42 + 152);
          else
            v38 = *(_QWORD *)(v12 + 64);
          while ( v38 != v12 + 64 )
          {
            v45 = *(_QWORD *)(v38 - 152 + 512);
            if ( !v45 || (*(_DWORD *)(v45 + 24) & 6) == 0 )
            {
              v86 = v38 - 152;
              goto LABEL_111;
            }
            v38 = *(_QWORD *)v38;
          }
          v86 = 0LL;
LABEL_111:
          if ( !v86 )
            goto LABEL_112;
        }
        else
        {
          if ( v42 )
          {
            v86 = 0LL;
LABEL_112:
            if ( !v85 )
            {
              v46 = v81;
              if ( v81 && v81 != 264 )
                v46 = 0;
              v85 = v46;
            }
            v47 = Irp;
            if ( *((_QWORD *)Irp + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v98 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
                v93 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_120;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669603LL);
              v82 = -1073741745;
LABEL_198:
              if ( v80 )
                NtfsCleanupAttributeContext(v38, v102);
              NtfsDecrementScbCloseCount(*(_WORD **)(a9 + 104));
              if ( v86 )
                NtfsDecrementScbCloseCount((_WORD *)v86);
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
              v35 = v82;
              if ( v82 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
                v76 = *(_QWORD **)(a9 + 104);
                if ( NtfsUnlockSystemFilePages((__int64)Context, v76, 0, 2)
                  && (*(_DWORD *)(v76[22] + 24LL) & 0x1000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v76[22] + 24LL), 0xFFFFEFFF);
                }
                CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v76[34] + 16LL), 0LL, 0, 0);
                v35 = v85;
                *((_QWORD *)v47 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_207:
              if ( HIDWORD(v87) )
              {
                v77 = ~HIDWORD(v87);
                if ( !v94 )
                {
                  v78 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v78 + 20) &= v77;
                }
                *v95 &= v77;
              }
              return (unsigned int)v35;
            }
LABEL_120:
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v48 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v48 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute((__int64)Context, v48, 0LL);
              }
            }
            v49 = (__int64 *)(a9 + 104);
            v82 = TxfOpenFileProcessing(
                    (__int64)Context,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( !v82 )
            {
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                memset(v102, 0, 0x58uLL);
                v80 = 1;
                if ( !NtfsLookupInFileRecord(
                        (__int64)Context,
                        *(_QWORD *)(*v49 + 168),
                        (_DWORD *)(*(_QWORD *)(*v49 + 168) + 8LL),
                        *(_DWORD *)(*v49 + 240),
                        (PCUNICODE_STRING)(*v49 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v102)
                  && (*(_DWORD *)(*v49 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)Context,
                    2,
                    669662,
                    v50,
                    *(_QWORD *)(*v49 + 168) + 8LL,
                    *(_QWORD *)(*v49 + 168),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)Context, 512, 0LL, (_LIST_ENTRY *)0xA9000A37DELL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225730LL, 669662LL);
                  NtfsRaiseStatusInternal(
                    (__int64)Context,
                    -1073741566,
                    *(_QWORD *)(*v49 + 168) + 8,
                    *(_QWORD *)(*v49 + 168),
                    669662LL);
                }
                TxfOverwriteAttribute((__int64)Context, *v49, v102, 0);
              }
              v38 = *(unsigned int *)(v12 + 176);
              v90 = v38;
              v97 = v38;
              v51 = *v49;
              if ( *(_DWORD *)(*v49 + 240) != 128
                || (*(_DWORD *)(v51 + 184) & 0x6000000) == 0 && *(_QWORD *)(v51 + 600) != -1LL )
              {
                v52 = *v49;
                if ( (v38 & 0x4000) != 0 && (*(_DWORD *)(v51 + 184) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute((__int64)Context, v51, 0LL);
                  v52 = *(_QWORD *)(a9 + 104);
                }
                if ( (*(_WORD *)(v52 + 444) & 0x4000) != 0 && *(_DWORD *)(v52 + 240) == 128 )
                {
                  if ( qword_1C0094E30 )
                  {
                    v100 = 0LL;
                    v91 = 0;
                    if ( (int)qword_1C0094E30(Context, v12, v52 + 248, &v91, &v100) >= 0 && (unsigned int)(v91 - 1) <= 1 )
                    {
                      if ( !qword_1C0094E40 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)Context, 3221225488LL, 669740LL);
                        NtfsRaiseStatusInternal((__int64)Context, -1073741808, 0, 0, 669740LL);
                      }
                      v83 = qword_1C0094E40(Context, v12);
                      if ( v83 < 0 )
                      {
                        if ( NtfsStatusDebugFlags
                          && (unsigned int)v83 < 0xFFFFFFED
                          && v83 != -1073741802
                          && (unsigned int)(v83 + 2147483643) > 1
                          && v83 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)Context, (unsigned int)v83, 669732LL);
                        }
                        NtfsRaiseStatusInternal((__int64)Context, v83, 0, 0, 669732LL);
                      }
                    }
                  }
                }
                if ( (a8 & 2) != 0 )
                {
                  v53 = *(_QWORD *)(a9 + 184);
                  v89 = 0;
                  v92 = 0;
                  if ( !*(_QWORD *)(v12 + 320) || TxfUseCurrentFileInfo((__int64)Context, v12, 1, v53) )
                  {
                    v38 = *(unsigned int *)(v12 + 176);
                    v89 = *(_DWORD *)(v12 + 176);
                    v92 = *(_DWORD *)(v12 + 180);
                  }
                  else
                  {
                    TxfGetTransFileInfo(v12, &v89, &v92);
                    v38 = v89;
                  }
                  if ( (v38 & 0x400) != 0 )
                  {
                    if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) < 2u )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669776LL);
                      v82 = -1073741156;
                      goto LABEL_197;
                    }
                    NtfsRemoveReparsePoint(Context, v12);
                  }
                  NtfsAddEa((__int64)Context, *(_QWORD *)(v12 + 96), v12, v98, v93, (__int64)Irp + 48);
                  v55 = *(_DWORD *)(v12 + 176);
                  v56 = v84;
                  if ( (v55 & 0x10000000) != 0 )
                    v56 = v84 | 0x10000000;
                  if ( (v55 & 0x20000000) != 0 )
                    v56 |= 0x20000000u;
                  v57 = v56 ^ v55;
                  if ( a4 )
                  {
                    v96 = v57;
                    if ( v57 )
                    {
                      v58 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                      v59 = v57 & ~(v57 & *((_DWORD *)&v58[2].Next + 3));
                      v54 = (unsigned int)v59 | *((_DWORD *)&v58[2].Next + 3);
                      *((_DWORD *)&v58[2].Next + 3) = v54;
                      *((_DWORD *)&v58[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v59;
                      HIDWORD(v58->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) = v56;
                    }
                  }
                  else
                  {
                    v60 = v56 & v57;
                    v96 = v60;
                    if ( v60 )
                    {
                      v61 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                      v62 = *((_DWORD *)&v61[2].Next + 3);
                      v54 = v62 | v60 & ~(v62 & (unsigned int)v60);
                      *((_DWORD *)&v61[2].Next + 3) = v54;
                      *((_DWORD *)&v61[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v60 & ~(v62 & v60);
                      HIDWORD(v61->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) |= v56;
                    }
                  }
                  if ( v80 )
                  {
                    NtfsCleanupAttributeContext(v54, v102);
                    v80 = 0;
                  }
                  v63 = *(_DWORD *)(v12 + 176);
                  v64 = v90;
                  if ( (v63 & 1) != 0 )
                  {
                    v65 = *(_QWORD *)(a9 + 176);
                    v66 = *(_BYTE *)(v65 + 2);
                    if ( (v66 & 0x40) == 0 && (v90 & 1) == 0 )
                    {
                      *(_BYTE *)(v65 + 2) = v66 | 0x40;
                      v63 = *(_DWORD *)(v12 + 176);
                    }
                  }
                  if ( ((v64 ^ (unsigned __int16)v63) & 0x2000) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v49, 0x4000, 0, 0LL, 0LL, 0LL);
                  NtfsRemoveDataAttributes(
                    (_DWORD)Context,
                    a9,
                    v12,
                    a3,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a5,
                    *(_DWORD *)(a9 + 156));
                }
                NtfsReplaceAttribute((int)Context, a3, *((_QWORD *)Irp + 11));
                NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v49, 4, 0, 0LL, *(_QWORD *)(*v49 + 32), 0LL);
                if ( (a8 & 2) != 0 )
                {
                  if ( *(_BYTE *)(*v49 + 444) )
                  {
                    v67 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v68 = ~(unsigned __int16)*((_DWORD *)&v67[2].Next + 3) & 0x800;
                    *((_DWORD *)&v67[2].Next + 3) |= v68;
                    *((_DWORD *)&v67[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v68;
                    HIDWORD(v67->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x800u;
                  }
                  else
                  {
                    v69 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v70 = ~(unsigned __int16)*((_DWORD *)&v69[2].Next + 3) & 0x800;
                    *((_DWORD *)&v69[2].Next + 3) |= v70;
                    *((_DWORD *)&v69[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v70;
                    HIDWORD(v69->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x800u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  Context[4] |= 4u;
                  if ( *(__int16 *)(*v49 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining(Context, v12) )
                  {
                    v73 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v74 = ~*((_DWORD *)&v73[2].Next + 3) & 0x200;
                    *((_DWORD *)&v73[2].Next + 3) |= v74;
                    *((_DWORD *)&v73[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v74;
                    HIDWORD(v73->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x200u;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIB"
                                                                      "UTE_SPARSE_FILE )");
                    v71 = NtfsAddStructToRollbackList((__int64)Context, 1827, (_SLIST_ENTRY *)v12, 1);
                    v72 = ~(unsigned __int16)*((_DWORD *)&v71[2].Next + 3) & 0x200;
                    *((_DWORD *)&v71[2].Next + 3) |= v72;
                    *((_DWORD *)&v71[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v72;
                    HIDWORD(v71->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x200u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  Context[4] |= 4u;
                  if ( ((*(_DWORD *)(v12 + 176) ^ v97) & 0xA00) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, *v49, 0x8000, 0, 0LL, 0LL, 0LL);
                }
                v75 = a8 | 8;
                if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
                  v75 = a8;
                v82 = NtfsOpenAttribute(
                        (__int64)Context,
                        *(_QWORD *)(a9 + 176),
                        *(_QWORD *)(v12 + 96),
                        a3,
                        v12,
                        a5,
                        (const void **)a6,
                        a7,
                        v87,
                        2,
                        0,
                        v75,
                        0LL,
                        (__int64 *)(a9 + 104),
                        a9,
                        (__int64 *)(a9 + 112));
                goto LABEL_197;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669683LL);
              v82 = -1073741790;
            }
LABEL_197:
            v47 = Irp;
            goto LABEL_198;
          }
          v86 = *(_QWORD *)(a9 + 104);
        }
        _InterlockedAdd((volatile signed __int32 *)(v86 + 196), 1u);
        v42 = v86;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v86 + 272) + 16LL), &NtfsLarge0)
          || (v43 = *(_QWORD *)(v86 + 512)) != 0
          && (Context[107] & 0x80008) == 0
          && (v44 = *(_QWORD *)(v43 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v44 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669555LL);
          v82 = -1073741245;
          goto LABEL_197;
        }
        NtfsDecrementScbCloseCount((_WORD *)v86);
      }
    }
  }
  return result;
}
