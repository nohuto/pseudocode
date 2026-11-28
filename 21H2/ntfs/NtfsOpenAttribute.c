/*
 * XREFs of NtfsOpenAttribute @ 0x1C012B8F0
 * Callers:
 *     NtfsOpenNewAttr @ 0x1C0119D1C (NtfsOpenNewAttr.c)
 *     NtfsCreateNewFile @ 0x1C011C970 (NtfsCreateNewFile.c)
 *     NtfsOpenExistingAttr @ 0x1C01298E0 (NtfsOpenExistingAttr.c)
 *     NtfsOverwriteAttr @ 0x1C01425C0 (NtfsOverwriteAttr.c)
 *     NtfsCommonVolumeOpen @ 0x1C015B604 (NtfsCommonVolumeOpen.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCleanupCounts @ 0x1C00151C4 (NtfsIncrementCleanupCounts.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015230 (NtfsIncrementCloseCounts.c)
 *     Feature_2877181240__private_IsEnabledDeviceUsage @ 0x1C0034E14 (Feature_2877181240__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00369A0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     NtfsTrackOplockOwnerState @ 0x1C00FB9A0 (NtfsTrackOplockOwnerState.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FEB34 (NtfsFlushAndPurgeScb.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x1C00FFD4C (NtfsSyncLinkShareAccessInternal.c)
 *     TxfOpenFileProcessing @ 0x1C011B2A0 (TxfOpenFileProcessing.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsSetFileObject @ 0x1C0128890 (NtfsSetFileObject.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C0128A88 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfAccessCheck @ 0x1C012CDF0 (TxfAccessCheck.c)
 *     NtfsRemoveShareAccess @ 0x1C0136C90 (NtfsRemoveShareAccess.c)
 *     NtfsLookupLcbByFlags @ 0x1C0136E30 (NtfsLookupLcbByFlags.c)
 *     NtfsCheckShareAccess @ 0x1C015EB88 (NtfsCheckShareAccess.c)
 *     NtfsReCheckShareAccess @ 0x1C0160474 (NtfsReCheckShareAccess.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C0160548 (NtfsLoadSecurityDescriptor.c)
 *     TxfDeleteTxfFo @ 0x1C017B49C (TxfDeleteTxfFo.c)
 *     NtfsQueryRequestOriginator @ 0x1C02085B0 (NtfsQueryRequestOriginator.c)
 *     NtfsUpdateShareAccess @ 0x1C0208DA8 (NtfsUpdateShareAccess.c)
 *     NtfsGetCallersUserId @ 0x1C023AEBC (NtfsGetCallersUserId.c)
 *     NtfsWriteCheck @ 0x1C0245384 (NtfsWriteCheck.c)
 */

