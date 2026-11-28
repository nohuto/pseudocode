/*
 * XREFs of NtfsDeleteFile @ 0x1C01262F0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00D2F20 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00F5CA0 (NtfsCommonCleanup.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C027E660 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A8E0 (NtfsReleaseFcbEx.c)
 *     NtfsGetNextChildScb @ 0x1C000E484 (NtfsGetNextChildScb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00117D4 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0013E38 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0018B1C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004F3B0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00C9048 (NtfsDecrementScbCloseCount.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D9850 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD050 (NtfsLookupInFileRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00E26A8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E7340 (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C00F5BB0 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C0104568 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsMapAttributeValue @ 0x1C010DCB0 (NtfsMapAttributeValue.c)
 *     NtOfsFindRecord @ 0x1C0119930 (NtOfsFindRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C01275DC (NtfsDeleteIndexEntry.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129E3C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeallocateMftRecord @ 0x1C012A148 (NtfsDeallocateMftRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C0132CA0 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0133000 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0140EB0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C0143940 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsPurgeCacheSection @ 0x1C015D4CC (NtfsPurgeCacheSection.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C015DF70 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C015FA70 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01614AC (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FBFCC (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C0200C7C (NtfsForceProactiveScan.c)
 *     NtfsRollBackPageFileSize @ 0x1C02214A0 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023928C (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C027E4BC (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C02807E8 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  __int128 *v8; // r12
  __int64 v9; // rdi
  _QWORD *NextChildScb; // rbx
  unsigned int v11; // esi
  unsigned int v12; // ebx
  char v13; // al
  int v14; // r9d
  char v15; // dl
  __int64 v16; // rbx
  char v17; // cl
  PVOID v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  _OWORD *v21; // r8
  int v22; // eax
  __int16 v23; // cx
  __int64 Scb; // rbx
  unsigned __int8 *v25; // rbx
  unsigned __int8 v26; // dl
  void *v27; // rcx
  int v28; // ebx
  __int128 *v29; // rdx
  unsigned int i; // ecx
  unsigned int v31; // ecx
  __int128 *v32; // rax
  int v33; // ecx
  __int64 v34; // rcx
  __int64 v35; // rsi
  __int128 *v36; // rbx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r10
  __int16 v41; // bx
  __int64 v42; // r10
  __int64 v43; // r11
  _QWORD *v44; // rbx
  _QWORD *v45; // rcx
  _QWORD *v46; // rbx
  __int64 v47; // rcx
  _BYTE *v48; // rdi
  __int64 v49; // rax
  _WORD *v50; // rbx
  __int64 v51; // rax
  __int64 v52; // rax
  unsigned int *v53; // rdi
  unsigned int v54; // ecx
  _DWORD *v55; // rsi
  int *v56; // r9
  int v57; // eax
  _QWORD *v58; // rcx
  int v59; // ecx
  _QWORD *v60; // rdx
  __int64 v61; // r8
  bool v62; // zf
  __int64 *v63; // r11
  int v64; // edx
  __int64 *v65; // r8
  __int64 v66; // rcx
  signed __int64 v67; // r10
  bool v68; // zf
  signed __int64 v69; // r9
  __int64 v70; // rdi
  __int64 *v71; // r11
  __int64 *v72; // rdx
  __int64 ***v73; // r10
  __int64 *v74; // rax
  __int64 v75; // r8
  __int64 **v76; // rcx
  __int64 *v77; // r9
  __int64 **v78; // r8
  __int64 **v79; // rdx
  __int64 v80; // r8
  unsigned int v81; // ecx
  size_t v82; // [rsp+38h] [rbp-2A0h]
  char v83; // [rsp+50h] [rbp-288h]
  char v84; // [rsp+51h] [rbp-287h]
  char v85; // [rsp+52h] [rbp-286h]
  char v86; // [rsp+53h] [rbp-285h]
  char v87; // [rsp+54h] [rbp-284h]
  char v88; // [rsp+55h] [rbp-283h]
  char v89; // [rsp+57h] [rbp-281h] BYREF
  char v90; // [rsp+58h] [rbp-280h]
  __int16 v91; // [rsp+59h] [rbp-27Fh]
  _WORD *v92; // [rsp+60h] [rbp-278h]
  bool v93; // [rsp+68h] [rbp-270h]
  int v94; // [rsp+6Ch] [rbp-26Ch]
  unsigned int v95; // [rsp+70h] [rbp-268h]
  BOOL v96; // [rsp+74h] [rbp-264h]
  int v97; // [rsp+78h] [rbp-260h]
  unsigned int v98; // [rsp+7Ch] [rbp-25Ch]
  __int64 v99; // [rsp+80h] [rbp-258h] BYREF
  _WORD *v100; // [rsp+88h] [rbp-250h]
  int v101; // [rsp+90h] [rbp-248h]
  int v102; // [rsp+94h] [rbp-244h]
  int v103; // [rsp+98h] [rbp-240h]
  __int64 v104; // [rsp+A0h] [rbp-238h]
  __int128 v105; // [rsp+B0h] [rbp-228h] BYREF
  PVOID v106[2]; // [rsp+C0h] [rbp-218h]
  PVOID v107[2]; // [rsp+D0h] [rbp-208h]
  __int128 v108; // [rsp+E0h] [rbp-1F8h]
  PVOID v109[2]; // [rsp+F0h] [rbp-1E8h]
  __int64 v110; // [rsp+100h] [rbp-1D8h]
  int v111; // [rsp+110h] [rbp-1C8h] BYREF
  int v112; // [rsp+114h] [rbp-1C4h]
  int v113; // [rsp+118h] [rbp-1C0h]
  int *v114; // [rsp+120h] [rbp-1B8h] BYREF
  PVOID Bcb; // [rsp+128h] [rbp-1B0h] BYREF
  int v116; // [rsp+130h] [rbp-1A8h]
  __int128 *v117; // [rsp+138h] [rbp-1A0h]
  _BYTE *v118; // [rsp+140h] [rbp-198h]
  __int64 v119; // [rsp+148h] [rbp-190h]
  __int128 *v120; // [rsp+150h] [rbp-188h]
  __int64 v121; // [rsp+158h] [rbp-180h]
  _QWORD *v122; // [rsp+160h] [rbp-178h]
  __int64 v123; // [rsp+168h] [rbp-170h]
  __int64 v124; // [rsp+170h] [rbp-168h]
  __int64 v125; // [rsp+178h] [rbp-160h]
  __int64 v126; // [rsp+180h] [rbp-158h]
  __int64 v127; // [rsp+188h] [rbp-150h]
  __int128 v128; // [rsp+190h] [rbp-148h] BYREF
  __int128 v129; // [rsp+1A0h] [rbp-138h] BYREF
  __int128 v130; // [rsp+1B0h] [rbp-128h]
  __int64 v131[2]; // [rsp+1C0h] [rbp-118h] BYREF
  PVOID v132[2]; // [rsp+1D0h] [rbp-108h]
  _OWORD *v133; // [rsp+1E0h] [rbp-F8h]
  __int128 Buffer; // [rsp+1F0h] [rbp-E8h] BYREF
  int v135; // [rsp+200h] [rbp-D8h]
  __int64 v136; // [rsp+204h] [rbp-D4h]
  int v137; // [rsp+20Ch] [rbp-CCh]
  __int128 v138; // [rsp+210h] [rbp-C8h]
  __int128 v139; // [rsp+220h] [rbp-B8h]
  __int128 v140; // [rsp+230h] [rbp-A8h]
  __int64 v141; // [rsp+240h] [rbp-98h]
  _OWORD v142[2]; // [rsp+250h] [rbp-88h] BYREF
  _QWORD v143[2]; // [rsp+270h] [rbp-68h] BYREF
  __int128 v144; // [rsp+280h] [rbp-58h] BYREF
  __int64 v145; // [rsp+290h] [rbp-48h]

  v118 = a4;
  v99 = a3;
  v126 = a1;
  v127 = a2;
  v125 = a6;
  v105 = 0LL;
  *(_OWORD *)v106 = 0LL;
  *(_OWORD *)v107 = 0LL;
  v108 = 0LL;
  *(_OWORD *)v109 = 0LL;
  v110 = 0LL;
  v8 = &v144;
  v120 = &v144;
  v95 = 0;
  *(_OWORD *)v131 = 0LL;
  *(_OWORD *)v132 = 0LL;
  v97 = 0;
  v87 = 0;
  v83 = 0;
  v86 = 0;
  v85 = 0;
  v88 = 0;
  v100 = 0LL;
  v122 = 0LL;
  v84 = 0;
  v89 = 0;
  v91 = 0;
  v123 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  v104 = v9;
  v121 = v9;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v113 = *(_DWORD *)(a2 + 176);
  v112 = *(_DWORD *)(a2 + 180);
  v116 = v112;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
    v92 = NextChildScb;
    if ( NextChildScb )
    {
      do
      {
        if ( *((_DWORD *)NextChildScb + 60) == 128 )
        {
          NtfsTagFileForStorageNotification(
            a1,
            *(_QWORD *)(a1 + 104),
            (__int64)NextChildScb,
            NextChildScb[3],
            (__int64)&v89);
          if ( v89 )
          {
            v123 = NextChildScb[3];
            v122 = NextChildScb;
          }
        }
        NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      }
      while ( NextChildScb );
      v92 = 0LL;
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 312));
  v11 = 1;
  v103 = 1;
  v12 = 0;
LABEL_11:
  if ( v11 <= 3 )
  {
    v94 = 0;
    v105 = 0LL;
    *(_OWORD *)v106 = 0LL;
    *(_OWORD *)v107 = 0LL;
    v108 = 0LL;
    *(_OWORD *)v109 = 0LL;
    v110 = 0LL;
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v105);
    v90 = v13;
    v15 = v107[1] != 0LL;
    v96 = v107[1] != 0LL;
    v93 = v107[1] != 0LL;
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v109[0]) - DWORD2(v108)) <= 0x1000 )
          {
            v11 = 2;
            v103 = 2;
          }
          else
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        if ( v106[0] )
        {
          CcUnpinData(v106[0]);
          v12 = 0;
          v106[0] = 0LL;
        }
        else
        {
          v12 = 0;
        }
        if ( v107[1] )
        {
          CcUnpinData(v107[1]);
          v107[1] = 0LL;
        }
        if ( v109[1] )
        {
          CcUnpinData(v109[1]);
          v109[1] = 0LL;
        }
        v103 = ++v11;
        goto LABEL_11;
      }
      v16 = v105;
      v119 = v105;
      if ( *(_DWORD *)v105 == 192 )
      {
        v17 = 1;
        v83 = 1;
        if ( v11 != 3 )
          goto LABEL_26;
        v129 = 0LL;
        v130 = 0LL;
        memset(v142, 0, sizeof(v142));
        memset(v143, 0, 12);
        v18 = 0LL;
        v101 = 0;
        v114 = 0LL;
        Bcb = 0LL;
        v111 = 0;
        if ( *(_BYTE *)(v105 + 8) )
        {
          if ( *(__int64 *)(v105 + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206413, v14, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B0003264DLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206413LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206413LL);
          }
          NtfsMapAttributeValue(a1, a2, &v114, &v111, &Bcb, &v105);
          v19 = *v114;
          v101 = *v114;
          v18 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v18 = 0LL;
            Bcb = 0LL;
          }
        }
        else
        {
          v114 = (int *)(v105 + *(unsigned __int16 *)(v105 + 20));
          v19 = *v114;
          v101 = *v114;
        }
        LODWORD(v143[0]) = v19;
        *(_QWORD *)((char *)v143 + 4) = *(_QWORD *)(a2 + 8);
        *((_QWORD *)&v129 + 1) = v143;
        LODWORD(v129) = 12;
        *(_QWORD *)&v130 = v18;
        v132[1] = v18;
        v87 = 1;
        v9 = v104;
        if ( (int)NtOfsFindRecord(
                    (_QWORD *)a1,
                    *(_QWORD *)(v104 + 152),
                    (__int64)&v129,
                    (__int64)v142,
                    (__int64)v131,
                    (__int64)v18) < 0 )
          NtfsForceProactiveScan(a1, 4098LL, 0x3C00032695LL, 3489660978LL);
        else
          NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152));
        v15 = v96;
      }
      v17 = v83;
LABEL_26:
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, v15);
              if ( (unsigned int)++v94 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v94 = 0;
              }
              v16 = v105;
              v119 = v105;
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, v15);
            v16 = v105;
            v119 = v105;
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v11 == 3 )
      {
        if ( !*v118 )
          goto LABEL_46;
        if ( !*(_QWORD *)(a2 + 120) && !v17 && !v86 )
          goto LABEL_55;
        if ( !*v118 )
        {
LABEL_46:
          NtfsAcquireExclusiveScbEx(a1, v99, 0);
          *v118 = 1;
        }
        if ( v86 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 160), 0);
          v88 = 1;
        }
        if ( v83 && !v85 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 152), 0);
          v85 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v124 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_55:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v11 == 1 )
        {
          v86 = 1;
        }
        else if ( v11 == 3 )
        {
          v20 = v125;
          if ( v125 )
          {
            *(_BYTE *)(v125 + 72) = 1;
            v21 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            v133 = v21;
            *(_OWORD *)(v20 + 8) = *v21;
            NtfsGetObjectIdExtendedInfo(a1, *(_QWORD *)(a2 + 96), (__int64)v21, (_OWORD *)(v20 + 24));
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v22 = *(_DWORD *)v16;
      if ( v11 == 2 )
      {
        if ( v22 == 128 )
        {
          v23 = *(unsigned __int8 *)(v16 + 9);
          if ( (_BYTE)v23 )
          {
            v128 = 0LL;
            *((_QWORD *)&v128 + 1) = v16 + *(unsigned __int16 *)(v16 + 10);
            LOWORD(v128) = 2 * v23;
            Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v16, (unsigned int)&v128, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (__int64)&v105);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v11 == 3 )
      {
        if ( v22 == 48 )
        {
          v25 = (unsigned __int8 *)(*(unsigned __int16 *)(v16 + 20) + v16);
          if ( a5 )
          {
            if ( (v25[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v25 + 66, 2LL * v25[64]);
                *(_WORD *)a5 = 2 * v25[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              v26 = v25[64];
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v26 )
              {
                v27 = *(void **)(a5 + 24);
                if ( v27 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v27, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                  v26 = v25[64];
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v26, 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v25[64];
                v26 = v25[64];
              }
              memmove(*(void **)(a5 + 24), v25 + 66, 2LL * v26);
              *(_WORD *)(a5 + 16) = 2 * v25[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v99, (int)v25, a2 + 8, 0, 0LL);
        }
        if ( v107[1] )
          v28 = *((_DWORD *)v107[0] + 4);
        else
          v28 = *(_DWORD *)(a2 + 8);
        v102 = v28;
        v29 = v8;
        v117 = v8;
        while ( v29 )
        {
          for ( i = 0; ; ++i )
          {
            v98 = i;
            if ( i >= 4 )
              break;
            if ( *((_DWORD *)v29 + i + 2) == v28 )
            {
              v28 = 0;
              v102 = 0;
              break;
            }
          }
          v29 = *(__int128 **)v29;
          v117 = v29;
        }
        if ( v28 )
        {
          v31 = v95;
          if ( v95 > 3 )
          {
            v32 = (__int128 *)ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v117 = v32;
            *v32 = 0LL;
            *((_QWORD *)v32 + 2) = 0LL;
            *(_QWORD *)v32 = v8;
            v8 = v32;
            v120 = v32;
            v31 = 0;
            v95 = 0;
          }
          *((_DWORD *)v8 + v31 + 2) = v28;
          v95 = v31 + 1;
        }
      }
      else if ( v22 == 16 && v107[1] )
      {
        v33 = (unsigned __int8)v97;
        if ( *(_BYTE *)(v108 + 8) )
          v33 = 1;
        v97 = v33;
        HIBYTE(v91) = v33;
      }
      if ( v107[1] )
      {
        LODWORD(v82) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v82, (__int64)&v105);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)&v105);
      }
      v90 = v13;
      v9 = v104;
      v15 = v96;
    }
  }
  if ( (_BYTE)v97 )
  {
    v105 = 0LL;
    *(_OWORD *)v106 = 0LL;
    *(_OWORD *)v107 = 0LL;
    v108 = 0LL;
    *(_OWORD *)v109 = 0LL;
    v110 = 0LL;
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (__int64)&v105);
    NtfsDeleteAllocationFromRecord(a1, 0);
    NtfsCleanupAttributeContext(v34, &v105);
  }
  v35 = v99;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 312) + 80LL) != v99 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( 1 )
    {
      v98 = v12;
      if ( v12 >= 4 )
        break;
      if ( *((_DWORD *)v8 + v12 + 2) )
        NtfsDeallocateMftRecord(a1, v9);
      ++v12;
    }
    v36 = *(__int128 **)v8;
    v117 = *(__int128 **)v8;
    if ( v8 != &v144 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v36;
    v120 = v36;
    v12 = 0;
  }
  v37 = *(_DWORD *)(a2 + 4);
  if ( (v37 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v37 & 0xFFFFFFEF;
    LOBYTE(v91) = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v83 )
  {
    v38 = *(_QWORD *)(a2 + 320);
    if ( v38 )
    {
      if ( (*(_DWORD *)(v38 + 4) & 1) != 0 )
      {
        v39 = *(_QWORD *)(a2 + 8);
        Buffer = 0LL;
        v137 = 0;
        v138 = 0LL;
        v139 = 0LL;
        v140 = 0LL;
        v141 = 0LL;
        v135 = v112;
        v136 = v39;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 5912), &Buffer);
      }
    }
  }
  if ( v35 )
  {
    v40 = *(_QWORD *)(v35 + 168);
    v99 = MEMORY[0xFFFFF78000000014];
    v41 = *(_WORD *)(*(_QWORD *)(v40 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v40, &v99);
    if ( (v41 & 2) == 0 )
      *(_QWORD *)(v42 + 136) = v43;
    if ( (v41 & 4) == 0 )
      *(_QWORD *)(v42 + 144) = v43;
    if ( (v41 & 1) == 0 )
      *(_QWORD *)(v42 + 192) = v43;
    *(_DWORD *)(v42 + 4) |= 0x10u;
    *(_DWORD *)(v42 + 184) |= 0xA0000010;
  }
  v44 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v45 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v45 == v45 )
    {
LABEL_150:
      v44 = 0LL;
    }
    else
    {
      do
      {
        if ( v44 )
        {
          v46 = (_QWORD *)v44[7];
          if ( v46 == v45 )
            goto LABEL_150;
        }
        else
        {
          v46 = (_QWORD *)*v45;
        }
        v44 = v46 - 7;
      }
      while ( (*((_DWORD *)v44 + 1) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v44 )
      break;
    if ( v44[3] == v35 )
    {
      v48 = v118;
      if ( !*v118 )
      {
        NtfsAcquireExclusiveScbEx(a1, v35, 0);
        *v48 = 1;
      }
      NtfsRemovePrefix(v47, v44);
      if ( (*((_DWORD *)v44 + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(v44[6] + 96LL) + 4976LL, *((unsigned int *)v44 + 46), v44);
        *((_DWORD *)v44 + 46) = 0;
        if ( (*((_DWORD *)v44 + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v44 + 1, 0xFFFFFFDF);
      }
      if ( (*((_DWORD *)v44 + 1) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)v44 + 1, 2u);
      *((_DWORD *)v44 + 45) = 0;
      *((_DWORD *)v44 + 39) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v49 = *(_QWORD *)(a2 + 64);
  v50 = (_WORD *)(v49 - 152);
  if ( v49 == a2 + 64 )
    v50 = 0LL;
  v92 = v50;
  while ( v50 )
  {
    v51 = *((_QWORD *)v50 + 19);
    if ( v51 == a2 + 64 )
    {
      v100 = 0LL;
    }
    else
    {
      v62 = v51 == 152;
      v52 = v51 - 152;
      v100 = (_WORD *)v52;
      if ( !v62 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v52 + 196));
        v84 = 1;
        v50 = v92;
      }
    }
    v53 = (unsigned int *)(v50 + 248);
    v54 = *((_DWORD *)v50 + 124) & 0xFFFFE1FF;
    *((_DWORD *)v50 + 124) = v54;
    v55 = v50 + 120;
    if ( *((_DWORD *)v50 + 60) == 128 && *((_QWORD *)v50 + 73) )
    {
      NtfsDeleteReservedBitmap(v50);
      v54 = *v53;
    }
    if ( (v54 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v50 + 444) || (v54 & 1) != 0 )
        *((_QWORD *)v50 + 56) = 0LL;
      v56 = (int *)(v50 + 92);
      v57 = *((_DWORD *)v50 + 46);
      if ( (v57 & 0x20000) != 0 && *((__int64 *)v50 + 3) > 0 )
      {
        v58 = v50 + 224;
        if ( *((__int64 *)v50 + 56) > 0 )
        {
          if ( (v57 & 0x200) != 0 )
            v50 = v92;
          *v58 = 0LL;
        }
      }
      *((_QWORD *)v50 + 3) = 0LL;
      v59 = *v56;
      if ( (*v56 & 0x200) != 0 )
      {
        v59 = *v56;
        v50 = v92;
      }
      if ( (v59 & 0x20000) != 0 )
      {
        v60 = v50 + 224;
        v61 = *((_QWORD *)v50 + 56);
        if ( v61 >= 0 )
        {
          if ( *((__int64 *)v50 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) )
            {
              if ( (v59 & 0x200) != 0 )
              {
                v62 = v61 == 0;
                goto LABEL_194;
              }
              goto LABEL_196;
            }
            if ( v61 > 0 )
            {
              v62 = (v59 & 0x200) == 0;
              goto LABEL_194;
            }
          }
        }
        else
        {
          v62 = (v59 & 0x200) == 0;
LABEL_194:
          if ( !v62 )
            v50 = v92;
LABEL_196:
          *v60 = 0LL;
        }
      }
      v63 = (__int64 *)(v50 + 20);
      *((_QWORD *)v50 + 5) = 0LL;
      v64 = *v56;
      if ( (*v56 & 0x20000) != 0 && *((__int64 *)v50 + 4) < 0 )
      {
        v65 = (__int64 *)(v50 + 224);
        v66 = 0LL;
        if ( *((__int64 *)v50 + 56) <= 0 )
          v66 = *((_QWORD *)v50 + 56);
        if ( v66 > 0 )
        {
          if ( (v64 & 0x200) != 0 )
          {
            v64 = *v56;
            v50 = v92;
          }
          if ( (v64 & 0x20000) != 0 )
          {
            v67 = *v65;
            if ( *v65 < v66 )
            {
              v68 = (v64 & 0x200) == 0;
LABEL_216:
              if ( !v68 )
                v50 = v92;
              goto LABEL_218;
            }
            if ( *v63 > v66 )
            {
              if ( !*(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) || v66 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v64 & 0x200) != 0 )
                {
                  v68 = v67 == v66;
                  goto LABEL_216;
                }
LABEL_218:
                *v65 = v66;
              }
              else
              {
                v69 = (v66 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v69 < v67 )
                {
                  if ( (v64 & 0x200) != 0 )
                    v50 = v92;
                  *v65 = v69;
                }
              }
            }
          }
          *v63 = v66;
        }
      }
      *((_QWORD *)v50 + 4) = 0LL;
      *v55 = 0;
      *v53 |= 0x40u;
    }
    if ( *(_QWORD *)(*((_QWORD *)v50 + 34) + 16LL) )
      NtfsPurgeCacheSection(a1, v50, 0LL, 0LL, 0);
    if ( v84 )
    {
      NtfsDecrementScbCloseCount(v100);
      v84 = 0;
    }
    v50 = v100;
    v92 = v100;
  }
  v70 = v104;
  if ( *(_DWORD *)(a2 + 260) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v104 + 8440));
    if ( *(_DWORD *)(a2 + 260) )
    {
      v71 = *(__int64 **)(*(_QWORD *)(a2 + 264) + 24LL);
      do
      {
        v72 = v71;
        v73 = (__int64 ***)(v71 + 1);
        v71 = (__int64 *)v71[1];
        v74 = v72 - 2;
        v75 = *(v72 - 2);
        v76 = (__int64 **)*(v72 - 1);
        if ( *(__int64 **)(v75 + 8) != v72 - 2 || *v76 != v74 )
          __fastfail(3u);
        *v76 = (__int64 *)v75;
        *(_QWORD *)(v75 + 8) = v76;
        v77 = (__int64 *)*v72;
        v78 = *v73;
        if ( *(__int64 **)(*v72 + 8) != v72 || *v78 != v72 )
          __fastfail(3u);
        *v78 = v77;
        v77[1] = (__int64)v78;
        --*(_DWORD *)(a2 + 260);
        --*(_DWORD *)(v70 + 8412);
        v79 = (__int64 **)(v70 + 8384);
        v80 = *(_QWORD *)(v70 + 8384);
        if ( *(_QWORD *)(v80 + 8) != v70 + 8384 )
          __fastfail(3u);
        *v74 = v80;
        v74[1] = (__int64)v79;
        *(_QWORD *)(v80 + 8) = v74;
        *v79 = v74;
        v81 = ++*(_DWORD *)(v70 + 8404);
        if ( v81 > *(_DWORD *)(v70 + 8408) )
          *(_DWORD *)(v70 + 8408) = v81;
      }
      while ( v74 != *(__int64 **)(a2 + 264) );
      *(_QWORD *)(a2 + 264) = 0LL;
      *(_BYTE *)(v70 + 8401) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v70 + 8440));
  }
  if ( v106[0] )
  {
    CcUnpinData(v106[0]);
    v106[0] = 0LL;
  }
  if ( v107[1] )
  {
    CcUnpinData(v107[1]);
    v107[1] = 0LL;
  }
  if ( v109[1] )
  {
    CcUnpinData(v109[1]);
    v109[1] = 0LL;
  }
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v85 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v70 + 152) + 168LL), 0);
  if ( v87 && v132[1] )
    CcUnpinData(v132[1]);
  if ( v88 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v70 + 160) + 168LL), 0);
}
