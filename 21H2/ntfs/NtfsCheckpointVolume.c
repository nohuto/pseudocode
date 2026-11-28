/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00F7100
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004BF98 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C004C590 (NtfsPurgeLogFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CF404 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C014E3F0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0162860 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0169FD8 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C01A19F0 (NtfsMountVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0209B80 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C0233B88 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C0254BF0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001F18 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0005E80 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C000623C (NtfsAllocateRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000A850 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C000AA34 (InitializeNewTable.c)
 *     NtfsReleaseVcb @ 0x1C000F680 (NtfsReleaseVcb.c)
 *     NtfsCalculateNamedBytes @ 0x1C001D708 (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C001D770 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001D864 (NtfsFreeRestartTableIndex.c)
 *     NtfsQueryLogFileUsage @ 0x1C001FC80 (NtfsQueryLogFileUsage.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0022E8C (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C0022F08 (NtfsAcquireResourceShared.c)
 *     NtfsFlushDiskCache @ 0x1C0027D30 (NtfsFlushDiskCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0031D90 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C0033CA0 (__security_check_cookie.c)
 *     Feature_4184493371__private_IsEnabledDeviceUsage @ 0x1C003540C (Feature_4184493371__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00369C0 (memmove.c)
 *     memset @ 0x1C0036C80 (memset.c)
 *     WPP_SF_qq @ 0x1C0043498 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0044CF0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0044E00 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C00455E0 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C004BD44 (McTemplateK0phh_EtwWriteTransfer.c)
 *     WPP_SF_qdd @ 0x1C004C6EC (WPP_SF_qdd.c)
 *     NtfsWriteLog @ 0x1C00F4500 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00F5620 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00F66E0 (LfsQueryLastLsn.c)
 *     NtfsAcquireSharedVcb @ 0x1C00FE720 (NtfsAcquireSharedVcb.c)
 *     NtfsFspCloseInternal @ 0x1C0102CD0 (NtfsFspCloseInternal.c)
 *     NtfsCommitCurrentTransaction @ 0x1C010AE20 (NtfsCommitCurrentTransaction.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C0111318 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsFlushLsnStreams @ 0x1C01449FC (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C0144C20 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C0144C60 (NtfsGetFirstRestartTable.c)
 *     LfsWriteRestartArea @ 0x1C0144EE0 (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C0146234 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C014684C (LfsSetDurableLsn.c)
 *     NtfsTrimUsnJournal @ 0x1C014D1A8 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C014D2B0 (NtfsAcquireScbForLazyWrite.c)
 *     LfsResetUndoTotal @ 0x1C0155D10 (LfsResetUndoTotal.c)
 *     NtfsAcquireAllFiles @ 0x1C0159D10 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015A028 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C015A4B0 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsReleaseAllFiles @ 0x1C015A6BC (NtfsReleaseAllFiles.c)
 *     NtfsInitializeRestartTable @ 0x1C015D834 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C015E0E0 (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C0166958 (NtfsFlushVolume.c)
 *     LfsGetActiveLsnRange @ 0x1C01867A8 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01B0210 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *Context1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  char v7; // si
  __int64 v11; // rdx
  DWORD LowPart; // eax
  char v13; // bl
  int v14; // edi
  int v16; // edi
  NTSTATUS v17; // esi
  char v18; // r13
  signed __int64 v19; // rax
  int v20; // r8d
  bool v21; // bl
  int v22; // r9d
  PDEVICE_OBJECT v23; // rcx
  int v24; // eax
  PDEVICE_OBJECT v25; // rcx
  _OWORD *v26; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // r9
  const EVENT_DESCRIPTOR *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // r9d
  __int64 LastLsn; // rdi
  __int64 v37; // r8
  char v38; // r13
  int v39; // r9d
  __int64 v40; // r12
  PDEVICE_OBJECT v41; // rcx
  __int64 v42; // r9
  __int16 v43; // r12
  int v44; // r8d
  __int64 i; // rbx
  _QWORD *v46; // rcx
  __int64 v47; // rdx
  _QWORD *v48; // rax
  unsigned int v49; // ebx
  __int64 v50; // rsi
  __int64 v51; // r15
  PVOID v52; // rbx
  __int64 FirstRestartTable; // rax
  __int64 v54; // rcx
  unsigned __int16 *v55; // rax
  unsigned int v56; // eax
  int v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // r8
  __int64 NextRestartTable; // rax
  __int64 v61; // rcx
  __int64 v62; // rbx
  unsigned int v63; // eax
  int v64; // r8d
  unsigned __int16 v65; // dx
  char v66; // di
  __int64 v67; // rbx
  unsigned __int16 *v68; // rdx
  __int64 v69; // rcx
  LARGE_INTEGER v70; // rdx
  ULONG v71; // edi
  int v72; // r8d
  char v73; // si
  __int64 v74; // rsi
  char v75; // r12
  unsigned __int16 *v76; // r11
  __int64 v77; // r15
  unsigned __int16 *v78; // r8
  __int64 v79; // rdx
  __int64 v80; // rax
  __int64 v81; // rax
  unsigned int v82; // r12d
  __int64 v83; // r13
  _QWORD *v84; // rsi
  char v85; // r9
  __int64 v86; // rcx
  __int64 v87; // rdx
  unsigned int j; // eax
  unsigned int v89; // eax
  __int64 v90; // r8
  __int64 v91; // rdx
  __int64 v92; // r9
  __int16 v93; // si
  __int64 v94; // rbx
  __int64 v95; // rax
  unsigned __int16 v96; // dx
  unsigned int v97; // ecx
  unsigned int v98; // r12d
  _WORD *v99; // r15
  __int64 v100; // rsi
  char v101; // al
  __int64 v102; // rax
  unsigned __int16 *v103; // r9
  __int64 v104; // r10
  _DWORD *v105; // r8
  int k; // edx
  __int64 *v107; // r9
  int v108; // eax
  int v109; // r10d
  unsigned int v110; // r12d
  unsigned __int16 *v111; // r15
  unsigned __int16 *v112; // rdx
  unsigned int m; // ecx
  __int64 v114; // r13
  unsigned int v115; // r12d
  unsigned __int16 *v116; // rdx
  __int64 v117; // rcx
  __int64 v118; // rcx
  __int64 v119; // rdx
  __int64 v120; // r8
  __int64 v121; // rax
  char v122; // bl
  const EVENT_DESCRIPTOR *v123; // rdx
  __int64 v124; // rdx
  __int64 v125; // rbx
  __int64 v126; // r12
  int v127; // r8d
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-4F8h]
  PLONGLONG v129; // [rsp+28h] [rbp-4F0h]
  char v130; // [rsp+70h] [rbp-4A8h] BYREF
  char v131; // [rsp+71h] [rbp-4A7h]
  char v132; // [rsp+72h] [rbp-4A6h]
  char v133; // [rsp+73h] [rbp-4A5h]
  char v134; // [rsp+74h] [rbp-4A4h]
  bool v135; // [rsp+75h] [rbp-4A3h]
  char v136; // [rsp+76h] [rbp-4A2h]
  unsigned __int16 v137; // [rsp+78h] [rbp-4A0h] BYREF
  int v138[2]; // [rsp+80h] [rbp-498h]
  char v139; // [rsp+88h] [rbp-490h]
  char v140; // [rsp+89h] [rbp-48Fh]
  int v141; // [rsp+8Ch] [rbp-48Ch]
  unsigned int v142; // [rsp+90h] [rbp-488h]
  int v143; // [rsp+94h] [rbp-484h] BYREF
  __int64 v144; // [rsp+98h] [rbp-480h]
  unsigned int v145; // [rsp+A0h] [rbp-478h]
  unsigned int RestartTableIndex; // [rsp+A8h] [rbp-470h] BYREF
  DWORD v147; // [rsp+ACh] [rbp-46Ch]
  KPRIORITY Priority; // [rsp+B0h] [rbp-468h]
  PVOID PoolWithTag; // [rsp+B8h] [rbp-460h]
  __int64 v150; // [rsp+C0h] [rbp-458h]
  unsigned int v151; // [rsp+C8h] [rbp-450h]
  unsigned int v152; // [rsp+CCh] [rbp-44Ch]
  __int64 v153; // [rsp+D0h] [rbp-448h]
  PVOID P; // [rsp+D8h] [rbp-440h]
  __int128 Context2; // [rsp+E0h] [rbp-438h] BYREF
  PVOID Object[2]; // [rsp+F0h] [rbp-428h]
  __int128 v157; // [rsp+100h] [rbp-418h]
  __int64 v158; // [rsp+110h] [rbp-408h]
  LARGE_INTEGER FileOffset; // [rsp+118h] [rbp-400h] BYREF
  __int64 v160; // [rsp+120h] [rbp-3F8h]
  PVOID QuadPart; // [rsp+128h] [rbp-3F0h]
  int v162[2]; // [rsp+130h] [rbp-3E8h] BYREF
  int v163[2]; // [rsp+138h] [rbp-3E0h] BYREF
  unsigned __int16 *v164; // [rsp+140h] [rbp-3D8h]
  __int64 v165; // [rsp+148h] [rbp-3D0h]
  _DWORD *v166; // [rsp+150h] [rbp-3C8h]
  __int64 v167; // [rsp+158h] [rbp-3C0h]
  unsigned int v168; // [rsp+160h] [rbp-3B8h]
  __int64 v169; // [rsp+168h] [rbp-3B0h]
  __int64 v170; // [rsp+170h] [rbp-3A8h] BYREF
  _WORD *v171; // [rsp+178h] [rbp-3A0h]
  __int64 v172; // [rsp+180h] [rbp-398h]
  __int64 v173; // [rsp+188h] [rbp-390h]
  int v174; // [rsp+190h] [rbp-388h] BYREF
  __int64 v175; // [rsp+198h] [rbp-380h]
  unsigned __int16 *v176; // [rsp+1A0h] [rbp-378h]
  __int64 v177; // [rsp+1A8h] [rbp-370h]
  int IsEnabledDeviceUsage; // [rsp+1B0h] [rbp-368h]
  _QWORD *v179; // [rsp+1B8h] [rbp-360h]
  __int64 v180; // [rsp+1C0h] [rbp-358h]
  _QWORD v181[3]; // [rsp+1C8h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+1E0h] [rbp-338h] BYREF
  _QWORD v183[28]; // [rsp+1F0h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+2D0h] [rbp-248h] BYREF
  __int128 v185; // [rsp+3D0h] [rbp-148h] BYREF
  __int128 v186; // [rsp+3E0h] [rbp-138h]
  __int128 v187; // [rsp+3F0h] [rbp-128h]
  __int128 v188; // [rsp+400h] [rbp-118h]
  __int128 v189; // [rsp+410h] [rbp-108h]
  __int128 v190; // [rsp+420h] [rbp-F8h]
  __int128 v191; // [rsp+430h] [rbp-E8h]
  _OWORD v192[2]; // [rsp+440h] [rbp-D8h] BYREF
  __int128 v193; // [rsp+460h] [rbp-B8h] BYREF
  __int64 v194; // [rsp+470h] [rbp-A8h] BYREF
  _OWORD v195[2]; // [rsp+480h] [rbp-98h] BYREF
  __int128 v196; // [rsp+4A0h] [rbp-78h]
  __int128 v197; // [rsp+4B0h] [rbp-68h]
  __int128 v198; // [rsp+4C0h] [rbp-58h]

  v7 = a4;
  *(_QWORD *)v138 = Context1;
  v166 = Context1;
  v153 = a2;
  v185 = 0LL;
  v186 = 0LL;
  v187 = 0LL;
  v188 = 0LL;
  v189 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  memset(v183, 0, sizeof(v183));
  v150 = 0LL;
  P = 0LL;
  v171 = 0LL;
  v164 = 0LL;
  v165 = 0LL;
  PoolWithTag = 0LL;
  LowPart = NtfsLarge0.LowPart;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v167 = 0LL;
  v145 = 0;
  v169 = 0LL;
  v133 = 0;
  v130 = 0;
  v132 = 0;
  v134 = 0;
  LOBYTE(LowPart) = 0;
  v147 = LowPart;
  v136 = 0;
  v131 = 0;
  v13 = 0;
  v137 = 0;
  v143 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !v7 )
  {
    if ( (Context1[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v158 = MEMORY[0xFFFFF78000000320];
      if ( (dword_1C0097870 & 1) == 0 || (unsigned int)dword_1C0097050 * v158 > 300000000 )
        NtfsLockUnlockSystemFilePages((__int64)Context1, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8401) )
      NtfsFspCloseInternal(0, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v18 = a6;
    goto LABEL_68;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  v14 = *(_DWORD *)(a2 + 572);
  if ( (v14 & 0x12) == 0 )
  {
LABEL_18:
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) != 0 )
    {
      v18 = a6;
      if ( (a6 & 0xC) != 0 || !v7 || a7 == *(_QWORD *)(a2 + 824) || (v14 & 0x24) == 0 )
      {
        if ( (Context1[4] & 0x200) == 0 )
          goto LABEL_33;
        v19 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7440), 0LL);
        if ( !v19 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (Context1[4] & 0x100000) == 0 )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              a2);
          }
          goto LABEL_33;
        }
        if ( (Context1[4] & 0x400) != 0 && v19 <= MEMORY[0xFFFFF78000000320] )
        {
LABEL_33:
          *(_DWORD *)(a2 + 572) |= 0x12u;
          *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
          KeClearEvent((PRKEVENT)(a2 + 632));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          if ( NtfsLWWaitLogThreshold && !v7 && (Context1[4] & 0x200) != 0 )
          {
            NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), &v137);
            v13 = 1;
            v139 = 1;
            v11 = v137;
            if ( v137 >= (unsigned int)NtfsLWWaitLogThreshold )
            {
              v135 = 0;
              v20 = *(_DWORD *)(a2 + 4892) + 1;
              *(_DWORD *)(a2 + 4892) = v20;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (Context1[4] & 0x100000) == 0 )
              {
                LODWORD(v129) = v20;
                WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
              }
              v21 = (Context1[4] & 0x40000000) != 0
                 || (*(_DWORD *)(*((_QWORD *)Context1 + 17) + 16LL) & 0x40000000) != 0
                 || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168));
              v135 = v21;
              _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
              if ( v21 )
              {
                NtfsReleaseVcb((__int64)Context1, a2);
                NtfsAcquireSharedVcb(Context1, a2, 0LL);
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v130 = 1;
              LOBYTE(v22) = 1;
              NtfsFlushLsnStreams((_DWORD)Context1, a2, 0, v22, (__int64)&v130);
              if ( v130 )
              {
                ExReleaseResourceLite((PERESOURCE)(a2 + 832));
                v130 = 0;
              }
              v23 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (Context1[4] & 0x100000) == 0 )
              {
                WPP_SF_q(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xDu,
                  (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                  a2);
              }
              if ( v21 )
              {
                NtfsReleaseVcb((__int64)Context1, a2);
                NtfsAcquireExclusiveVcb(Context1, a2, 0LL);
              }
              _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
              if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
              {
                NtfsReleaseCheckpointSynchronization((__int64)v23, a2, 19);
                return;
              }
              v13 = v139;
            }
          }
          else
          {
            v13 = 0;
          }
          if ( v7 )
          {
            Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
            v24 = (unsigned __int8)v147;
            if ( Priority != 16 )
              v24 = 1;
            v147 = v24;
            v136 = v24;
          }
LABEL_68:
          if ( a3 )
          {
            if ( v7 )
            {
              v145 = 1;
              if ( (v18 & 4) != 0 )
              {
                v11 = v18 & 8 | 3u;
                v145 = v18 & 8 | 3;
                if ( (dword_1C0097350 & 0x1000) != 0 )
                {
                  v11 = v18 & 8 | 7u;
                  v145 = v18 & 8 | 7;
                }
              }
            }
          }
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (!Context1 || (Context1[4] & 0x100000) == 0) )
          {
            WPP_SF_q(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
              a2);
          }
          if ( Context1 && (v26 = (_OWORD *)*((_QWORD *)Context1 + 14)) != 0LL )
          {
            *(_OWORD *)&Resource[232] = *v26;
            ActivityIdThread = &Resource[232];
            v28 = &Resource[232];
          }
          else
          {
            ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v25);
            if ( ActivityIdThread )
            {
              *(_OWORD *)&Resource[232] = *ActivityIdThread;
              v28 = &Resource[232];
              *(_QWORD *)&Resource[224] = &Resource[232];
              goto LABEL_86;
            }
            v28 = 0LL;
          }
          *(_QWORD *)&Resource[224] = ActivityIdThread;
LABEL_86:
          v177 = IoSetActivityIdThread(v28, v11);
          if ( (Microsoft_Windows_NtfsEnableBits & 0xC000) == 0 )
            goto LABEL_95;
          if ( !v13 )
            NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), &v137);
          if ( v7 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
              goto LABEL_95;
            v31 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
          }
          else
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
              goto LABEL_95;
            v31 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
          }
          McTemplateK0phh_EtwWriteTransfer(
            v29,
            v31,
            *(const GUID **)&Resource[224],
            v30,
            *((_WORD *)Context1 + 192),
            v137);
LABEL_95:
          v142 = 0;
          v32 = *(_QWORD *)(a2 + 40);
          if ( v32 )
          {
            NtfsAcquireResourceShared(v29, v32, 1u);
            ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
            v33 = *(_QWORD *)(a2 + 1976);
            if ( v33 == a2 + 1976 )
              v173 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
            else
              v173 = *(_QWORD *)(*(_QWORD *)(v33 - 24) + 288LL);
            v169 = v173;
            ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
            v34 = *(_QWORD *)(a2 + 40);
            if ( *(_WORD *)v34 == 1794 )
              ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v34 + 104) + 64LL));
            else
              ExReleaseResourceLite(*(PERESOURCE *)(v34 + 8));
          }
          else
          {
            v173 = v169;
          }
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
          v132 = 1;
          if ( (v18 & 1) != 0 )
          {
            v170 = 0LL;
            RestartTableIndex = 0;
            memset(v192, 0, sizeof(v192));
            v193 = 0LL;
            v194 = 0LL;
            v181[0] = v192;
            v181[1] = 56LL;
            RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1064);
            v170 = 0LL;
            LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v193 + 8, &v194);
            LfsWrite(
              *(_QWORD *)(a2 + 232),
              1,
              (int)v181,
              v35,
              (__int64)&RestartTableIndex,
              v170,
              v170,
              0,
              v18 & 3,
              0LL,
              (__int64)&v170);
            NtfsFreeRestartTableIndex(a2 + 1064, RestartTableIndex);
            NtfsCommitCurrentTransaction(Context1);
          }
          LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
          *((_QWORD *)&v185 + 1) = LastLsn;
          v160 = LastLsn;
          v150 = LastLsn;
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v38 = 0;
          v132 = 0;
          if ( a4 )
          {
            v39 = *(_DWORD *)(a2 + 4872) + 1;
            *(_DWORD *)(a2 + 4872) = v39;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[4] & 0x100000) == 0) )
            {
              LODWORD(Timeout) = v39;
              WPP_SF_qD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0xFu,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                a2,
                Timeout,
                v129);
            }
            if ( a5 )
            {
              v40 = *(_QWORD *)v138;
              NtfsAcquireAllFiles(*(_QWORD *)v138, a2, 7LL);
              v134 = 1;
            }
            else
            {
              LOBYTE(v37) = 1;
              NtfsAcquireSharedVcb(*(_QWORD *)v138, a2, v37);
              v131 = 1;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              *(_BYTE *)(a2 + 1281) = 1;
              v43 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
              if ( v43 )
                KeClearEvent((PRKEVENT)(a2 + 5376));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              if ( v43 )
                KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
              v40 = *(_QWORD *)v138;
            }
            if ( (*(_DWORD *)(a2 + 4) & 1) != 0 )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
              v130 = 1;
              LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
              if ( a5 )
              {
                NtfsFlushVolume(v40, a2, 1LL);
                for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, i) )
                  NtfsFreeAttributeEntry(a2, i);
              }
              else
              {
                LOBYTE(v44) = 1;
                NtfsFlushLsnStreams(v40, a2, v44, 0, (__int64)&v130);
              }
              *(_DWORD *)(a2 + 572) |= 4u;
              while ( 1 )
              {
                v46 = *(_QWORD **)(a2 + 4936);
                if ( v46 == (_QWORD *)(a2 + 4936) )
                  break;
                v47 = *v46;
                v48 = (_QWORD *)v46[1];
                if ( *(_QWORD **)(*v46 + 8LL) != v46 || (_QWORD *)*v48 != v46 )
                  __fastfail(3u);
                *v48 = v47;
                *(_QWORD *)(v47 + 8) = v48;
                ExFreePoolWithTag(v46, 0);
              }
              v49 = 1;
              if ( *(_DWORD *)(a2 + 4900) > 1u )
                v49 = *(_DWORD *)(a2 + 4900);
              v38 = 0;
              InitializeNewTable(0x28u, 8u, v49 >= 2, (__int64)v183);
              v50 = v183[26];
              v165 = v183[26];
              if ( v49 < 2 )
                InitializeNewTable(0x28u, 5u, 0, (__int64)v183);
              else
                InitializeNewTable(0x30u, 5u, 1u, (__int64)v183);
              v51 = v183[26];
              PoolWithTag = (PVOID)v183[26];
              ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
              *(_QWORD *)(a2 + 1040) = v50;
              v165 = 0LL;
              if ( v49 != *(_DWORD *)(a2 + 4900) )
                NtfsUpdateOatVersion(a2, v49);
              NtfsCommitCurrentTransaction(v40);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v132 = 1;
              ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
              *(_QWORD *)(a2 + 1272) = v51;
              PoolWithTag = 0LL;
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              v132 = 0;
              *((_QWORD *)&v185 + 1) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
              v52 = QuadPart;
