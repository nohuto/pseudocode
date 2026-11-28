/*
 * XREFs of NtfsOverwriteAttr @ 0x1C01425C0
 * Callers:
 *     NtfsOpenAttributeInExistingFile @ 0x1C0128B60 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUnlockSystemFilePages @ 0x1C0016F74 (NtfsUnlockSystemFilePages.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     TxfOverwriteAttribute @ 0x1C0056D34 (TxfOverwriteAttribute.c)
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0067884 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsGetReparsePointValue @ 0x1C01100C0 (NtfsGetReparsePointValue.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsEffectiveMode @ 0x1C0120CB0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C0124440 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01245E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeCheck @ 0x1C0126370 (NtfsOpenAttributeCheck.c)
 *     NtfsBreakBatchOplock @ 0x1C0126990 (NtfsBreakBatchOplock.c)
 *     NtfsCheckExistingFile @ 0x1C0129C20 (NtfsCheckExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C012B8F0 (NtfsOpenAttribute.c)
 *     NtfsAddEa @ 0x1C0140868 (NtfsAddEa.c)
 *     NtfsRemoveDataAttributes @ 0x1C01411B0 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C0141984 (NtfsReplaceAttribute.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0143814 (NtfsIsSparseStreamRemaining.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUseCurrentFileInfo @ 0x1C0155B90 (TxfUseCurrentFileInfo.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRemoveReparsePoint @ 0x1C0208620 (NtfsRemoveReparsePoint.c)
 *     TxfGetTransFileInfo @ 0x1C025D8B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsOverwriteAttr(
        _DWORD *a1,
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
  int v38; // r9d
  __int64 v39; // rcx
  int v40; // eax
  int v41; // edx
  __int64 v42; // rax
  __int64 v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // eax
  _IRP *v48; // r12
  __int64 v49; // rdx
  __int64 *v50; // r12
  int v51; // r9d
  int v52; // r9d
  __int64 v53; // rdx
  __int64 v54; // r8
  __int64 v55; // r9
  __int64 v56; // rcx
  int v57; // ebx
  int v58; // r15d
  int v59; // ebx
  PSLIST_ENTRY v60; // rax
  int v61; // edx
  int v62; // ebx
  PSLIST_ENTRY v63; // rax
  int v64; // edx
  int v65; // eax
  unsigned __int16 v66; // cx
  __int64 v67; // r8
  char v68; // dl
  PSLIST_ENTRY v69; // rax
  int v70; // r8d
  PSLIST_ENTRY v71; // rax
  int v72; // r8d
  PSLIST_ENTRY v73; // rax
  int v74; // r8d
  PSLIST_ENTRY v75; // rax
  int v76; // r8d
  int v77; // edx
  _QWORD *v78; // rbx
  int v79; // r8d
  __int64 v80; // rdx
  char v81; // [rsp+80h] [rbp-118h]
  int v82; // [rsp+84h] [rbp-114h]
  int v83; // [rsp+84h] [rbp-114h]
  int v84; // [rsp+84h] [rbp-114h]
  int v85; // [rsp+8Ch] [rbp-10Ch]
  int v86; // [rsp+90h] [rbp-108h]
  __int64 v87; // [rsp+98h] [rbp-100h]
  __int64 v88; // [rsp+A0h] [rbp-F8h] BYREF
  int v89; // [rsp+ACh] [rbp-ECh] BYREF
  unsigned int v90; // [rsp+B0h] [rbp-E8h] BYREF
  int v91; // [rsp+B4h] [rbp-E4h]
  int v92; // [rsp+B8h] [rbp-E0h] BYREF
  int v93; // [rsp+BCh] [rbp-DCh] BYREF
  ULONG v94; // [rsp+C0h] [rbp-D8h]
  BOOL v95; // [rsp+C4h] [rbp-D4h]
  int *v96; // [rsp+C8h] [rbp-D0h]
  int v97; // [rsp+D0h] [rbp-C8h]
  int v98; // [rsp+D4h] [rbp-C4h]
  _FILE_FULL_EA_INFORMATION *v99; // [rsp+D8h] [rbp-C0h]
  char v100[8]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v101; // [rsp+E8h] [rbp-B0h] BYREF
  __int64 v102; // [rsp+F0h] [rbp-A8h]
  _QWORD v103[19]; // [rsp+100h] [rbp-98h] BYREF

  v9 = Irp;
  v85 = 0;
  v11 = 0;
  v88 = 0LL;
  v99 = 0LL;
  v94 = 0;
  v102 = *(_QWORD *)(a9 + 96);
  v12 = v102;
  v13 = *(_BYTE *)(*(_QWORD *)(a9 + 176) + 19LL);
  if ( (*(_DWORD *)(*(_QWORD *)(v102 + 96) + 24LL) & 0x40000) != 0
    && (v13 & 0xFA) == 0
    && v13 != 1
    && (*(_DWORD *)(v102 + 176) & 0x4800) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226650LL, 669099LL);
    return 3221226650LL;
  }
  v15 = *(_QWORD *)(a9 + 184);
  v89 = 0;
  if ( !*(_QWORD *)(v102 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v102, 1LL, v15) )
  {
    v16 = *(_DWORD *)(v102 + 176);
    v89 = v16;
  }
  else
  {
    TxfGetTransFileInfo(v102, &v89, v100);
    LOWORD(v16) = v89;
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
  result = NtfsGetReparsePointValue((__int64)a1, a9, (__int64)v9, v12, v17, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_24:
    v20 = *(_QWORD *)(a9 + 176);
    v96 = (int *)(*(_QWORD *)(v20 + 8) + 16LL);
    v95 = (*v96 & 0x2000000) != 0;
    v21 = a9 + 104;
    result = NtfsBreakBatchOplock(a1, v9, v20, v12, a3, a6, a7, (__int64 *)(a9 + 104));
    v22 = result;
    if ( (int)result >= 0 && (_DWORD)result != 871 && (_DWORD)result != 259 )
    {
      if ( !(_DWORD)result || (_DWORD)result == 264 )
      {
        v86 = result;
      }
      else
      {
        v22 = 0;
        v86 = 0;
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
            v29 = 669286LL;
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
            v29 = 669298LL;
            goto LABEL_45;
          }
          return 3221225506LL;
        }
        v85 = v28;
        v11 = (*(_BYTE *)(v30 + 2) & 2) == 0 ? 0x110 : 0;
        v23 = a8;
      }
      else if ( *((_QWORD *)Irp + 3) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 669313LL);
        return 3221225485LL;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a9 + 176) + 2LL) & 2) == 0 )
      {
        if ( a4 )
          v11 |= 0x10000u;
        else
          v11 |= 2u;
      }
      v31 = *v96;
      if ( (v11 & *v96) != v11 )
      {
        v32 = v11 & ~v31;
        HIDWORD(v88) = v32;
        *v96 = v32 | v31;
        v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
        if ( (*(_DWORD *)(v33 + 12) & 4) != 0 )
          *(_DWORD *)(v33 + 20) |= v32;
      }
      v34 = NtfsCheckExistingFile((__int64)a1, a9, a3, a7 == 160, v23, 0);
      v35 = v34;
      if ( v34 < 0 || v34 == 871 )
        goto LABEL_207;
      v35 = NtfsOpenAttributeCheck(a1, Irp, a9, a3, 0, (int *)&v88);
      v82 = v35;
      if ( v35 == -1073741757 && **(_WORD **)v21 == 1797 && (*(_DWORD *)(*(_QWORD *)(a9 + 176) + 16LL) & 0x100) == 0 )
      {
        v36 = FsRtlOplockBreakH((POPLOCK)(*(_QWORD *)v21 + 88LL), Irp, 0, a1, NtfsOplockComplete, NtfsOplockPrePostIrp);
        if ( v36 == 259 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 871LL, 669412LL);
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
            NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v36, 669416LL);
          }
          v35 = v36;
          v82 = v36;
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
      v86 = v37;
LABEL_82:
      if ( v35 < 0 || v35 == 259 || v35 == 871 )
        goto LABEL_207;
      memset(v103, 0, 0x58uLL);
      v39 = 0LL;
      v81 = 0;
      v40 = v88;
      if ( (_DWORD)v88 == 1 )
        v40 = 3;
      LODWORD(v88) = v40;
      if ( HIDWORD(v88) )
      {
        v41 = ~HIDWORD(v88);
        if ( !v95 )
        {
          v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
          *(_DWORD *)(v42 + 20) &= v41;
          v39 = 0LL;
        }
        *v96 &= v41;
      }
      _InterlockedAdd((volatile signed __int32 *)(v12 + 24), 1u);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)v21 + 196LL), 1u);
      v43 = 0LL;
      while ( 1 )
      {
        if ( (a8 & 2) != 0 )
        {
          if ( v43 )
            v39 = *(_QWORD *)(v43 + 152);
          else
            v39 = *(_QWORD *)(v12 + 64);
          while ( v39 != v12 + 64 )
          {
            v46 = *(_QWORD *)(v39 - 152 + 512);
            if ( !v46 || (*(_DWORD *)(v46 + 24) & 6) == 0 )
            {
              v87 = v39 - 152;
              goto LABEL_111;
            }
            v39 = *(_QWORD *)v39;
          }
          v87 = 0LL;
LABEL_111:
          if ( !v87 )
            goto LABEL_112;
        }
        else
        {
          if ( v43 )
          {
            v87 = 0LL;
LABEL_112:
            if ( !v86 )
            {
              v47 = v82;
              if ( v82 && v82 != 264 )
                v47 = 0;
              v86 = v47;
            }
            v48 = Irp;
            if ( *((_QWORD *)Irp + 3) )
            {
              if ( !*(_QWORD *)(a9 + 184) )
              {
                v99 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
                v94 = *(_DWORD *)(*(_QWORD *)(a9 + 176) + 32LL);
                goto LABEL_120;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225551LL, 669630LL);
              v83 = -1073741745;
LABEL_198:
              if ( v81 )
                NtfsCleanupAttributeContext(v39, v103);
              NtfsDecrementScbCloseCount(*(_WORD **)(a9 + 104));
              if ( v87 )
                NtfsDecrementScbCloseCount((_WORD *)v87);
              _InterlockedDecrement((volatile signed __int32 *)(v12 + 24));
              v35 = v83;
              if ( v83 >= 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a9 + 104) + 496LL) |= 0x800u;
                v78 = *(_QWORD **)(a9 + 104);
                if ( NtfsUnlockSystemFilePages((__int64)a1, v78, 0, 2) && (*(_DWORD *)(v78[22] + 24LL) & 0x1000) != 0 )
                  _InterlockedAnd((volatile signed __int32 *)(v78[22] + 24LL), 0xFFFFEFFF);
                CcPurgeCacheSection((PSECTION_OBJECT_POINTERS)(v78[34] + 16LL), 0LL, 0, 0);
                v35 = v86;
                *((_QWORD *)v48 + 7) = a4 != 0 ? 0 : 3;
              }
LABEL_207:
              v79 = HIDWORD(v88);
              if ( HIDWORD(v88) )
              {
                if ( !v95 && v35 != 871 )
                {
                  v80 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL);
                  *(_DWORD *)(v80 + 20) &= ~HIDWORD(v88);
                }
                *v96 &= ~v79;
              }
              return (unsigned int)v35;
            }
LABEL_120:
            if ( *(_QWORD *)(a9 + 184) )
            {
              if ( (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                v49 = *(_QWORD *)(a9 + 104);
                if ( (*(_DWORD *)(v49 + 184) & 0x20) == 0 )
                  NtfsUpdateScbFromAttribute((__int64)a1, v49, 0LL, v38);
              }
            }
            v50 = (__int64 *)(a9 + 104);
            v83 = TxfOpenFileProcessing(
                    (__int64)a1,
                    v12,
                    *(_QWORD *)(a9 + 104),
                    a3,
                    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a9 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                    0,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a9,
                    0LL);
            if ( !v83 )
            {
              if ( *(_QWORD *)(a9 + 184) && (*(_DWORD *)(v12 + 4) & 4) == 0 )
              {
                memset(v103, 0, 0x58uLL);
                v81 = 1;
                if ( !NtfsLookupInFileRecord(
                        (__int64)a1,
                        *(_QWORD *)(*v50 + 168),
                        (_DWORD *)(*(_QWORD *)(*v50 + 168) + 8LL),
                        *(_DWORD *)(*v50 + 240),
                        (PCUNICODE_STRING)(*v50 + 248),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v103)
                  && (*(_DWORD *)(*v50 + 496) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (_DWORD)a1,
                    2,
                    669689,
                    v52,
                    *(_QWORD *)(*v50 + 168) + 8LL,
                    *(_QWORD *)(*v50 + 168),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA9000A37F9LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225730LL, 669689LL);
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    -1073741566,
                    *(_QWORD *)(*v50 + 168) + 8,
                    *(_QWORD *)(*v50 + 168),
                    669689LL);
                }
                TxfOverwriteAttribute((__int64)a1, *v50, v103, 0);
              }
              v39 = *(unsigned int *)(v12 + 176);
              v91 = v39;
              v98 = v39;
              v53 = *v50;
              if ( *(_DWORD *)(*v50 + 240) != 128
                || (*(_DWORD *)(v53 + 184) & 0x6000000) == 0 && *(_QWORD *)(v53 + 600) != -1LL )
              {
                v54 = *v50;
                if ( (v39 & 0x4000) != 0 && (*(_DWORD *)(v53 + 184) & 0x20) == 0 )
                {
                  NtfsUpdateScbFromAttribute((__int64)a1, v53, 0LL, v51);
                  v54 = *(_QWORD *)(a9 + 104);
                }
                if ( (*(_WORD *)(v54 + 444) & 0x4000) != 0 && *(_DWORD *)(v54 + 240) == 128 )
                {
                  if ( qword_1C0097430 )
                  {
                    v101 = 0LL;
                    v92 = 0;
                    if ( (int)qword_1C0097430(a1, v12, v54 + 248, &v92, &v101) >= 0 && (unsigned int)(v92 - 1) <= 1 )
                    {
                      if ( !qword_1C0097440 )
                      {
                        if ( NtfsStatusDebugFlags )
                          NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225488LL, 669767LL);
                        NtfsRaiseStatusInternal((__int64)a1, -1073741808, 0, 0, 669767LL);
                      }
                      v84 = qword_1C0097440(a1, v12);
                      if ( v84 < 0 )
                      {
                        if ( NtfsStatusDebugFlags
                          && (unsigned int)v84 < 0xFFFFFFED
                          && v84 != -1073741802
                          && (unsigned int)(v84 + 2147483643) > 1
                          && v84 != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v84, 669759LL);
                        }
                        NtfsRaiseStatusInternal((__int64)a1, v84, 0, 0, 669759LL);
                      }
                    }
                  }
                }
                if ( (a8 & 2) != 0 )
                {
                  v55 = *(_QWORD *)(a9 + 184);
                  v90 = 0;
                  v93 = 0;
                  if ( !*(_QWORD *)(v12 + 328) || (unsigned int)TxfUseCurrentFileInfo(a1, v12, 1LL, v55) )
                  {
                    v39 = *(unsigned int *)(v12 + 176);
                    v90 = *(_DWORD *)(v12 + 176);
                    v93 = *(_DWORD *)(v12 + 180);
                  }
                  else
                  {
                    TxfGetTransFileInfo(v12, &v90, &v93);
                    v39 = v90;
                  }
                  if ( (v39 & 0x400) != 0 )
                  {
                    if ( *(_BYTE *)(*(_QWORD *)(v12 + 96) + 778LL) < 2u )
                    {
                      if ( NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 669803LL);
                      v83 = -1073741156;
                      goto LABEL_197;
                    }
                    NtfsRemoveReparsePoint(a1, v12);
                  }
                  NtfsAddEa((__int64)a1, *(_QWORD *)(v12 + 96), v12, v99, v94, (__int64)Irp + 48);
                  v57 = *(_DWORD *)(v12 + 176);
                  v58 = v85;
                  if ( (v57 & 0x10000000) != 0 )
                    v58 = v85 | 0x10000000;
                  if ( (v57 & 0x20000000) != 0 )
                    v58 |= 0x20000000u;
                  v59 = v58 ^ v57;
                  if ( a4 )
                  {
                    v97 = v59;
                    if ( v59 )
                    {
                      v60 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                      v61 = v59 & ~(v59 & *((_DWORD *)&v60[2].Next + 3));
                      v56 = (unsigned int)v61 | *((_DWORD *)&v60[2].Next + 3);
                      *((_DWORD *)&v60[2].Next + 3) = v56;
                      *((_DWORD *)&v60[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v61;
                      HIDWORD(v60->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) = v58;
                    }
                  }
                  else
                  {
                    v62 = v58 & v59;
                    v97 = v62;
                    if ( v62 )
                    {
                      v63 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                      v64 = *((_DWORD *)&v63[2].Next + 3);
                      v56 = v64 | v62 & ~(v64 & (unsigned int)v62);
                      *((_DWORD *)&v63[2].Next + 3) = v56;
                      *((_DWORD *)&v63[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v62 & ~(v64 & v62);
                      HIDWORD(v63->Next) |= 0x10u;
                      *(_DWORD *)(v12 + 176) |= v58;
                    }
                  }
                  if ( v81 )
                  {
                    NtfsCleanupAttributeContext(v56, v103);
                    v81 = 0;
                  }
                  v65 = *(_DWORD *)(v12 + 176);
                  v66 = v91;
                  if ( (v65 & 1) != 0 )
                  {
                    v67 = *(_QWORD *)(a9 + 176);
                    v68 = *(_BYTE *)(v67 + 2);
                    if ( (v68 & 0x40) == 0 && (v91 & 1) == 0 )
                    {
                      *(_BYTE *)(v67 + 2) = v68 | 0x40;
                      v65 = *(_DWORD *)(v12 + 176);
                    }
                  }
                  if ( ((v66 ^ (unsigned __int16)v65) & 0x2000) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, *v50, 0LL, 0LL, 0LL);
                  NtfsRemoveDataAttributes(
                    (__int64)a1,
                    a9,
                    v12,
                    a3,
                    *(_QWORD *)(*(_QWORD *)(a9 + 176) + 48LL),
                    a5,
                    *(_DWORD *)(a9 + 156));
                }
                NtfsReplaceAttribute((__int64)a1, *(_QWORD *)(a9 + 176), v12, *v50, a3, *((_QWORD *)Irp + 11));
                NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, *v50, 0LL, *(_QWORD *)(*v50 + 32), 0LL);
                if ( (a8 & 2) != 0 )
                {
                  if ( *(_BYTE *)(*v50 + 444) )
                  {
                    v69 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v70 = ~(unsigned __int16)*((_DWORD *)&v69[2].Next + 3) & 0x800;
                    *((_DWORD *)&v69[2].Next + 3) |= v70;
                    *((_DWORD *)&v69[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v70;
                    HIDWORD(v69->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x800u;
                  }
                  else
                  {
                    v71 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v72 = ~(unsigned __int16)*((_DWORD *)&v71[2].Next + 3) & 0x800;
                    *((_DWORD *)&v71[2].Next + 3) |= v72;
                    *((_DWORD *)&v71[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v72;
                    HIDWORD(v71->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x800u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  a1[4] |= 4u;
                  if ( *(__int16 *)(*v50 + 444) < 0 || (unsigned __int8)NtfsIsSparseStreamRemaining((int)a1, v12) )
                  {
                    v75 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v76 = ~*((_DWORD *)&v75[2].Next + 3) & 0x200;
                    *((_DWORD *)&v75[2].Next + 3) |= v76;
                    *((_DWORD *)&v75[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v76;
                    HIDWORD(v75->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) |= 0x200u;
                  }
                  else
                  {
                    if ( (*(_DWORD *)(v12 + 176) & 0x200) != 0 )
                      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"!FlagOn( ThisFcb->Info.FileAttributes, FILE_ATTRIB"
                                                                      "UTE_SPARSE_FILE )");
                    v73 = NtfsAddStructToRollbackList((__int64)a1, 1827, (_SLIST_ENTRY *)v12, 1);
                    v74 = ~(unsigned __int16)*((_DWORD *)&v73[2].Next + 3) & 0x200;
                    *((_DWORD *)&v73[2].Next + 3) |= v74;
                    *((_DWORD *)&v73[2].Next + 2) |= *(_DWORD *)(v12 + 176) & v74;
                    HIDWORD(v73->Next) |= 0x10u;
                    *(_DWORD *)(v12 + 176) &= ~0x200u;
                  }
                  *(_DWORD *)(v12 + 184) |= 4u;
                  *(_DWORD *)(v12 + 4) |= 0x10u;
                  a1[4] |= 4u;
                  if ( ((*(_DWORD *)(v12 + 176) ^ v98) & 0xA00) != 0 )
                    NtfsPostUsnChangeWithOverrideOption((_DWORD)a1, *v50, 0LL, 0LL, 0LL);
                }
                v77 = a8 | 8;
                if ( (*(_DWORD *)(a9 + 156) & 0x40) == 0 )
                  v77 = a8;
                v83 = NtfsOpenAttribute(
                        (__int64)a1,
                        *(_QWORD *)(a9 + 176),
                        *(_QWORD *)(v12 + 96),
                        a3,
                        v12,
                        a5,
                        (const void **)a6,
                        a7,
                        v88,
                        2,
                        0,
                        v77,
                        0LL,
                        (__int64 *)(a9 + 104),
                        a9,
                        (__int64 *)(a9 + 112));
                goto LABEL_197;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 669710LL);
              v83 = -1073741790;
            }
LABEL_197:
            v48 = Irp;
            goto LABEL_198;
          }
          v87 = *(_QWORD *)(a9 + 104);
        }
        _InterlockedAdd((volatile signed __int32 *)(v87 + 196), 1u);
        v43 = v87;
        if ( !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v87 + 272) + 16LL), &NtfsLarge0)
          || (v44 = *(_QWORD *)(v87 + 512)) != 0
          && (a1[107] & 0x80008) == 0
          && (v45 = *(_QWORD *)(v44 + 112)) != 0
          && !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)v45 + 16LL), &NtfsLarge0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226051LL, 669582LL);
          v83 = -1073741245;
          goto LABEL_197;
        }
        NtfsDecrementScbCloseCount((_WORD *)v87);
      }
    }
  }
  return result;
}