__int64 __fastcall NtfsOpenAttribute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6,
        const void **a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        __int64 *a14,
        __int64 a15,
        __int64 *a16)
{
  char v19; // di
  char v20; // bl
  __int64 *v21; // r12
  PSLIST_ENTRY Scb; // rcx
  _SLIST_ENTRY *Next; // rax
  __int64 v24; // r14
  int v25; // edx
  __int64 v26; // rdx
  char v27; // al
  int v28; // esi
  int v29; // ecx
  int v30; // r9d
  int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rsi
  __int64 v35; // rbx
  char *v36; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v37; // r14
  char v38; // al
  char v39; // di
  int v40; // edx
  unsigned __int64 v41; // rax
  __int64 v42; // r8
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  unsigned int v44; // edx
  int v45; // eax
  __int64 v46; // r9
  __int64 v47; // r8
  unsigned int v48; // r11d
  unsigned int v49; // r10d
  __int64 v50; // rbx
  int v51; // eax
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // r9
  __int64 v55; // rdx
  __int64 v56; // rax
  _DWORD *v57; // rax
  _DWORD *v58; // r8
  _QWORD *v59; // rdx
  int v60; // eax
  __int64 v61; // rdx
  __int64 v62; // r10
  __int64 v63; // rbx
  int v64; // r9d
  int v65; // eax
  int v66; // eax
  __int64 v67; // r9
  char v68; // r14
  __int64 v69; // r12
  __int16 v70; // r13
  int v71; // eax
  __int64 *PoolWithTag; // rbx
  __int64 *v73; // rax
  __int64 v74; // r13
  __int64 *v75; // rax
  __int64 v76; // rcx
  __int64 **v77; // rdx
  _QWORD *v78; // rax
  _QWORD *v79; // rdx
  char v80; // r14
  __int64 v81; // rcx
  __int64 v82; // rbx
  __int64 v83; // rbx
  BOOL v84; // r9d
  int v85; // edx
  char v86; // r8
  int v87; // ebx
  __int64 v88; // rdx
  __int64 v89; // rax
  struct _ERESOURCE *v90; // rcx
  __int64 v91; // r9
  int v92; // eax
  __int64 v93; // rdx
  int v94; // eax
  __int64 v95; // rcx
  __int64 v96; // rcx
  int v97; // eax
  __int64 v98; // rbx
  int v99; // eax
  NTSTATUS v100; // eax
  char v102; // [rsp+80h] [rbp-108h]
  int v103; // [rsp+84h] [rbp-104h]
  char v104; // [rsp+8Ch] [rbp-FCh]
  __int64 v105; // [rsp+90h] [rbp-F8h] BYREF
  int v106; // [rsp+98h] [rbp-F0h] BYREF
  _DWORD v107[3]; // [rsp+9Ch] [rbp-ECh] BYREF
  unsigned int v108; // [rsp+A8h] [rbp-E0h]
  unsigned int v109; // [rsp+B0h] [rbp-D8h]
  unsigned int v110; // [rsp+B8h] [rbp-D0h]
  int v111; // [rsp+C0h] [rbp-C8h]
  int v112; // [rsp+C4h] [rbp-C4h]
  int v113; // [rsp+C8h] [rbp-C0h]
  __int128 v114; // [rsp+D0h] [rbp-B8h] BYREF
  __int64 v115; // [rsp+E0h] [rbp-A8h]
  int IsEnabledDeviceUsage; // [rsp+E8h] [rbp-A0h]
  __int64 v117; // [rsp+F0h] [rbp-98h]
  __int64 v118; // [rsp+F8h] [rbp-90h]
  __int64 v119; // [rsp+100h] [rbp-88h]
  __int64 v120; // [rsp+108h] [rbp-80h]
  _QWORD v121[5]; // [rsp+110h] [rbp-78h] BYREF
  __int128 v122; // [rsp+138h] [rbp-50h] BYREF
  __int64 v123; // [rsp+148h] [rbp-40h]
  int v125; // [rsp+1A0h] [rbp+18h]

  v105 = 0LL;
  v103 = 0;
  v102 = 0;
  v19 = 0;
  v20 = 0;
  v125 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
  v104 = v125;
  v21 = a14;
  Scb = (PSLIST_ENTRY)*a14;
  if ( !*a14 )
  {
    Scb = NtfsCreateScb(a1, a5, a8, a7, 0, 0LL, 0LL);
    *a14 = (__int64)Scb;
  }
  if ( (*(_DWORD *)(&Scb[11].Next + 1) & 2) != 0 )
  {
    Next = Scb[32].Next;
    if ( !Next || (v24 = a15, !TxfIsolatedOpenOfLockedFile(a1, a15, HIDWORD(Next->Next), a5)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225558LL, 674012LL);
      v103 = -1073741738;
      goto LABEL_285;
    }
  }
  else
  {
    v24 = a15;
  }
  IsEnabledDeviceUsage = Feature_2877181240__private_IsEnabledDeviceUsage();
  if ( !*(_DWORD *)(*a14 + 528) )
  {
LABEL_19:
    v25 = v125;
    goto LABEL_20;
  }
  if ( !IsEnabledDeviceUsage )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 6) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674041LL);
        v103 = -1073741790;
        goto LABEL_285;
      }
      goto LABEL_15;
    }
    goto LABEL_19;
  }
  v25 = v125;
  if ( (v125 & 6) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674032LL);
    goto LABEL_15;
  }