LABEL_345:
              if ( v52 )
              {
                if ( (__int64)v52 < LastLsn )
                  LastLsn = (__int64)v52;
                v160 = LastLsn;
              }
              *(_QWORD *)&v185 = *(unsigned int *)(a2 + 4900);
              *((_QWORD *)&v189 + 1) = *(_QWORD *)(a2 + 1320);
              *(_QWORD *)&v190 = *(unsigned int *)(a2 + 356);
              *((_QWORD *)&v190 + 1) = *(_QWORD *)(a2 + 1944);
              *(_QWORD *)&v191 = *(_QWORD *)(a2 + 1952);
              v167 = *(_QWORD *)(a2 + 40);
              if ( v167 )
              {
                v121 = v173;
                *(_QWORD *)(a2 + 1936) = v173;
                *(_QWORD *)&v189 = v121;
              }
              *(_QWORD *)(a2 + 824) = LastLsn;
              *(_QWORD *)(a2 + 1056) = LastLsn;
              *((_QWORD *)&v191 + 1) = LastLsn;
              LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 112LL, &v185, v145, a2 + 824);
              v74 = *(_QWORD *)v138;
              if ( (*(_DWORD *)(*(_QWORD *)v138 + 16LL) & 0x200) != 0 )
              {
                _InterlockedExchange64((volatile __int64 *)(a2 + 7440), qword_1C0097720);
                v38 = v132;
              }
              v75 = a4;
              if ( a4 )
              {
                *(_DWORD *)(a2 + 4864) = *(_DWORD *)(a2 + 4860);
                *(_DWORD *)(a2 + 4868) = 0;
                *(_QWORD *)(a2 + 1336) = 0LL;
                *(_QWORD *)(a2 + 1056) = *(_QWORD *)(a2 + 824);
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
                *(_DWORD *)(a2 + 5408) = 32;
              }
              *(_QWORD *)(a2 + 1304) = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
              v164 = 0LL;
              v165 = 0LL;
              goto LABEL_356;
            }
