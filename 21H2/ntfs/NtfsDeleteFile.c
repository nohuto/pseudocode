/*
 * XREFs of NtfsDeleteFile @ 0x1C00EB8A0
 * Callers:
 *     NtfsCommonCleanup @ 0x1C012D360 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C0135C58 (NtfsRemoveSupersededTarget.c)
 *     NtfsInitializeRepairLog @ 0x1C01903EC (NtfsInitializeRepairLog.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0283530 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C334 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C000E1C0 (NtfsReleaseFcbEx.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C000FADC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C0016BD4 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C001F2D8 (ExFreeToNPagedLookasideList.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDecrementScbCloseCount @ 0x1C00CB1C8 (NtfsDecrementScbCloseCount.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00D89AC (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E07F0 (NtfsDeleteIndexEntry.c)
 *     NtfsLookupInFileRecord @ 0x1C00E9DA0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00ECBA0 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F2200 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F67C0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0100028 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFindRecord @ 0x1C01125A4 (NtOfsFindRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C011810C (NtfsDeallocateMftRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C0122C50 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C0122FB0 (NtfsRemovePrefix.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsUpdateFileTimestampsFromNonpagedFcb @ 0x1C012D270 (NtfsUpdateFileTimestampsFromNonpagedFcb.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C013C70C (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsPurgeCacheSection @ 0x1C0140620 (NtfsPurgeCacheSection.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0143E80 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsMapAttributeValue @ 0x1C014F3C8 (NtfsMapAttributeValue.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01609B0 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0162790 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0165E2C (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FFA8C (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsForceProactiveScan @ 0x1C020473C (NtfsForceProactiveScan.c)
 *     NtfsRollBackPageFileSize @ 0x1C02251B0 (NtfsRollBackPageFileSize.c)
 *     NtfsUpdateFileQuota @ 0x1C023D3C8 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C0283398 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C02856E4 (NtOfsDeleteRecords.c)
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
  int v21; // eax
  __int16 v22; // cx
  __int64 Scb; // rbx
  unsigned __int8 *v24; // rbx
  unsigned __int8 v25; // dl
  void *v26; // rcx
  int v27; // ebx
  __int128 *v28; // rdx
  unsigned int i; // ecx
  unsigned int v30; // ecx
  __int128 *v31; // rax
  int v32; // ecx
  __int64 v33; // rcx
  __int64 v34; // rsi
  __int128 *v35; // rbx
  int v36; // eax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // r10
  __int16 v40; // bx
  __int64 v41; // r10
  __int64 v42; // r11
  _QWORD *v43; // rbx
  _QWORD *v44; // rcx
  _QWORD *v45; // rbx
  __int64 v46; // rcx
  _BYTE *v47; // rdi
  __int64 v48; // rax
  _WORD *v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rax
  unsigned int *v52; // rdi
  unsigned int v53; // ecx
  _DWORD *v54; // rsi
  int *v55; // r9
  int v56; // eax
  _QWORD *v57; // rcx
  int v58; // ecx
  _QWORD *v59; // rdx
  __int64 v60; // r8
  bool v61; // zf
  __int64 *v62; // r11
  int v63; // edx
  __int64 *v64; // r8
  __int64 v65; // rcx
  signed __int64 v66; // r10
  bool v67; // zf
  signed __int64 v68; // r9
  __int64 v69; // rdi
  __int64 *v70; // r11
  __int64 *v71; // rdx
  __int64 ***v72; // r10
  __int64 *v73; // rax
  __int64 v74; // r8
  __int64 **v75; // rcx
  __int64 *v76; // r9
  __int64 **v77; // r8
  __int64 **v78; // rdx
  __int64 v79; // r8
  unsigned int v80; // ecx
  size_t Size; // [rsp+38h] [rbp-2A0h]
  char v82; // [rsp+50h] [rbp-288h]
  char v83; // [rsp+51h] [rbp-287h]
  char v84; // [rsp+52h] [rbp-286h]
  char v85; // [rsp+53h] [rbp-285h]
  char v86; // [rsp+54h] [rbp-284h]
  char v87; // [rsp+55h] [rbp-283h]
  char v88; // [rsp+57h] [rbp-281h] BYREF
  char v89; // [rsp+58h] [rbp-280h]
  __int16 v90; // [rsp+59h] [rbp-27Fh]
  _WORD *v91; // [rsp+60h] [rbp-278h]
  bool v92; // [rsp+68h] [rbp-270h]
  int v93; // [rsp+6Ch] [rbp-26Ch]
  unsigned int v94; // [rsp+70h] [rbp-268h]
  BOOL v95; // [rsp+74h] [rbp-264h]
  int v96; // [rsp+78h] [rbp-260h]
  unsigned int v97; // [rsp+7Ch] [rbp-25Ch]
  __int64 v98; // [rsp+80h] [rbp-258h] BYREF
  _WORD *v99; // [rsp+88h] [rbp-250h]
  int v100; // [rsp+90h] [rbp-248h]
  int v101; // [rsp+94h] [rbp-244h]
  int v102; // [rsp+98h] [rbp-240h]
  __int64 v103; // [rsp+A0h] [rbp-238h]
  __int64 v104[2]; // [rsp+B0h] [rbp-228h] BYREF
  PVOID v105[2]; // [rsp+C0h] [rbp-218h]
  PVOID v106[2]; // [rsp+D0h] [rbp-208h]
  __int128 v107; // [rsp+E0h] [rbp-1F8h]
  PVOID v108[2]; // [rsp+F0h] [rbp-1E8h]
  __int64 v109; // [rsp+100h] [rbp-1D8h]
  int v110; // [rsp+110h] [rbp-1C8h]
  int v111; // [rsp+114h] [rbp-1C4h]
  int v112; // [rsp+118h] [rbp-1C0h]
  int *v113; // [rsp+120h] [rbp-1B8h]
  PVOID Bcb; // [rsp+128h] [rbp-1B0h] BYREF
  int v115; // [rsp+130h] [rbp-1A8h]
  __int128 *v116; // [rsp+138h] [rbp-1A0h]
  _BYTE *v117; // [rsp+140h] [rbp-198h]
  __int64 v118; // [rsp+148h] [rbp-190h]
  __int128 *v119; // [rsp+150h] [rbp-188h]
  __int64 v120; // [rsp+158h] [rbp-180h]
  _QWORD *v121; // [rsp+160h] [rbp-178h]
  __int64 v122; // [rsp+168h] [rbp-170h]
  __int64 v123; // [rsp+170h] [rbp-168h]
  __int64 v124; // [rsp+178h] [rbp-160h]
  __int64 v125; // [rsp+180h] [rbp-158h]
  __int64 v126; // [rsp+188h] [rbp-150h]
  __int128 v127; // [rsp+190h] [rbp-148h] BYREF
  int v128[4]; // [rsp+1A0h] [rbp-138h] BYREF
  __int128 v129; // [rsp+1B0h] [rbp-128h]
  __int64 v130[2]; // [rsp+1C0h] [rbp-118h] BYREF
  PVOID v131[2]; // [rsp+1D0h] [rbp-108h]
  _OWORD *v132; // [rsp+1E0h] [rbp-F8h]
  __int128 Buffer; // [rsp+1F0h] [rbp-E8h] BYREF
  int v134; // [rsp+200h] [rbp-D8h]
  __int64 v135; // [rsp+204h] [rbp-D4h]
  int v136; // [rsp+20Ch] [rbp-CCh]
  __int128 v137; // [rsp+210h] [rbp-C8h]
  __int128 v138; // [rsp+220h] [rbp-B8h]
  __int128 v139; // [rsp+230h] [rbp-A8h]
  __int64 v140; // [rsp+240h] [rbp-98h]
  __int128 v141; // [rsp+250h] [rbp-88h]
  __int128 v142; // [rsp+260h] [rbp-78h]
  _QWORD v143[2]; // [rsp+270h] [rbp-68h] BYREF
  __int128 v144; // [rsp+280h] [rbp-58h] BYREF
  __int64 v145; // [rsp+290h] [rbp-48h]

  v117 = a4;
  v98 = a3;
  v125 = a1;
  v126 = a2;
  v124 = a6;
  *(_OWORD *)v104 = 0LL;
  *(_OWORD *)v105 = 0LL;
  *(_OWORD *)v106 = 0LL;
  v107 = 0LL;
  *(_OWORD *)v108 = 0LL;
  v109 = 0LL;
  v8 = &v144;
  v119 = &v144;
  v94 = 0;
  *(_OWORD *)v130 = 0LL;
  *(_OWORD *)v131 = 0LL;
  v96 = 0;
  v86 = 0;
  v82 = 0;
  v85 = 0;
  v84 = 0;
  v87 = 0;
  v99 = 0LL;
  v121 = 0LL;
  v83 = 0;
  v88 = 0;
  v90 = 0;
  v122 = 0LL;
  v144 = 0LL;
  v145 = 0LL;
  v9 = *(_QWORD *)(a2 + 96);
  v103 = v9;
  v120 = v9;
  *(_DWORD *)(a1 + 12) |= 0x400u;
  v112 = *(_DWORD *)(a2 + 176);
  v111 = *(_DWORD *)(a2 + 180);
  v115 = v111;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    NextChildScb = NtfsGetNextChildScb(a2, 0LL, 0);
    v91 = NextChildScb;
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
            (__int64)&v88);
          if ( v88 )
          {
            v122 = NextChildScb[3];
            v121 = NextChildScb;
          }
        }
        NextChildScb = NtfsGetNextChildScb(a2, (__int64)NextChildScb, 0);
      }
      while ( NextChildScb );
      v91 = 0LL;
    }
  }
  if ( *(int *)(a2 + 176) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 320));
  v11 = 1;
  v102 = 1;
  v12 = 0;
LABEL_11:
  if ( v11 <= 3 )
  {
    v93 = 0;
    *(_OWORD *)v104 = 0LL;
    *(_OWORD *)v105 = 0LL;
    *(_OWORD *)v106 = 0LL;
    v107 = 0LL;
    *(_OWORD *)v108 = 0LL;
    v109 = 0LL;
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v104);
    v89 = v13;
    v15 = v106[1] != 0LL;
    v95 = v106[1] != 0LL;
    v92 = v106[1] != 0LL;
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v108[0]) - DWORD2(v107)) <= 0x1000 )
          {
            v11 = 2;
            v102 = 2;
          }
          else
          {
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
        if ( v105[0] )
        {
          CcUnpinData(v105[0]);
          v12 = 0;
          v105[0] = 0LL;
        }
        else
        {
          v12 = 0;
        }
        if ( v106[1] )
        {
          CcUnpinData(v106[1]);
          v106[1] = 0LL;
        }
        if ( v108[1] )
        {
          CcUnpinData(v108[1]);
          v108[1] = 0LL;
        }
        v102 = ++v11;
        goto LABEL_11;
      }
      v16 = v104[0];
      v118 = v104[0];
      if ( *(_DWORD *)v104[0] == 192 )
      {
        v17 = 1;
        v82 = 1;
        if ( v11 != 3 )
          goto LABEL_26;
        *(_OWORD *)v128 = 0LL;
        v129 = 0LL;
        v141 = 0LL;
        v142 = 0LL;
        memset(v143, 0, 12);
        v18 = 0LL;
        v100 = 0;
        v113 = 0LL;
        Bcb = 0LL;
        v110 = 0;
        if ( *(_BYTE *)(v104[0] + 8) )
        {
          if ( *(__int64 *)(v104[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 206470, v14, a2 + 8, a2, 0);
            NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032686LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 206470LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206470LL);
          }
          NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v104);
          v19 = *v113;
          v100 = *v113;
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
          v113 = (int *)(v104[0] + *(unsigned __int16 *)(v104[0] + 20));
          v19 = *v113;
          v100 = *v113;
        }
        LODWORD(v143[0]) = v19;
        *(_QWORD *)((char *)v143 + 4) = *(_QWORD *)(a2 + 8);
        *(_QWORD *)&v128[2] = v143;
        v128[0] = 12;
        *(_QWORD *)&v129 = v18;
        v131[1] = v18;
        v86 = 1;
        v9 = v103;
        if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v103 + 152), (int)v128, (__int64)v130, (__int64)v18) < 0 )
          NtfsForceProactiveScan(a1, 4098LL, 0x3C000326CELL, 3489660978LL);
        else
          NtOfsDeleteRecords(a1, *(_QWORD *)(v9 + 152));
        v15 = v95;
      }
      v17 = v82;
LABEL_26:
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v104, 1, v15);
              if ( (unsigned int)++v93 > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v93 = 0;
              }
              v16 = v104[0];
              v118 = v104[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v104, 0, v15);
            v16 = v104[0];
            v118 = v104[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v11 == 3 )
      {
        if ( !*v117 )
          goto LABEL_46;
        if ( !*(_QWORD *)(a2 + 120) && !v17 && !v85 )
          goto LABEL_55;
        if ( !*v117 )
        {
LABEL_46:
          NtfsAcquireExclusiveScbEx(a1, v98, 0);
          *v117 = 1;
        }
        if ( v85 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 160), 0);
          v87 = 1;
        }
        if ( v82 && !v84 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v9 + 152), 0);
          v84 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 120) )
        {
          v123 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_55:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v11 == 1 )
        {
          v85 = 1;
        }
        else if ( v11 == 3 )
        {
          v20 = v124;
          if ( v124 && *(_DWORD *)(v16 + 16) == 16 )
          {
            *(_BYTE *)(v124 + 72) = 1;
            v132 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            *(_OWORD *)(v20 + 8) = *v132;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      v21 = *(_DWORD *)v16;
      if ( v11 == 2 )
      {
        if ( v21 == 128 )
        {
          v22 = *(unsigned __int8 *)(v16 + 9);
          if ( (_BYTE)v22 )
          {
            v127 = 0LL;
            *((_QWORD *)&v127 + 1) = v16 + *(unsigned __int16 *)(v16 + 10);
            LOWORD(v127) = 2 * v22;
            Scb = NtfsCreateScb(a1, a2, *(_DWORD *)v16, (unsigned int)&v127, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v104);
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
        if ( v21 == 48 )
        {
          v24 = (unsigned __int8 *)(*(unsigned __int16 *)(v16 + 20) + v16);
          if ( a5 )
          {
            if ( (v24[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v24 + 66, 2LL * v24[64]);
                *(_WORD *)a5 = 2 * v24[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              v25 = v24[64];
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v25 )
              {
                v26 = *(void **)(a5 + 24);
                if ( v26 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v26, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                  v25 = v24[64];
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * v25, 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v24[64];
                v25 = v24[64];
              }
              memmove(*(void **)(a5 + 24), v24 + 66, 2LL * v25);
              *(_WORD *)(a5 + 16) = 2 * v24[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v98, (int)v24, a2 + 8, 0, 0LL);
        }
        if ( v106[1] )
          v27 = *((_DWORD *)v106[0] + 4);
        else
          v27 = *(_DWORD *)(a2 + 8);
        v101 = v27;
        v28 = v8;
        v116 = v8;
        while ( v28 )
        {
          for ( i = 0; ; ++i )
          {
            v97 = i;
            if ( i >= 4 )
              break;
            if ( *((_DWORD *)v28 + i + 2) == v27 )
            {
              v27 = 0;
              v101 = 0;
              break;
            }
          }
          v28 = *(__int128 **)v28;
          v116 = v28;
        }
        if ( v27 )
        {
          v30 = v94;
          if ( v94 > 3 )
          {
            v31 = (__int128 *)ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v116 = v31;
            *v31 = 0LL;
            *((_QWORD *)v31 + 2) = 0LL;
            *(_QWORD *)v31 = v8;
            v8 = v31;
            v119 = v31;
            v30 = 0;
            v94 = 0;
          }
          *((_DWORD *)v8 + v30 + 2) = v27;
          v94 = v30 + 1;
        }
      }
      else if ( v21 == 16 && v106[1] )
      {
        v32 = (unsigned __int8)v96;
        if ( *(_BYTE *)(v107 + 8) )
          v32 = 1;
        v96 = v32;
        HIBYTE(v90) = v32;
      }
      if ( v106[1] )
      {
        LODWORD(Size) = 0;
        v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v104);
      }
      else
      {
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v104);
      }
      v89 = v13;
      v9 = v103;
      v15 = v95;
    }
  }
  if ( (_BYTE)v96 )
  {
    *(_OWORD *)v104 = 0LL;
    *(_OWORD *)v105 = 0LL;
    *(_OWORD *)v106 = 0LL;
    v107 = 0LL;
    *(_OWORD *)v108 = 0LL;
    v109 = 0LL;
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v104);
    NtfsDeleteAllocationFromRecord(a1, a2, v104, 0, 0);
    NtfsCleanupAttributeContext(v33, v104);
  }
  v34 = v98;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) != v98 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( 1 )
    {
      v97 = v12;
      if ( v12 >= 4 )
        break;
      if ( *((_DWORD *)v8 + v12 + 2) )
        NtfsDeallocateMftRecord(a1, v9);
      ++v12;
    }
    v35 = *(__int128 **)v8;
    v116 = *(__int128 **)v8;
    if ( v8 != &v144 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v35;
    v119 = v35;
    v12 = 0;
  }
  v36 = *(_DWORD *)(a2 + 4);
  if ( (v36 & 0x10) != 0 )
  {
    *(_DWORD *)(a2 + 4) = v36 & 0xFFFFFFEF;
    LOBYTE(v90) = 1;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v82 )
  {
    v37 = *(_QWORD *)(a2 + 328);
    if ( v37 )
    {
      if ( (*(_DWORD *)(v37 + 4) & 1) != 0 )
      {
        v38 = *(_QWORD *)(a2 + 8);
        Buffer = 0LL;
        v136 = 0;
        v137 = 0LL;
        v138 = 0LL;
        v139 = 0LL;
        v140 = 0LL;
        v134 = v111;
        v135 = v38;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v9 + 5912), &Buffer);
      }
    }
  }
  if ( v34 )
  {
    v39 = *(_QWORD *)(v34 + 168);
    v98 = MEMORY[0xFFFFF78000000014];
    v40 = *(_WORD *)(*(_QWORD *)(v39 + 104) + 4LL);
    NtfsUpdateFileTimestampsFromNonpagedFcb(v39, &v98);
    if ( (v40 & 2) == 0 )
      *(_QWORD *)(v41 + 136) = v42;
    if ( (v40 & 4) == 0 )
      *(_QWORD *)(v41 + 144) = v42;
    if ( (v40 & 1) == 0 )
      *(_QWORD *)(v41 + 192) = v42;
    *(_DWORD *)(v41 + 4) |= 0x10u;
    *(_DWORD *)(v41 + 184) |= 0xA0000010;
  }
  v43 = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    v44 = (_QWORD *)(a2 + 48);
    if ( (_QWORD *)*v44 == v44 )
    {
LABEL_151:
      v43 = 0LL;
    }
    else
    {
      do
      {
        if ( v43 )
        {
          v45 = (_QWORD *)v43[7];
          if ( v45 == v44 )
            goto LABEL_151;
        }
        else
        {
          v45 = (_QWORD *)*v44;
        }
        v43 = v45 - 7;
      }
      while ( (*((_DWORD *)v43 + 1) & 2) != 0 );
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    if ( !v43 )
      break;
    if ( v43[3] == v34 )
    {
      v47 = v117;
      if ( !*v117 )
      {
        NtfsAcquireExclusiveScbEx(a1, v34, 0);
        *v47 = 1;
      }
      NtfsRemovePrefix(v46, v43);
      if ( (*((_DWORD *)v43 + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(v43[6] + 96LL) + 4976LL, *((unsigned int *)v43 + 46), v43);
        *((_DWORD *)v43 + 46) = 0;
        if ( (*((_DWORD *)v43 + 1) & 0x20) != 0 )
          _InterlockedAnd((volatile signed __int32 *)v43 + 1, 0xFFFFFFDF);
      }
      if ( (*((_DWORD *)v43 + 1) & 2) == 0 )
        _InterlockedOr((volatile signed __int32 *)v43 + 1, 2u);
      *((_DWORD *)v43 + 45) = 0;
      *((_DWORD *)v43 + 39) = 0;
    }
  }
  *(_DWORD *)(a2 + 184) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v48 = *(_QWORD *)(a2 + 64);
  v49 = (_WORD *)(v48 - 152);
  if ( v48 == a2 + 64 )
    v49 = 0LL;
  v91 = v49;
  while ( v49 )
  {
    v50 = *((_QWORD *)v49 + 19);
    if ( v50 == a2 + 64 )
    {
      v99 = 0LL;
    }
    else
    {
      v61 = v50 == 152;
      v51 = v50 - 152;
      v99 = (_WORD *)v51;
      if ( !v61 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v51 + 196));
        v83 = 1;
        v49 = v91;
      }
    }
    v52 = (unsigned int *)(v49 + 248);
    v53 = *((_DWORD *)v49 + 124) & 0xFFFFE1FF;
    *((_DWORD *)v49 + 124) = v53;
    v54 = v49 + 120;
    if ( *((_DWORD *)v49 + 60) == 128 && *((_QWORD *)v49 + 73) )
    {
      NtfsDeleteReservedBitmap(v49);
      v53 = *v52;
    }
    if ( (v53 & 0x40) == 0 )
    {
      if ( *((_BYTE *)v49 + 444) || (v53 & 1) != 0 )
        *((_QWORD *)v49 + 56) = 0LL;
      v55 = (int *)(v49 + 92);
      v56 = *((_DWORD *)v49 + 46);
      if ( (v56 & 0x20000) != 0 && *((__int64 *)v49 + 3) > 0 )
      {
        v57 = v49 + 224;
        if ( *((__int64 *)v49 + 56) > 0 )
        {
          if ( (v56 & 0x200) != 0 )
            v49 = v91;
          *v57 = 0LL;
        }
      }
      *((_QWORD *)v49 + 3) = 0LL;
      v58 = *v55;
      if ( (*v55 & 0x200) != 0 )
      {
        v58 = *v55;
        v49 = v91;
      }
      if ( (v58 & 0x20000) != 0 )
      {
        v59 = v49 + 224;
        v60 = *((_QWORD *)v49 + 56);
        if ( v60 >= 0 )
        {
          if ( *((__int64 *)v49 + 5) > 0 )
          {
            if ( !*(_QWORD *)(*((_QWORD *)v49 + 34) + 16LL) )
            {
              if ( (v58 & 0x200) != 0 )
              {
                v61 = v60 == 0;
                goto LABEL_195;
              }
              goto LABEL_197;
            }
            if ( v60 > 0 )
            {
              v61 = (v58 & 0x200) == 0;
              goto LABEL_195;
            }
          }
        }
        else
        {
          v61 = (v58 & 0x200) == 0;
LABEL_195:
          if ( !v61 )
            v49 = v91;
LABEL_197:
          *v59 = 0LL;
        }
      }
      v62 = (__int64 *)(v49 + 20);
      *((_QWORD *)v49 + 5) = 0LL;
      v63 = *v55;
      if ( (*v55 & 0x20000) != 0 && *((__int64 *)v49 + 4) < 0 )
      {
        v64 = (__int64 *)(v49 + 224);
        v65 = 0LL;
        if ( *((__int64 *)v49 + 56) <= 0 )
          v65 = *((_QWORD *)v49 + 56);
        if ( v65 > 0 )
        {
          if ( (v63 & 0x200) != 0 )
          {
            v63 = *v55;
            v49 = v91;
          }
          if ( (v63 & 0x20000) != 0 )
          {
            v66 = *v64;
            if ( *v64 < v65 )
            {
              v67 = (v63 & 0x200) == 0;
LABEL_217:
              if ( !v67 )
                v49 = v91;
              goto LABEL_219;
            }
            if ( *v62 > v65 )
            {
              if ( !*(_QWORD *)(*((_QWORD *)v49 + 34) + 16LL) || v65 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v63 & 0x200) != 0 )
                {
                  v67 = v66 == v65;
                  goto LABEL_217;
                }
LABEL_219:
                *v64 = v65;
              }
              else
              {
                v68 = (v65 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v68 < v66 )
                {
                  if ( (v63 & 0x200) != 0 )
                    v49 = v91;
                  *v64 = v68;
                }
              }
            }
          }
          *v62 = v65;
        }
      }
      *((_QWORD *)v49 + 4) = 0LL;
      *v54 = 0;
      *v52 |= 0x40u;
    }
    if ( *(_QWORD *)(*((_QWORD *)v49 + 34) + 16LL) )
      NtfsPurgeCacheSection(a1, v49, 0LL, 0LL, 0);
    if ( v83 )
    {
      NtfsDecrementScbCloseCount(v99);
      v83 = 0;
    }
    v49 = v99;
    v91 = v99;
  }
  v69 = v103;
  if ( *(_DWORD *)(a2 + 268) )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v103 + 8440));
    if ( *(_DWORD *)(a2 + 268) )
    {
      v70 = *(__int64 **)(*(_QWORD *)(a2 + 272) + 24LL);
      do
      {
        v71 = v70;
        v72 = (__int64 ***)(v70 + 1);
        v70 = (__int64 *)v70[1];
        v73 = v71 - 2;
        v74 = *(v71 - 2);
        v75 = (__int64 **)*(v71 - 1);
        if ( *(__int64 **)(v74 + 8) != v71 - 2 || *v75 != v73 )
          __fastfail(3u);
        *v75 = (__int64 *)v74;
        *(_QWORD *)(v74 + 8) = v75;
        v76 = (__int64 *)*v71;
        v77 = *v72;
        if ( *(__int64 **)(*v71 + 8) != v71 || *v77 != v71 )
          __fastfail(3u);
        *v77 = v76;
        v76[1] = (__int64)v77;
        --*(_DWORD *)(a2 + 268);
        --*(_DWORD *)(v69 + 8412);
        v78 = (__int64 **)(v69 + 8384);
        v79 = *(_QWORD *)(v69 + 8384);
        if ( *(_QWORD *)(v79 + 8) != v69 + 8384 )
          __fastfail(3u);
        *v73 = v79;
        v73[1] = (__int64)v78;
        *(_QWORD *)(v79 + 8) = v73;
        *v78 = v73;
        v80 = ++*(_DWORD *)(v69 + 8404);
        if ( v80 > *(_DWORD *)(v69 + 8408) )
          *(_DWORD *)(v69 + 8408) = v80;
      }
      while ( v73 != *(__int64 **)(a2 + 272) );
      *(_QWORD *)(a2 + 272) = 0LL;
      *(_BYTE *)(v69 + 8401) = 1;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v69 + 8440));
  }
  if ( v105[0] )
  {
    CcUnpinData(v105[0]);
    v105[0] = 0LL;
  }
  if ( v106[1] )
  {
    CcUnpinData(v106[1]);
    v106[1] = 0LL;
  }
  if ( v108[1] )
  {
    CcUnpinData(v108[1]);
    v108[1] = 0LL;
  }
  *(_DWORD *)(a1 + 12) &= ~0x400u;
  if ( v84 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v69 + 152) + 168LL), 0);
  if ( v86 && v131[1] )
    CcUnpinData(v131[1]);
  if ( v87 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v69 + 160) + 168LL), 0);
}