LABEL_20:
  if ( a13 )
  {
    v74 = a5;
LABEL_283:
    if ( (*(_DWORD *)(v74 + 176) & 0x100) != 0 )
    {
      *(_DWORD *)(*v21 + 496) |= 0x100u;
      *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) |= 0x8000u;
    }
    goto LABEL_285;
  }
  if ( v24 )
  {
    v103 = TxfOpenFileProcessing(a1, a5, *a14, a4, v25, *(_BYTE *)(a2 + 2) & 4, *(_QWORD *)(a2 + 48), v24, &v105);
    v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL);
    v125 = v25;
    v104 = v25;
    if ( v103 )
      goto LABEL_285;
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x100000) != 0 )
  {
    if ( *(_WORD *)*a14 != 1797 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 674089LL);
      v103 = -1073741811;
      goto LABEL_285;
    }
    if ( *(_DWORD *)(*a14 + 192)
      || (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 16LL) & 0xFFFFFF7F) != 0
      || (*(_BYTE *)(a2 + 26) & 7) != 7 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674103LL);
      goto LABEL_33;
    }
  }
  if ( a9 == 1 )
  {
    if ( v24 && (*(_DWORD *)(v24 + 156) & 0x40) != 0 )
    {
      v60 = 1;
    }
    else
    {
      v60 = 0;
      if ( a10 == 4 )
        v60 = 2;
    }
    v111 = v60;
    v61 = *a14;
    v62 = *(_QWORD *)(a2 + 48);
    v63 = 0LL;
    v119 = 0LL;
    v64 = 0;
    v112 = 0;
    if ( v60 != 0 && (v60 & 1) != 0 && !a4 )
    {
      if ( !*(_WORD *)(v61 + 248)
        && ((v65 = *(_DWORD *)(v61 + 240), v65 == 128) || !v65 && (*(_DWORD *)(v61 + 184) & 0x10) != 0)
        || *(_DWORD *)(v61 + 240) == 160 )
      {
        *(_BYTE *)(v62 + 76) = 0;
        *(_BYTE *)(v62 + 79) = 1;
      }
    }
    if ( a4 )
    {
      v63 = a4 + 36;
      v119 = a4 + 36;
      if ( *(_WORD *)(v61 + 248)
        || (v66 = *(_DWORD *)(v61 + 240), v66 != 128) && (v66 || (*(_DWORD *)(v61 + 184) & 0x10) == 0) )
      {
        if ( *(_DWORD *)(v61 + 240) != 160 )
          v64 = 128;
        v112 = v64;
      }
    }
    IoUpdateLinkShareAccessEx(v62, v61 + 212, v63);
    if ( v63 && (unsigned __int8)((*(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3) - 1) <= 1u )
      NtfsSyncLinkShareAccessInternal(a4, *(_QWORD *)(a4 + 48), 0, v67);
    goto LABEL_173;
  }
  if ( a9 == 2 )
  {
    if ( (*(_BYTE *)(a2 + 26) & 2) == 0
      && (v25 & 0x10027) != 0
      && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 674155LL);
LABEL_80:
      v103 = -1073741757;
      goto LABEL_285;
    }
    if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    {
LABEL_110:
      if ( !v20 || v19 )
        v44 = 0;
      else
        v44 = 0x80000000;
      if ( v24 && (*(_DWORD *)(v24 + 156) & 0x40) != 0 )
      {
        v45 = 1;
      }
      else
      {
        v45 = 0;
        if ( a10 == 4 )
          v45 = 2;
      }
      v107[1] = v45;
      v110 = v44;
      v46 = *a14;
      v47 = *(_QWORD *)(a2 + 48);
      v48 = *(unsigned __int16 *)(a2 + 26);
      v109 = v48;
      v49 = v125;
      v108 = v125;
      v50 = 0LL;
      v118 = 0LL;
      if ( v45 != 0 && (v45 & 1) != 0 && !a4 )
      {
        if ( !*(_WORD *)(v46 + 248)
          && ((v51 = *(_DWORD *)(v46 + 240), v51 == 128) || !v51 && (*(_DWORD *)(v46 + 184) & 0x10) != 0)
          || *(_DWORD *)(v46 + 240) == 160 )
        {
          v49 = v125 & 0xFFFEFFFF;
          v108 = v125 & 0xFFFEFFFF;
          v48 |= 4u;
          v109 = v48;
        }
      }
      if ( a4 )
      {
        v50 = a4 + 36;
        v118 = a4 + 36;
        if ( *(_WORD *)(v46 + 248)
          || (v52 = *(_DWORD *)(v46 + 240), v52 != 128) && (v52 || (*(_DWORD *)(v46 + 184) & 0x10) == 0) )
        {
          if ( *(_DWORD *)(v46 + 240) != 160 )
          {
            v44 |= 0x80u;
            v110 = v44;
          }
        }
      }
      IoSetLinkShareAccess(v49, v48, v47, v46 + 212, v50, v44);
      if ( v50 )
      {
        v55 = *(_BYTE *)(*(_QWORD *)(a4 + 192) + 65LL) & 3;
        if ( (unsigned __int8)(v55 - 1) <= 1u )
        {
          v56 = *(_QWORD *)(a4 + 48);
          if ( (_BYTE)v55 == 2 )
          {
            LOBYTE(v55) = 1;
            v57 = (_DWORD *)NtfsLookupLcbByFlags(*(_QWORD *)(a4 + 48), v55, v53, v54);
            if ( v57 )
            {
              v57[9] = *(_DWORD *)(a4 + 36);
              v57[10] = *(_DWORD *)(a4 + 40);
              v57[11] = *(_DWORD *)(a4 + 44);
            }
          }
          else if ( (_BYTE)v55 == 1 )
          {
            v58 = 0LL;
            v59 = *(_QWORD **)(v56 + 48);
            while ( v59 != (_QWORD *)(v56 + 48) )
            {
              if ( (*((_DWORD *)v59 - 13) & 2) != 0 )
              {
                v59 = (_QWORD *)*v59;
              }
              else
              {
                if ( *(_BYTE *)(v59[17] + 65LL) == 2 )
                {
                  v58 = v59 - 7;
                  break;
                }
                v59 = (_QWORD *)*v59;
              }
            }
            if ( v58 )
            {
              v58[9] = *(_DWORD *)(a4 + 36);
              v58[10] = *(_DWORD *)(a4 + 40);
              v58[11] = *(_DWORD *)(a4 + 44);
            }
          }
        }
      }
      goto LABEL_173;
    }
    if ( v24 )
      v34 = *(_QWORD *)(v24 + 184);
    else
      v34 = 0LL;
    v117 = v34;
    v35 = *(_QWORD *)(a1 + 104);
    v106 = 0;
    v107[0] = 0;
    v36 = *(char **)(v35 + 184);
    v37 = *(struct _SECURITY_SUBJECT_CONTEXT **)(*((_QWORD *)v36 + 1) + 8LL);
    if ( !*(_QWORD *)(a5 + 208) )
    {
      NtfsLoadSecurityDescriptor(a1);
      v36 = *(char **)(v35 + 184);
    }
    v38 = *v36;
    if ( *v36 )
    {
      if ( v38 == 13 )
      {
        if ( *(_BYTE *)(v35 + 64) || v36[1] != 4 )
          goto LABEL_89;
        v39 = 0;
LABEL_105:
        SeLockSubjectContext(v37 + 1);
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        v19 = TxfAccessCheck(
                a1,
                1,
                0,
                1179926,
                0,
                0LL,
                (__int64)FileObjectGenericMapping,
                v39,
                (__int64)v107,
                0LL,
                (__int64)&v106,
                (__int64)v37);
        SeUnlockSubjectContext(v37 + 1);
        v20 = 1;
        if ( !v19 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674178LL);
            v103 = -1073741790;
            goto LABEL_285;
          }
LABEL_15:
          v103 = -1073741790;
          goto LABEL_285;
        }
        v24 = a15;
        goto LABEL_110;
      }
      if ( v38 == 6 )
      {
        v40 = *((_DWORD *)v36 + 4);
        v41 = (unsigned int)(v40 - 10);
        if ( (unsigned int)v41 <= 0x3E )
        {
          v42 = 0x4080000000000003LL;
          if ( _bittest64(&v42, v41) )
          {
            v39 = (v36[2] & 1) == 0;
            goto LABEL_105;
          }
        }
        if ( v40 == 71 && (v36[2] & 1) != 0 )
        {
          v39 = 1;
          goto LABEL_105;
        }
      }
      else if ( v38 == 5 && *((_DWORD *)v36 + 4) == 71 )
      {
        v39 = 1;
        if ( (v36[2] & 1) != 0 )
          goto LABEL_105;
      }
    }
    else if ( (v36[2] & 1) != 0 )
    {
LABEL_89:
      v39 = 1;
      goto LABEL_105;
    }
    v39 = *(_BYTE *)(v35 + 64);
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
  {
    v32 = *(_QWORD *)(a2 + 48);
    *(_WORD *)(v32 + 74) = 257;
    *(_BYTE *)(v32 + 76) = 1;
    if ( v24 && (*(_DWORD *)(v24 + 156) & 0x40) != 0 )
    {
      v33 = 1LL;
    }
    else
    {
      v33 = 0LL;
      if ( a10 == 4 )
        v33 = 2LL;
    }
    NtfsUpdateShareAccess(*(_QWORD *)(a2 + 48), v33, *a14, a4);
    goto LABEL_173;
  }
  if ( (*(_BYTE *)(a2 + 26) & 2) == 0
    && (v25 & 0x10027) != 0
    && MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*a14 + 272) + 16LL)) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 674266LL);
      v103 = -1073741757;
      goto LABEL_285;
    }
    goto LABEL_80;
  }
  if ( (*(_BYTE *)(a2 + 26) & 1) != 0 )
    goto LABEL_52;
  if ( v24 )
    v26 = *(_QWORD *)(v24 + 184);
  else
    v26 = 0LL;
  v27 = NtfsWriteCheck(a1, v26, a5, *(_QWORD *)(a1 + 104));
  v19 = v27;
  if ( !v27 && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 674287LL);
      v103 = -1073741790;
      goto LABEL_285;
    }
    goto LABEL_15;
  }
  v20 = 1;
  if ( v27 )
  {
LABEL_52:
    v29 = 1;
    v28 = -2147483647;
  }
  else
  {
    v28 = -2147483647;
    v29 = -2147483647;
  }
  if ( v24 && (*(_DWORD *)(v24 + 156) & 0x40) != 0 )
  {
    v30 = 1;
  }
  else
  {
    v30 = 0;
    if ( a10 == 4 )
      v30 = 2;
  }
  v103 = NtfsCheckShareAccess(v125, *(unsigned __int16 *)(a2 + 26), *(_QWORD *)(a2 + 48), v30, *a14, a4, v29);
  if ( v103 >= 0 )
    goto LABEL_173;
  if ( !v20 || v19 )
    v28 = 1;
  if ( v24 && (*(_DWORD *)(v24 + 156) & 0x40) != 0 )
  {
    v31 = 1;
  }
  else
  {
    v31 = 0;
    if ( a10 == 4 )
      v31 = 2;
  }
  v103 = NtfsReCheckShareAccess(
           v24,
           *(unsigned __int8 *)(a2 + 19),
           *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL),
           *(unsigned __int16 *)(a2 + 26),
           *(_QWORD *)(a2 + 48),
           v31,
           *a14,
           a4,
           v28);
  if ( v103 >= 0 )
  {
LABEL_173:
    if ( ((*(_DWORD *)(a1 + 428) & 6) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 8LL) + 20LL) & 0x10D0116) != 0)
      && !*(_QWORD *)(a1 + 392) )
    {
      a12 |= 0x80000000;
    }
    if ( a8 == 160 || a10 == 4 )
    {
      v113 = 1;
      v68 = 1;
    }
    else
    {
      v113 = 0;
      v68 = 0;
    }
    v69 = *(_QWORD *)(a2 + 48);
    v70 = *(_WORD *)(a5 + 34);
    v120 = *a14;
    v71 = *(_DWORD *)(a5 + 4);
    if ( (v71 & 2) != 0 )
    {
      if ( v68 )
      {
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xD0uLL, 0x4366744Eu);
        goto LABEL_196;
      }
      v73 = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x88uLL, 0x6366744Eu);
    }
    else
    {
      if ( (v71 & 0x400) != 0 )
      {
        PoolWithTag = (__int64 *)(a5 + 1096);
        if ( !*(_WORD *)(a5 + 1096) )
          goto LABEL_196;
      }
      if ( v68 )
      {
        ++dword_1C00B12D4;
        PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbLookasideList);
        if ( PoolWithTag )
          goto LABEL_196;
        ++dword_1C00B12D8;
        v73 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B12F0)(
                           (unsigned int)dword_1C00B12E4,
                           (unsigned int)dword_1C00B12EC,
                           (unsigned int)dword_1C00B12E8);
      }
      else
      {
        if ( (v71 & 0x200) != 0 && (PoolWithTag = (__int64 *)(a5 + 976), !*(_WORD *)(a5 + 976))
          || (++dword_1C00B1354, (PoolWithTag = (__int64 *)ExpInterlockedPopEntrySList(&NtfsCcbDataLookasideList)) != 0LL) )
        {
LABEL_196:
          if ( v68 )
          {
            memset(PoolWithTag, 0, 0xD0uLL);
            *(_DWORD *)PoolWithTag = 13633288;
          }
          else
          {
            *(_OWORD *)PoolWithTag = 0LL;
            *((_OWORD *)PoolWithTag + 1) = 0LL;
            *((_OWORD *)PoolWithTag + 2) = 0LL;
            *((_OWORD *)PoolWithTag + 3) = 0LL;
            *((_OWORD *)PoolWithTag + 4) = 0LL;
            *((_OWORD *)PoolWithTag + 5) = 0LL;
            *((_OWORD *)PoolWithTag + 6) = 0LL;
            *((_OWORD *)PoolWithTag + 7) = 0LL;
            PoolWithTag[16] = 0LL;
            *(_DWORD *)PoolWithTag = 8914697;
          }
          *((_WORD *)PoolWithTag + 17) = v70;
          *((_DWORD *)PoolWithTag + 1) = a12;
          *((_OWORD *)PoolWithTag + 1) = *(_OWORD *)(v69 + 88);
          *((_WORD *)PoolWithTag + 16) = a6;
          PoolWithTag[8] = (__int64)(PoolWithTag + 7);
          PoolWithTag[7] = (__int64)(PoolWithTag + 7);
          v74 = a5;
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          v75 = PoolWithTag + 5;
          v76 = v120 + 464;
          v77 = *(__int64 ***)(v120 + 472);
          if ( *v77 != (__int64 *)(v120 + 464) )
            __fastfail(3u);
          *v75 = v76;
          PoolWithTag[6] = (__int64)v77;
          *v77 = v75;
          *(_QWORD *)(v76 + 8) = v75;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          PoolWithTag[14] = v69;
          PoolWithTag[10] = v105;
          v105 = 0LL;
          *a16 = (__int64)PoolWithTag;
          if ( (*(_DWORD *)(*(_QWORD *)(a5 + 96) + 4512LL) & 0x10) != 0 && (*(_DWORD *)(a2 + 16) & 0x800000) != 0 )
          {
            *(_DWORD *)(*a16 + 92) = NtfsGetCallersUserId(a1);
            PoolWithTag = (__int64 *)*a16;
          }
          *((_DWORD *)PoolWithTag + 25) = *(_DWORD *)(a1 + 264);
          if ( a4 )
          {
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
            v78 = (_QWORD *)(*a16 + 56);
            v79 = *(_QWORD **)(a4 + 128);
            if ( *v79 != a4 + 120 )
              __fastfail(3u);
            *v78 = a4 + 120;
            v78[1] = v79;
            *v79 = v78;
            *(_QWORD *)(a4 + 128) = v78;
            *(_QWORD *)(*a16 + 72) = a4;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a5 + 104) + 8LL));
          }
          if ( !a15 )
            goto LABEL_217;
          if ( (*(_DWORD *)(a15 + 156) & 0x400000) != 0 )
          {
            if ( (*(_DWORD *)(*a16 + 8) & 0x10) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x10u);
            LOBYTE(v125) = v104;
          }
          if ( (*(_DWORD *)(a15 + 156) & 0x800000) != 0 )
          {
            if ( (*(_DWORD *)(*a16 + 8) & 0x40000) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 0x40000u);
            v80 = v104;
          }
          else
          {
LABEL_217:
            v80 = v125;
          }
          v81 = *a16;
          v82 = *(_QWORD *)(*a16 + 80);
          if ( v82 )
          {
            v83 = *(_QWORD *)(v82 + 8);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL), 1u);
            if ( *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 36LL) )
            {
              ++*(_DWORD *)(v83 + 12);
            }
            else
            {
              ++*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v83 + 16) + 64LL) + 144LL);
              ++*(_DWORD *)(*(_QWORD *)(v83 + 16) + 36LL);
              if ( a4 )
                ++*(_DWORD *)(a4 + 32);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
            *(_DWORD *)(*(_QWORD *)(*a16 + 80) + 4LL) |= 0x10u;
            _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 392) + 448LL));
            v81 = *a16;
            v80 = v104;
          }
          if ( (*(_DWORD *)(a1 + 428) & 0x80008) != 0 )
          {
            if ( (*(_DWORD *)(v81 + 8) & 2) == 0 )
              _InterlockedOr((volatile signed __int32 *)(*a16 + 8), 2u);
            v80 = v104;
          }
          v84 = a12 < 0 && (*(_DWORD *)(*a16 + 8) & 2) == 0;
          v21 = a14;
          NtfsIncrementCleanupCounts(*a14, a4, *(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8, v84);
          v85 = *(_DWORD *)(a5 + 4);
          v86 = (v85 & 0x40000000) == 0 && !*(_WORD *)(*(_QWORD *)(a2 + 48) + 75LL);
          NtfsIncrementCloseCounts(*a14, (v85 & 0x40000004) != 0, v86);
          v87 = a10;
          if ( (*(_BYTE *)(*a14 + 496) & 4) != 0 )
            v87 = 6;
          NtfsSetFileObject(a1, *(_QWORD *)(a2 + 48), v87, *a14, *a16);
          if ( !a11 && (v80 & 7) != 0 )
          {
            v88 = *a14;
            if ( *(_DWORD *)(*a14 + 240) == 128
              && (*(_DWORD *)(v88 + 184) & 0x20000) == 0
              && (*(_DWORD *)(*(_QWORD *)(a2 + 48) + 80LL) & 8) != 0
              && *(_DWORD *)(v88 + 192) == *(_DWORD *)(v88 + 188)
              && !*(_DWORD *)(v88 + 436) )
            {
              v89 = *(_QWORD *)(v88 + 272);
              if ( *(_QWORD *)(v89 + 16) )
              {
                if ( !*(_QWORD *)(v89 + 32)
                  && MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v89 + 16), 0LL)
                  && (*(_DWORD *)(*a14 + 184) & 0x20) != 0
                  && (*(_DWORD *)(*(_QWORD *)(*a14 + 168) + 4LL) & 0x100) == 0 )
                {
                  v90 = *(struct _ERESOURCE **)(a5 + 112);
                  if ( v90 && (*(_DWORD *)(a1 + 4) & 0x10000) == 0 && !ExIsResourceAcquiredExclusiveLite(v90) )
                  {
                    *(_DWORD *)(a1 + 4) |= 0x10000u;
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674607LL);
                  }
                  NtfsFlushAndPurgeScb(a1, *a14);
                }
              }
            }
          }
          v91 = *a14;
          v92 = *(_DWORD *)(*a14 + 240);
          if ( (v92 == 128 && *(_WORD *)v91 == 1797
             || v92 == 160
             && *(_WORD *)(v91 + 248) == 8
             && **(_QWORD **)(v91 + 256) == 0x30003300490024LL
             && (unsigned __int16)(*(_WORD *)v91 - 1795) <= 1u)
            && (unsigned int)(v87 - 2) <= 1 )
          {
            v93 = *(_QWORD *)(a1 + 104);
            v121[0] = a1;
            v121[1] = v93;
            v121[2] = v91 + 88;
            v121[3] = v91;
            v121[4] = 15LL;
            v103 = FsRtlCheckOplockEx2(
                     v91 + 88,
                     v93,
                     2LL,
                     0LL,
                     0LL,
                     0LL,
                     0LL,
                     -2400000000LL,
                     v121,
                     NtfsFsRtlOplockNotifyCallback);
            v94 = *(_DWORD *)(a2 + 16);
            if ( (v94 & 0x10000) != 0 || (v94 & 0x100000) != 0 )
            {
              v95 = *(_QWORD *)(*(_QWORD *)(*a14 + 168) + 328LL);
              if ( v95 )
              {
                ExAcquireResourceSharedLite(*(PERESOURCE *)(v95 + 136), 1u);
                v102 = 1;
                if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 328LL) + 24LL)
                  || v87 == 3
                  && (v96 = *(_QWORD *)(*a14 + 512)) != 0
                  && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v96 + 120)) )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, 3221225698LL, 674666LL);
                    v103 = -1073741598;
                    goto LABEL_285;
                  }