LABEL_226:
            v74 = *(_QWORD *)v138;
            v75 = a4;
LABEL_356:
            v66 = v130;
LABEL_357:
            if ( v133 )
              NtfsFreeRestartTable((PERESOURCE)Resource);
            if ( v66 )
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            if ( v38 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            }
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( PoolWithTag )
              ExFreePoolWithTag(PoolWithTag, 0);
            if ( *(_DWORD *)(v74 + 24) )
            {
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              NtfsFreeRestartTableIndex(a2 + 1064, *(_DWORD *)(v74 + 24));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              *(_DWORD *)(v74 + 24) = 0;
            }
            if ( v134 )
              NtfsReleaseAllFiles(v74, a2, 6LL);
            if ( v131 )
            {
              if ( v75 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
                *(_BYTE *)(a2 + 1281) = 0;
                ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              }
              NtfsReleaseVcb(v74, a2);
              v131 = 0;
            }
            v122 = a3;
            if ( !a3 && (!v167 || v75) )
              NtfsReleaseCheckpointSynchronization((__int64)v41, a2, 19);
            if ( (_BYTE)v147 )
              KeSetPriorityThread(KeGetCurrentThread(), Priority);
            if ( v75 )
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
                goto LABEL_387;
              v123 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
            }
            else
            {
              if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
                goto LABEL_387;
              v123 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
            }
            LODWORD(Timeout) = v143;
            McTemplateK0pq_EtwWriteTransfer((__int64)v41, v123, *(const GUID **)&Resource[224], v42, (__int64)Timeout);
LABEL_387:
            IoClearActivityIdThread(v177);
            if ( a3 )
              goto LABEL_392;
            if ( !v131 )
              v131 = NtfsAcquireSharedVcb(v74, a2, 0LL);
            if ( v131 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
            {
LABEL_392:
              v125 = IoSetActivityIdThread(*(_QWORD *)&Resource[224], v124);
              NtfsFreeRecentlyDeallocated(v74);
              IoClearActivityIdThread(v125);
              v122 = a3;
            }
            if ( v131 )
            {
              NtfsReleaseVcb(v74, a2);
              v131 = 0;
            }
            if ( !v75 && v167 && !v122 )
              NtfsTrimUsnJournal(v74, *(_QWORD *)(a2 + 40), 0LL, 0LL);
            return;
          }
          Context2 = 0LL;
          *(_OWORD *)Object = 0LL;
          v157 = 0LL;
          v144 = 0LL;
          v141 = 0;
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
          ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
          v132 = 1;
          FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
          v172 = FirstRestartTable;
          while ( FirstRestartTable )
          {
            v54 = *(_QWORD *)(FirstRestartTable + 8);
            if ( v54 )
            {
              if ( v54 < LastLsn )
                LastLsn = *(_QWORD *)(FirstRestartTable + 8);
              v160 = LastLsn;
            }
            FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, FirstRestartTable);
            v172 = FirstRestartTable;
          }
          if ( *(_DWORD *)(a2 + 1296) )
          {
            if ( *(_QWORD *)(a2 + 1288) < LastLsn )
              LastLsn = *(_QWORD *)(a2 + 1288);
            v160 = LastLsn;
          }
          v150 = LastLsn;
          v55 = *(unsigned __int16 **)(a2 + 1272);
          if ( v55[2] )
          {
            PoolWithTag = ExAllocatePoolWithTag(
                            (POOL_TYPE)(PoolType | 0x10),
                            *v55 * (unsigned int)v55[1] + 24,
                            0x4C46744Eu);
            memmove(
              PoolWithTag,
              *(const void **)(a2 + 1272),
              **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
            + 24);
            HIDWORD(v188) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL)
                          + 24;
          }
          ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
          v132 = 0;
          v56 = *(_DWORD *)(a2 + 4900);
          v57 = 44;
          if ( v56 )
            v57 = 40;
          NtfsInitializeRestartTable(
            v57 + 8 * *(_DWORD *)(a2 + 404) - 8,
            *(_DWORD *)(a2 + 5408),
            v56 >= 2,
            0,
            (PERESOURCE)Resource);
          ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
          v133 = 1;
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v130 = 1;
          if ( *(_DWORD *)(a2 + 4900) < 2u )
            v142 = NtfsCalculateNamedBytes(v58, a2);
          Object[0] = 0LL;
          *(_QWORD *)&v157 = 0LL;
          Context2 = (unsigned __int64)Resource;
          Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
          *((_QWORD *)&v157 + 1) = &v143;
          CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
          v52 = Object[1];
          QuadPart = Object[1];
          if ( (_BYTE)v157 )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v130 = 0;
            if ( Object[0] )
            {
              ObfDereferenceObject(Object[0]);
              Object[0] = 0LL;
            }
            LOBYTE(v59) = 1;
            NtfsAcquireSharedVcb(Context1, a2, v59);
            v131 = 1;
            ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
            v130 = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[4] & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x10u,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                a2);
            }
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[4] & 0x100000) == 0) )
            {
              WPP_SF_q(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                0x11u,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                a2);
            }
            Object[0] = 0LL;
            v157 = 0LL;
            Context2 = (unsigned __int64)Resource;
            Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
            NextRestartTable = NtfsGetFirstRestartTable(Resource);
            v62 = NextRestartTable;
            v144 = NextRestartTable;
            while ( NextRestartTable )
            {
              v63 = NextRestartTable - *(_DWORD *)&Resource[208];
              if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
                v63 = (v63 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
              NtfsFreeRestartTableIndex((__int64)Resource, v63);
              NextRestartTable = NtfsGetNextRestartTable(Resource, v62);
              v62 = NextRestartTable;
              v144 = NextRestartTable;
            }
            if ( *(_DWORD *)(a2 + 4900) < 2u )
              v142 = NtfsCalculateNamedBytes(v61, a2);
            CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
            v52 = Object[1];
            QuadPart = Object[1];
            if ( (_BYTE)v157 )
            {
              v127 = *(_DWORD *)(a2 + 4884) + 1;
              *(_DWORD *)(a2 + 4884) = v127;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[4] & 0x100000) == 0) )
              {
                LODWORD(Timeout) = v127;
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x12u,
                  (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                  a2,
                  Timeout,
                  v129);
              }
              if ( Object[0] )
              {
                ObfDereferenceObject(Object[0]);
                Object[0] = 0LL;
              }
              Context1[96] = 1;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context1, 3221225864LL, 1444560LL);
              NtfsRaiseStatusInternal((__int64)Context1, -1073741432, 0, 0, 1444560LL);
            }
            v64 = *(_DWORD *)(a2 + 4880) + 1;
            *(_DWORD *)(a2 + 4880) = v64;
            v41 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[4] & 0x100000) == 0) )
            {
              v65 = 19;
LABEL_192:
              LODWORD(Timeout) = v64;
              WPP_SF_qD(
                *((_QWORD *)v41 + 3),
                v65,
                (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                a2,
                Timeout,
                v129);
            }
          }
          else
          {
            v64 = *(_DWORD *)(a2 + 4876) + 1;
            *(_DWORD *)(a2 + 4876) = v64;
            v41 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (!Context1 || (Context1[4] & 0x100000) == 0) )
            {
              v65 = 20;
              goto LABEL_192;
            }
          }
          *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
          if ( v52 == *(PVOID *)(a2 + 1328) )
          {
            v66 = v130;
            if ( v130 )
            {
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v66 = 0;
              v130 = 0;
            }
            if ( Object[0] )
            {
              IoStatus = 0LL;
              FileOffset.QuadPart = 0LL;
              v67 = *((_QWORD *)Object[0] + 3);
              v68 = *(unsigned __int16 **)(Context2 + 208);
              if ( (v68[3] & 1) != 0 )
                v69 = (__int64)v68 + (DWORD2(Context2) - 1) * (unsigned int)*v68 + 24;
              else
                v69 = (__int64)v68 + DWORD2(Context2);
              v144 = v69;
              if ( *(_DWORD *)(a2 + 4900) )
                v70 = *(LARGE_INTEGER *)(v69 + 16);
              else
                v70 = *(LARGE_INTEGER *)(v69 + 20);
              FileOffset = v70;
              v71 = *(_DWORD *)(v69 + 8);
              if ( v67 == *(_QWORD *)(a2 + 40) )
                FileOffset.QuadPart = v70.QuadPart + *(_QWORD *)(a2 + 1952);
              v72 = *(_DWORD *)(a2 + 4896) + 1;
              *(_DWORD *)(a2 + 4896) = v72;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[4] & 0x100000) == 0) )
              {
                LODWORD(Timeout) = v72;
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x15u,
                  (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                  a2,
                  Timeout);
              }
              LOBYTE(v70.LowPart) = 1;
              v73 = ((__int64 (__fastcall *)(_QWORD, _QWORD))NtfsAcquireScbForLazyWrite)(
                      v67,
                      (LARGE_INTEGER)v70.QuadPart);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[4] & 0x100000) == 0) )
              {
                WPP_SF_qq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x16u,
                  (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                  a2,
                  *(_QWORD *)(*(_QWORD *)(v67 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
              }
              CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v67 + 272) + 16LL), &FileOffset, v71, &IoStatus);
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!Context1 || (Context1[4] & 0x100000) == 0) )
              {
                WPP_SF_qq(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0x17u,
                  (__int64)&WPP_9a3b7e7f349437a8c49c196ed7d664e9_Traceguids,
                  a2,
                  Object[0]);
              }
              if ( v73 )
                NtfsReleaseScbFromLazyWrite(v67);
              ObfDereferenceObject(Object[0]);
              goto LABEL_226;
            }