LABEL_33:
                  v103 = -1073741598;
                  goto LABEL_285;
                }
              }
            }
            v97 = *(_DWORD *)(a2 + 16);
            if ( (v97 & 0x10000) != 0 )
            {
              v98 = *(_QWORD *)(a1 + 104);
              v114 = 0LL;
              v115 = 0LL;
              *(_QWORD *)&v114 = IoGetRequestorProcess((PIRP)v98);
              if ( (_QWORD)v114 && (*((_QWORD *)&v114 + 1) = *(_QWORD *)(v98 + 152), IoIs32bitProcess((PIRP)v98)) )
              {
                v99 = v115 | 1;
                LODWORD(v115) = v115 | 1;
              }
              else
              {
                v99 = v115;
              }
              if ( !*(_BYTE *)(v98 + 64) )
                LODWORD(v115) = v99 | 4;
              v103 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), *(_DWORD *)(*a14 + 192));
              NtfsTrackOplockOwnerState(*a14, 590400, v103, (__int64)&v114);
              v97 = *(_DWORD *)(a2 + 16);
            }
            if ( (v97 & 0x100000) != 0 )
            {
              v122 = 0LL;
              v123 = 0LL;
              NtfsQueryRequestOriginator(*(PIRP *)(a1 + 104));
              v100 = FsRtlOplockFsctrl((POPLOCK)(*a14 + 88), *(PIRP *)(a1 + 104), 1u);
              NtfsTrackOplockOwnerState(*a14, 590400, v100, (__int64)&v122);
            }
            if ( v102 )
            {
              ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*a14 + 168) + 328LL) + 136LL));
              v102 = 0;
            }
          }
          goto LABEL_283;
        }
        ++dword_1C00B1358;
        v73 = (__int64 *)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00B1370)(
                           (unsigned int)dword_1C00B1364,
                           (unsigned int)dword_1C00B136C,
                           (unsigned int)dword_1C00B1368);
      }
    }
    PoolWithTag = v73;
    goto LABEL_196;
  }
LABEL_285:
  if ( v102 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(*v21 + 168) + 328LL) + 136LL));
  if ( v105 )
    TxfDeleteTxfFo(*(_QWORD *)(*(_QWORD *)(*v21 + 168) + 320LL));
  return (unsigned int)v103;
}