LABEL_296:
            v74 = *(_QWORD *)v138;
            v75 = 0;
            goto LABEL_357;
          }
          if ( Object[0] )
            ObfDereferenceObject(Object[0]);
          if ( v52 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
            *(_QWORD *)(a2 + 1328) = v52;
          if ( v52 )
          {
            if ( (__int64)v52 < *(_QWORD *)(a2 + 1056) )
              v52 = *(PVOID *)(a2 + 1056);
            QuadPart = v52;
          }
          v77 = NtfsGetFirstRestartTable(Resource);
          v144 = v77;
LABEL_236:
          while ( v77 )
          {
            if ( *(_DWORD *)(v77 + 8) )
            {
              v78 = *(unsigned __int16 **)(a2 + 1040);
              if ( (v78[3] & 1) != 0 )
                v79 = (__int64)v78 + (*(_DWORD *)(v77 + 4) - 1) * (unsigned int)*v78 + 24;
              else
                v79 = (__int64)v78 + *(unsigned int *)(v77 + 4);
              *(_BYTE *)(v79 + 12) = 1;
              *(_DWORD *)(v77 + 4) = *(_DWORD *)(*(_QWORD *)(v79 + 32) + 16LL);
              v80 = *(_QWORD *)(*(_QWORD *)(v79 + 32) + 24LL);
              v144 = v80;
              v181[2] = v80;
              if ( v80 == *(_QWORD *)(a2 + 40) )
              {
                v81 = *(_QWORD *)(a2 + 1952);
                if ( *(_DWORD *)(a2 + 4900) )
                  *(_QWORD *)(v77 + 16) += v81;
                else
                  *(_QWORD *)(v77 + 20) += v81;
                v80 = v144;
              }
              v82 = (unsigned int)(*(_DWORD *)(v77 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
              *(_DWORD *)(v77 + 12) = v82;
              if ( *(_DWORD *)(a2 + 4900) )
              {
                if ( *(_QWORD *)(v77 + 24) < (__int64)v52 )
                  *(_QWORD *)(v77 + 24) = v52;
                v83 = *(__int64 *)(v77 + 16) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v77 + 16) = v83;
                v84 = (_QWORD *)(v77 + 32);
              }
              else
              {
                *(_DWORD *)(v77 + 16) = 0;
                if ( *(_QWORD *)(v77 + 28) < (__int64)v52 )
                  *(_QWORD *)(v77 + 28) = v52;
                v83 = *(__int64 *)(v77 + 20) >> *(_DWORD *)(a2 + 488);
                *(_QWORD *)(v77 + 20) = v83;
                v84 = (_QWORD *)(v77 + 36);
              }
              v179 = v84;
              v168 = v82;
              v180 = v83;
              *(_QWORD *)v162 = 0LL;
              *(_QWORD *)v163 = 0LL;
              v151 = 0;
              while ( v82 )
              {
                v85 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                        v80 + 384,
                        v83,
                        (LONGLONG *)v163,
                        (LONGLONG *)v162,
                        0LL,
                        0LL,
                        0LL,
                        0LL);
                if ( !v85 || (v86 = *(_QWORD *)v163, *(_QWORD *)v163 == -1LL) )
                {
                  v86 = 0LL;
                  *(_QWORD *)v163 = 0LL;
                  v87 = v82;
                  *(_QWORD *)v162 = v82;
                  v85 = 0;
                }
                else
                {
                  v87 = *(_QWORD *)v162;
                }
                if ( v87 > v82 )
                  v87 = v82;
                *(_QWORD *)v162 = v87;
                for ( j = 0; ; ++j )
                {
                  v151 = j;
                  if ( j >= (unsigned int)v87 )
                    break;
                  *v84++ = v86;
                  v179 = v84;
                  if ( v85 )
                    *(_QWORD *)v163 = ++v86;
                }
                v83 += v87;
                v180 = v83;
                v82 -= v87;
                v168 = v82;
                v80 = v144;
              }
            }
            else
            {
              v89 = v77 - (_DWORD)v76;
              if ( (v76[3] & 1) != 0 )
                v89 = (v89 - 24) / *v76 + 1;
              NtfsFreeRestartTableIndex((__int64)Resource, v89);
            }
            v175 = v77;
            v76 = *(unsigned __int16 **)&Resource[208];
            v90 = (unsigned __int16)**(_WORD **)&Resource[208];
            v91 = v90 + v77;
            v77 = v91;
            v175 = v91;
            v92 = v91;
            while ( (int)v91 - *(_DWORD *)&Resource[208] < (unsigned int)v90
                                                         * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                         + 24 )
            {
              if ( *(_DWORD *)v77 == -1 )
              {
                v144 = v77;
                goto LABEL_236;
              }
              v77 = v90 + v92;
              v175 = v90 + v92;
              LODWORD(v91) = v90 + v92;
              v92 += v90;
            }
            v77 = 0LL;
            v144 = 0LL;
          }
          if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && *((_QWORD *)&v185 + 1) == *(_QWORD *)(a2 + 1304) && !v76[2] )
          {
            ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
            v93 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL);
            ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
            if ( !v93 )
            {
              if ( *((_QWORD *)&v185 + 1) == v150 )
              {
                memset(v195, 0, sizeof(v195));
                v196 = 0LL;
                v197 = 0LL;
                v198 = 0LL;
                v174 = 80;
                LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v195, &v174);
                v94 = *((_QWORD *)&v196 + 1);
                if ( (__int64)v197 < *((__int64 *)&v196 + 1)
                  && (*(_DWORD *)(a2 + 4) & 0x20) == 0
                  && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
                {
                  LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v94);
                  ++v150;
                }
              }
              if ( !v130 )
              {
                ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
                v130 = 1;
              }
              v95 = *(_QWORD *)(a2 + 1040);
              if ( !*(_WORD *)(v95 + 4) && *(_WORD *)(v95 + 2) > 0x10u )
              {
                InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4900) >= 2u, (__int64)v183);
                ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
                *(_QWORD *)(a2 + 1040) = v183[26];
                if ( *(_QWORD *)(a2 + 4928) != a2 + 832 )
                {
                  InitializeNewTable(0x2Cu, 8u, 0, (__int64)v183);
                  ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
                  *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v183[26];
                }
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 832));
              v66 = 0;
              v130 = 0;
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v38 = 1;
              v132 = 1;
              if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
              {
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
                if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
                {
                  HIBYTE(v96) = 0;
                  v97 = 48;
                  if ( *(_DWORD *)(a2 + 4900) < 2u )
                    v97 = 40;
                  LOBYTE(v96) = *(_DWORD *)(a2 + 4900) >= 2u;
                  InitializeNewTable(v97, 5u, v96, (__int64)v183);
                  ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
                  *(_QWORD *)(a2 + 1272) = v183[26];
                }
              }
              goto LABEL_296;
            }
          }
          *(_DWORD *)(a2 + 572) &= ~0x20u;
          v98 = v142;
          if ( v142 )
          {
            v98 = v142 + 4;
            v142 = v98;
            v99 = ExAllocatePoolWithTag((POOL_TYPE)528, v98, 0x4C46744Eu);
            P = v99;
            memset(v99, 0, v98);
            v171 = v99;
          }
          else
          {
            v99 = v171;
          }
          v100 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_301:
          while ( v100 )
          {
            v101 = 0;
            v140 = 0;
            if ( !*(_BYTE *)(v100 + 12) && !*(_QWORD *)(*(_QWORD *)(v100 + 32) + 24LL) )
            {
              NtfsFreeAttributeEntry(a2, v100);
              v101 = 1;
              v140 = 1;
            }
            if ( *(_DWORD *)(a2 + 4900) < 2u && !v101 )
            {
              v102 = *(_QWORD *)(v100 + 32);
              if ( *(_WORD *)(v102 + 32) )
              {
                *v99 = *(_WORD *)(v102 + 16);
                v99[1] = *(_WORD *)(*(_QWORD *)(v100 + 32) + 32LL);
                memmove(
                  v99 + 2,
                  *(const void **)(*(_QWORD *)(v100 + 32) + 40LL),
                  *(unsigned __int16 *)(*(_QWORD *)(v100 + 32) + 32LL));
                v99[((unsigned __int64)(unsigned __int16)v99[1] >> 1) + 2] = 0;
                v99 = (_WORD *)((char *)v99 + (unsigned __int16)v99[1] + 6);
                v171 = v99;
              }
            }
            v158 = v100;
            v103 = *(unsigned __int16 **)(a2 + 1040);
            v104 = *v103;
            v100 += v104;
            v105 = (_DWORD *)v100;
            v158 = v100;
            for ( k = v100; k - (int)v103 < (unsigned __int16)v104 * (unsigned int)v103[1] + 24; k = v100 )
            {
              if ( *v105 == -1 )
                goto LABEL_301;
              v100 += v104;
              v105 = (_DWORD *)v100;
              v158 = v100;
            }
            v100 = 0LL;
          }
          if ( P )
            *(_DWORD *)v99 = 0;
          if ( *(_DWORD *)(a2 + 4900) >= 2u )
          {
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v130 = 0;
            v114 = *(_QWORD *)v138;
          }
          else
          {
            if ( *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 4LL) )
            {
              IsEnabledDeviceUsage = Feature_4184493371__private_IsEnabledDeviceUsage();
              v107 = *(__int64 **)(*(_QWORD *)(a2 + 4928) + 208LL);
              v108 = *((unsigned __int16 *)v107 + 1);
              v109 = *(unsigned __int16 *)v107;
              if ( IsEnabledDeviceUsage )
              {
                v152 = 0;
                v176 = 0LL;
                v110 = v108 * v109 + 24;
                v111 = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v110, 0x4C46744Eu);
                v164 = v111;
                memmove(v111, *(const void **)(*(_QWORD *)(a2 + 4928) + 208LL), v110);
                if ( *(_DWORD *)(a2 + 4900) )
                {
                  v112 = v111 + 12;
                  v176 = v111 + 12;
                  for ( m = 0; ; ++m )
                  {
                    v152 = m;
                    if ( m >= v111[1] )
                      break;
                    *((_QWORD *)v112 + 4) = 0LL;
                    v112 = (unsigned __int16 *)((char *)v112 + *v111);
                    v176 = v112;
                  }
                }
                *(LARGE_INTEGER *)&v186 = NtfsWriteLog(
                                            *(__int64 *)v138,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            (__int64 *)v111,
                                            v110,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                ExFreePoolWithTag(v111, 0);
                v164 = 0LL;
              }
              else
              {
                *(LARGE_INTEGER *)&v186 = NtfsWriteLog(
                                            *(__int64 *)v138,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            29,
                                            v107,
                                            v108 * v109 + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
              }
              LODWORD(v188) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL)
                            * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 2LL)
                            + 24;
              v141 = 1;
              v98 = v142;
            }
            ExReleaseResourceLite((PERESOURCE)(a2 + 832));
            v130 = 0;
            v114 = *(_QWORD *)v138;
            if ( v98 )
            {
              *((LARGE_INTEGER *)&v186 + 1) = NtfsWriteLog(
                                                *(__int64 *)v138,
                                                *(_QWORD *)(a2 + 48),
                                                0LL,
                                                30,
                                                (__int64 *)P,
                                                v98,
                                                0,
                                                0LL,
                                                0,
                                                0LL,
                                                0,
                                                0,
                                                0);
              DWORD1(v188) = v98;
              v115 = 1;
              v141 = 1;
LABEL_331:
              if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
              {
                *(LARGE_INTEGER *)&v187 = NtfsWriteLog(
                                            v114,
                                            *(_QWORD *)(a2 + 48),
                                            0LL,
                                            31,
                                            *(__int64 **)&Resource[208],
                                            (unsigned __int16)**(_WORD **)&Resource[208]
                                          * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                          + 24,
                                            0,
                                            0LL,
                                            0,
                                            0LL,
                                            0,
                                            0,
                                            0);
                DWORD2(v188) = (unsigned __int16)**(_WORD **)&Resource[208]
                             * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                             + 24;
                v115 = 1;
                v141 = 1;
              }
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
              ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
              v132 = 1;
              *(_DWORD *)(a2 + 572) &= ~4u;
              if ( PoolWithTag )
              {
                *((LARGE_INTEGER *)&v187 + 1) = NtfsWriteLog(
                                                  v114,
                                                  *(_QWORD *)(a2 + 48),
                                                  0LL,
                                                  32,
                                                  (__int64 *)PoolWithTag,
                                                  SHIDWORD(v188),
                                                  0,
                                                  0LL,
                                                  0,
                                                  0LL,
                                                  0,
                                                  0,
                                                  0);
                v115 = 1;
                v141 = 1;
              }
              v116 = *(unsigned __int16 **)(a2 + 1272);
              if ( v116[2] <= v115 )
              {
                v117 = *(unsigned int *)(v114 + 24);
                if ( (_DWORD)v117 )
                {
                  v118 = (v116[3] & 1) != 0
                       ? (__int64)v116 + ((_DWORD)v117 - 1) * (unsigned int)*v116 + 24
                       : (__int64)v116 + v117;
                  v172 = v118;
                  v119 = (unsigned int)(*(_DWORD *)(v118 + 32) + 2);
                  v120 = (unsigned int)(*(_DWORD *)(v118 + 36) + 8304);
                }
                else
                {
                  v119 = 2LL;
                  v120 = 8304LL;
                }
                LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v119, v120);
                if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
                  *(_DWORD *)(a2 + 572) |= 0x20u;
              }
              ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
              ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
              v38 = 0;
              v132 = 0;
              goto LABEL_345;
            }
          }
          v115 = v141;
          goto LABEL_331;
        }
      }
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    return;
  }
  while ( 1 )
  {
    v16 = v14 & 2;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( !v7 )
      break;
    v17 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v17 < 0 )
    {
      if ( !NtfsStatusDebugFlags
        || (unsigned int)v17 >= 0xFFFFFFED
        || v17 == -1073741802
        || (unsigned int)(v17 + 2147483643) <= 1
        || v17 == -1073741608 )
      {
        v126 = (__int64)Context1;
      }
      else
      {
        v126 = (__int64)Context1;
        NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v17, 1443538LL);
      }
      NtfsRaiseStatusInternal(v126, v17, 0, 0, 1443538LL);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    if ( v16 && (*(_BYTE *)(a2 + 572) & 4) != 0 )
      a7 = 0LL;
    v14 = *(_DWORD *)(a2 + 572);
    v7 = a4;
    if ( (v14 & 0x12) == 0 )
      goto LABEL_18;
  }
}
