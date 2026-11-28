/*
 * XREFs of NtfsCheckpointVolume @ 0x1C00E7C80
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C004A8E8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsPurgeLogFile @ 0x1C004AEE0 (NtfsPurgeLogFile.c)
 *     NtfsDefragFileInternal @ 0x1C00CD284 (NtfsDefragFileInternal.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C010C920 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C015FB40 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsPerformDismountOnVcb @ 0x1C01664D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsMountVolume @ 0x1C0188ED8 (NtfsMountVolume.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0205FD0 (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C022FD38 (NtfsCleanLogFileMetadata.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C024FDB0 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0004FD0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0005598 (NtfsAllocateRestartTableIndex.c)
 *     NtfsReleaseVcb @ 0x1C000BAE0 (NtfsReleaseVcb.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000E678 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireResourceShared @ 0x1C000E6F4 (NtfsAcquireResourceShared.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     InitializeNewTable @ 0x1C0010944 (InitializeNewTable.c)
 *     NtfsQueryLogFileUsage @ 0x1C00147E0 (NtfsQueryLogFileUsage.c)
 *     NtfsRaiseStatusInternal @ 0x1C00207A8 (NtfsRaiseStatusInternal.c)
 *     NtfsCalculateNamedBytes @ 0x1C0022A8C (NtfsCalculateNamedBytes.c)
 *     NtfsFreeAttributeEntry @ 0x1C0022AF4 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0022BE8 (NtfsFreeRestartTableIndex.c)
 *     NtfsFlushDiskCache @ 0x1C00273C0 (NtfsFlushDiskCache.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0030FD0 (NtfsLockUnlockSystemFilePages.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memmove @ 0x1C0034580 (memmove.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     WPP_SF_qq @ 0x1C0041E24 (WPP_SF_qq.c)
 *     WPP_SF_q @ 0x1C0043660 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C0043770 (WPP_SF_qD.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0043F50 (McTemplateK0pq_EtwWriteTransfer.c)
 *     McTemplateK0phh_EtwWriteTransfer @ 0x1C004A694 (McTemplateK0phh_EtwWriteTransfer.c)
 *     WPP_SF_qdd @ 0x1C004B03C (WPP_SF_qdd.c)
 *     NtfsWriteLog @ 0x1C00E5130 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00E61A0 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00E7260 (LfsQueryLastLsn.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F4330 (NtfsCommitCurrentTransaction.c)
 *     NtfsTrimUsnJournal @ 0x1C0109C08 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0109D10 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C0112440 (NtfsAcquireSharedVcb.c)
 *     LfsWriteRestartArea @ 0x1C011BF4C (LfsWriteRestartArea.c)
 *     LfsQueryLogFileInformation @ 0x1C011D2A0 (LfsQueryLogFileInformation.c)
 *     LfsSetDurableLsn @ 0x1C011D8BC (LfsSetDurableLsn.c)
 *     NtfsFlushLsnStreams @ 0x1C014CB34 (NtfsFlushLsnStreams.c)
 *     NtfsGetNextRestartTable @ 0x1C014CD60 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C014CDA0 (NtfsGetFirstRestartTable.c)
 *     LfsResetUndoTotal @ 0x1C014D560 (LfsResetUndoTotal.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014E800 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsAcquireAllFiles @ 0x1C01529F0 (NtfsAcquireAllFiles.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0152D08 (NtfsAcquireExclusiveVcb.c)
 *     NtfsReleaseScbFromLazyWrite @ 0x1C0153960 (NtfsReleaseScbFromLazyWrite.c)
 *     NtfsReleaseAllFiles @ 0x1C0153B6C (NtfsReleaseAllFiles.c)
 *     NtfsInitializeRestartTable @ 0x1C015BC40 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C015C46C (NtfsFreeRestartTable.c)
 *     NtfsFlushVolume @ 0x1C0161FD8 (NtfsFlushVolume.c)
 *     LfsGetActiveLsnRange @ 0x1C01791C0 (LfsGetActiveLsnRange.c)
 *     NtfsUpdateOatVersion @ 0x1C01A5D68 (NtfsUpdateOatVersion.c)
 */

void __fastcall NtfsCheckpointVolume(_DWORD *a1, __int64 a2, char a3, char a4, char a5, char a6, __int64 a7)
{
  _DWORD *v10; // rsi
  __int64 v11; // rdx
  char v12; // bl
  int v14; // esi
  char v15; // r15
  signed __int64 v16; // rax
  char v17; // r14
  PDEVICE_OBJECT v18; // rcx
  _OWORD *v19; // rax
  _OWORD *ActivityIdThread; // rax
  _BYTE *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 LastLsn; // rdi
  __int64 v26; // r8
  char v27; // si
  __int64 FirstRestartTable; // rax
  unsigned __int16 *v29; // rax
  unsigned int v30; // eax
  int v31; // ecx
  __int64 v32; // rcx
  PVOID v33; // rbx
  int v34; // r8d
  PDEVICE_OBJECT v35; // rcx
  __int64 v36; // rsi
  unsigned __int16 *v37; // r11
  unsigned __int16 *v38; // r8
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned int v41; // r14d
  __int64 v42; // r15
  _QWORD *v43; // r12
  char v44; // r9
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned int j; // eax
  int v48; // r8d
  bool v49; // bl
  int v50; // r9d
  PDEVICE_OBJECT v51; // rcx
  int v52; // esi
  NTSTATUS v53; // r15d
  int v54; // eax
  unsigned int v55; // esi
  _WORD *v56; // r14
  __int64 v57; // rsi
  char v58; // cl
  __int64 v59; // rax
  unsigned __int16 *v60; // r8
  __int64 v61; // r10
  _DWORD *v62; // r9
  int k; // edx
  __int64 *v64; // rdx
  unsigned int *v65; // r12
  char v66; // r15
  int v67; // esi
  unsigned int v68; // ecx
  unsigned __int16 *v69; // rdx
  __int64 v70; // rcx
  __int64 v71; // rcx
  __int64 v72; // rdx
  __int64 v73; // r8
  char v74; // di
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // r8
  __int64 v78; // rdx
  __int64 v79; // r9
  bool v80; // r14
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rcx
  __int64 v84; // rbx
  unsigned __int16 *v85; // rdx
  __int64 v86; // rcx
  LARGE_INTEGER v87; // rdx
  ULONG v88; // r14d
  int v89; // r8d
  char v90; // di
  __int64 v91; // rcx
  int v92; // r9d
  PVOID v93; // r10
  char v94; // r14
  _QWORD *v95; // rcx
  unsigned int v96; // ebx
  unsigned __int16 v97; // ax
  __int64 v98; // rsi
  __int64 v99; // r14
  int v100; // r9d
  unsigned int v101; // eax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 i; // rbx
  __int64 v105; // rdx
  _QWORD *v106; // rax
  _DWORD *v107; // rbx
  __int64 NextRestartTable; // rax
  __int64 v109; // rcx
  __int64 v110; // rbx
  unsigned int v111; // eax
  int v112; // r8d
  _DWORD *v113; // rbx
  unsigned __int16 v114; // dx
  unsigned int v115; // eax
  PVOID v116; // rcx
  __int64 v117; // rbx
  PVOID v118; // rbx
  const EVENT_DESCRIPTOR *v119; // rdx
  const EVENT_DESCRIPTOR *v120; // rdx
  PLARGE_INTEGER Timeout; // [rsp+A8h] [rbp-4D8h]
  PLONGLONG v122; // [rsp+B0h] [rbp-4D0h]
  char v123; // [rsp+F8h] [rbp-488h] BYREF
  char v124; // [rsp+F9h] [rbp-487h]
  char v125; // [rsp+FAh] [rbp-486h]
  char v126; // [rsp+FBh] [rbp-485h]
  char v127; // [rsp+FCh] [rbp-484h]
  char v128; // [rsp+FDh] [rbp-483h]
  PVOID Context1; // [rsp+100h] [rbp-480h]
  bool v130; // [rsp+108h] [rbp-478h]
  char v131[4]; // [rsp+10Ch] [rbp-474h] BYREF
  char v132; // [rsp+110h] [rbp-470h]
  char v133; // [rsp+111h] [rbp-46Fh]
  int v134; // [rsp+114h] [rbp-46Ch]
  int v135; // [rsp+118h] [rbp-468h]
  unsigned int v136; // [rsp+11Ch] [rbp-464h]
  int v137; // [rsp+120h] [rbp-460h] BYREF
  unsigned int RestartTableIndex; // [rsp+128h] [rbp-458h] BYREF
  KPRIORITY Priority; // [rsp+12Ch] [rbp-454h]
  PVOID PoolWithTag; // [rsp+130h] [rbp-450h]
  __int64 v141; // [rsp+138h] [rbp-448h]
  __int64 v142; // [rsp+140h] [rbp-440h]
  __int64 v143; // [rsp+148h] [rbp-438h]
  __int64 v144; // [rsp+150h] [rbp-430h]
  unsigned int v145; // [rsp+158h] [rbp-428h]
  __int64 v146; // [rsp+160h] [rbp-420h]
  PVOID P; // [rsp+168h] [rbp-418h]
  __int128 Context2; // [rsp+170h] [rbp-410h] BYREF
  PVOID Object[2]; // [rsp+180h] [rbp-400h]
  __int128 v150; // [rsp+190h] [rbp-3F0h]
  LARGE_INTEGER FileOffset; // [rsp+1A0h] [rbp-3E0h] BYREF
  PVOID QuadPart; // [rsp+1A8h] [rbp-3D8h]
  int v153[2]; // [rsp+1B0h] [rbp-3D0h] BYREF
  int v154[2]; // [rsp+1B8h] [rbp-3C8h] BYREF
  PVOID v155; // [rsp+1C0h] [rbp-3C0h]
  void *v156; // [rsp+1C8h] [rbp-3B8h]
  __int64 v157; // [rsp+1D0h] [rbp-3B0h]
  __int64 v158; // [rsp+1D8h] [rbp-3A8h]
  __int64 v159; // [rsp+1E0h] [rbp-3A0h]
  __int64 v160; // [rsp+1E8h] [rbp-398h] BYREF
  _WORD *v161; // [rsp+1F0h] [rbp-390h]
  __int64 v162; // [rsp+1F8h] [rbp-388h]
  __int64 v163; // [rsp+200h] [rbp-380h]
  int v164; // [rsp+208h] [rbp-378h] BYREF
  unsigned int v165; // [rsp+210h] [rbp-370h]
  __int64 v166; // [rsp+218h] [rbp-368h]
  _QWORD *v167; // [rsp+220h] [rbp-360h]
  __int64 v168; // [rsp+228h] [rbp-358h]
  _QWORD v169[3]; // [rsp+230h] [rbp-350h] BYREF
  _IO_STATUS_BLOCK IoStatus; // [rsp+248h] [rbp-338h] BYREF
  _QWORD v171[28]; // [rsp+258h] [rbp-328h] BYREF
  _BYTE Resource[248]; // [rsp+338h] [rbp-248h] BYREF
  _QWORD v173[14]; // [rsp+438h] [rbp-148h] BYREF
  _OWORD v174[2]; // [rsp+4A8h] [rbp-D8h] BYREF
  __int128 v175; // [rsp+4C8h] [rbp-B8h] BYREF
  __int64 v176; // [rsp+4D8h] [rbp-A8h] BYREF
  _QWORD v177[10]; // [rsp+4E8h] [rbp-98h] BYREF

  v10 = a1;
  Context1 = a1;
  v156 = a1;
  v146 = a2;
  memset(v173, 0, sizeof(v173));
  memset(Resource, 0, sizeof(Resource));
  memset(v171, 0, sizeof(v171));
  v144 = 0LL;
  P = 0LL;
  v161 = 0LL;
  v155 = 0LL;
  PoolWithTag = 0LL;
  QuadPart = (PVOID)NtfsLarge0.QuadPart;
  Priority = 0;
  v158 = 0LL;
  v136 = 0;
  v159 = 0LL;
  v126 = 0;
  v123 = 0;
  v125 = 0;
  v127 = 0;
  v128 = 0;
  v124 = 0;
  v12 = 0;
  *(_WORD *)v131 = 0;
  v137 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
    return;
  if ( !a4 )
  {
    if ( (v10[4] & 0x200) != 0 && (*(_DWORD *)(a2 + 24) & 0x1000) == 0 )
    {
      v142 = MEMORY[0xFFFFF78000000320];
      if ( (dword_1C0095270 & 1) == 0 || (unsigned int)dword_1C0094A50 * v142 > 300000000 )
        NtfsLockUnlockSystemFilePages((__int64)v10, a2, 0);
    }
    if ( *(_BYTE *)(a2 + 8401) )
      NtfsFspCloseInternal(0, a2, 0, 0, 0);
  }
  if ( a3 )
  {
    v15 = a6;
    v17 = a4;
  }
  else
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    while ( 1 )
    {
      v14 = *(_DWORD *)(a2 + 572);
      if ( (v14 & 0x12) == 0 )
        break;
      v52 = *(_DWORD *)(a2 + 572) & 2;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( !a4 )
        return;
      v53 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
      if ( v53 < 0 )
      {
        if ( !NtfsStatusDebugFlags
          || (unsigned int)v53 >= 0xFFFFFFED
          || v53 == -1073741802
          || (unsigned int)(v53 + 2147483643) <= 1
          || v53 == -1073741608 )
        {
          v118 = Context1;
        }
        else
        {
          v118 = Context1;
          NtfsStatusTraceAndDebugInternal((__int64)Context1, (unsigned int)v53, 1443507LL);
        }
        NtfsRaiseStatusInternal((__int64)v118, v53, 0, 0, 1443507LL);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
      if ( v52 && (*(_DWORD *)(a2 + 572) & 4) != 0 )
        a7 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x1000) == 0 )
      goto LABEL_118;
    v15 = a6;
    if ( (a6 & 0xC) == 0 && a4 && a7 != *(_QWORD *)(a2 + 824) && (v14 & 0x24) != 0 )
      goto LABEL_118;
    v10 = Context1;
    if ( (*((_DWORD *)Context1 + 4) & 0x200) != 0 )
    {
      v16 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a2 + 7440), 0LL);
      if ( v16 )
      {
        if ( (*((_DWORD *)Context1 + 4) & 0x400) == 0 || v16 > MEMORY[0xFFFFF78000000320] )
        {
LABEL_118:
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
          return;
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
             && (*((_DWORD *)Context1 + 4) & 0x100000) == 0 )
      {
        WPP_SF_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
          a2);
      }
    }
    *(_DWORD *)(a2 + 572) |= 0x12u;
    *(_QWORD *)(a2 + 5400) = KeGetCurrentThread();
    KeClearEvent((PRKEVENT)(a2 + 632));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v17 = a4;
    if ( NtfsLWWaitLogThreshold && !a4 && (v10[4] & 0x200) != 0 )
    {
      NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v131);
      v12 = 1;
      v132 = 1;
      v11 = *(unsigned __int16 *)v131;
      if ( *(unsigned __int16 *)v131 >= (unsigned int)NtfsLWWaitLogThreshold )
      {
        v130 = 0;
        v48 = *(_DWORD *)(a2 + 4892) + 1;
        *(_DWORD *)(a2 + 4892) = v48;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[4] & 0x100000) == 0 )
        {
          LODWORD(v122) = v48;
          WPP_SF_qdd(*((_QWORD *)WPP_GLOBAL_Control + 3));
        }
        v49 = (v10[4] & 0x40000000) != 0
           || (*(_DWORD *)(*((_QWORD *)v10 + 17) + 16LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2168));
        v130 = v49;
        _InterlockedIncrement((volatile signed __int32 *)(a2 + 280));
        if ( v49 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireSharedVcb(v10, a2, 0LL);
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
        v123 = 1;
        LOBYTE(v50) = 1;
        NtfsFlushLsnStreams((_DWORD)v10, a2, 0, v50, (__int64)&v123);
        if ( v123 )
        {
          ExReleaseResourceLite((PERESOURCE)(a2 + 832));
          v123 = 0;
        }
        v51 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (v10[4] & 0x100000) == 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
            a2);
        }
        if ( v49 )
        {
          NtfsReleaseVcb((__int64)v10, a2);
          NtfsAcquireExclusiveVcb(v10, a2, 0LL);
        }
        _InterlockedDecrement((volatile signed __int32 *)(a2 + 280));
        if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
        {
          NtfsReleaseCheckpointSynchronization((__int64)v51, a2, 19);
          return;
        }
        v12 = v132;
      }
    }
    else
    {
      v12 = 0;
    }
    if ( a4 )
    {
      Priority = KeSetPriorityThread(KeGetCurrentThread(), 16);
      if ( Priority != 16 )
        v128 = 1;
    }
  }
  if ( a3 && v17 )
  {
    LODWORD(v141) = 1;
    v136 = 1;
    if ( (v15 & 4) != 0 )
    {
      v11 = 3LL;
      v136 = 3;
      if ( (v15 & 8) != 0 )
      {
        v11 = 11LL;
        v136 = 11;
      }
      if ( (dword_1C0094D50 & 0x1000) != 0 )
      {
        v11 = (unsigned int)v11 | 4;
        v136 = v11;
      }
    }
  }
  else
  {
    LODWORD(v141) = 1;
  }
  v18 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!v10 || (v10[4] & 0x100000) == 0) )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xEu, (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids, a2);
  }
  if ( v10 )
  {
    v19 = (_OWORD *)*((_QWORD *)v10 + 14);
    if ( v19 )
    {
      *(_OWORD *)&Resource[232] = *v19;
      ActivityIdThread = &Resource[232];
      v21 = &Resource[232];
LABEL_29:
      *(_QWORD *)&Resource[224] = ActivityIdThread;
      goto LABEL_30;
    }
  }
  ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v18, v11);
  if ( !ActivityIdThread )
  {
    v21 = 0LL;
    goto LABEL_29;
  }
  *(_OWORD *)&Resource[232] = *ActivityIdThread;
  v21 = &Resource[232];
  *(_QWORD *)&Resource[224] = &Resource[232];
LABEL_30:
  v166 = IoSetActivityIdThread(v21);
  if ( (Microsoft_Windows_NtfsEnableBits & 0xC000) == 0 )
    goto LABEL_31;
  if ( !v12 )
    NtfsQueryLogFileUsage(*(_QWORD *)(a2 + 232), v131);
  if ( v17 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_31;
    v119 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_START;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_31;
    v119 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_START;
  }
  McTemplateK0phh_EtwWriteTransfer(v22, v119, *(const GUID **)&Resource[224], v23, *((_WORD *)v10 + 192), v131[0]);
LABEL_31:
  v134 = 0;
  v24 = *(_QWORD *)(a2 + 40);
  if ( v24 )
  {
    NtfsAcquireResourceShared(v22, v24, 1u);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 1992));
    v102 = *(_QWORD *)(a2 + 1976);
    if ( v102 == a2 + 1976 )
      v163 = *(_QWORD *)(*(_QWORD *)(a2 + 40) + 32LL);
    else
      v163 = *(_QWORD *)(*(_QWORD *)(v102 - 24) + 280LL);
    v159 = v163;
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 1992));
    v103 = *(_QWORD *)(a2 + 40);
    if ( *(_WORD *)v103 == 1794 )
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v103 + 104) + 64LL));
    else
      ExReleaseResourceLite(*(PERESOURCE *)(v103 + 8));
  }
  else
  {
    v163 = v159;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
  v125 = 1;
  if ( (v15 & 1) != 0 )
  {
    v160 = 0LL;
    RestartTableIndex = 0;
    memset(v174, 0, sizeof(v174));
    v175 = 0LL;
    v176 = 0LL;
    v169[0] = v174;
    v169[1] = 56LL;
    RestartTableIndex = NtfsAllocateRestartTableIndex(a2 + 1064);
    v160 = 0LL;
    LfsGetActiveLsnRange(*(_QWORD *)(a2 + 232), (char *)&v175 + 8, &v176);
    LfsWrite(
      *(_QWORD *)(a2 + 232),
      1,
      (int)v169,
      v100,
      (__int64)&RestartTableIndex,
      v160,
      v160,
      0,
      v15 & 3,
      0LL,
      (__int64)&v160);
    NtfsFreeRestartTableIndex(a2 + 1064, RestartTableIndex);
    NtfsCommitCurrentTransaction(v10);
  }
  LastLsn = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
  v173[1] = LastLsn;
  v157 = LastLsn;
  v144 = LastLsn;
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v27 = 0;
  v125 = 0;
  if ( a4 )
  {
    v92 = *(_DWORD *)(a2 + 4872) + 1;
    *(_DWORD *)(a2 + 4872) = v92;
    v93 = Context1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      LODWORD(Timeout) = v92;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a2,
        Timeout,
        v122);
      v93 = Context1;
    }
    if ( a5 )
    {
      NtfsAcquireAllFiles(v93, a2, 7LL);
      v127 = 1;
    }
    else
    {
      v94 = 0;
      LOBYTE(v26) = 1;
      NtfsAcquireSharedVcb(v93, a2, v26);
      v124 = 1;
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 1;
      if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
      {
        KeClearEvent((PRKEVENT)(a2 + 5376));
        v94 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v94 )
        KeWaitForSingleObject((PVOID)(a2 + 5376), Executive, 0, 0, 0LL);
    }
    if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    {
      v66 = v123;
      v65 = (unsigned int *)Context1;
      v74 = a4;
      goto LABEL_335;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v66 = 1;
    v123 = 1;
    LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 1LL, 4294959104LL);
    v65 = (unsigned int *)Context1;
    if ( a5 )
    {
      NtfsFlushVolume(Context1, a2, 1LL);
      for ( i = NtfsGetFirstRestartTable(a2 + 832); i; i = NtfsGetNextRestartTable(a2 + 832, i) )
        NtfsFreeAttributeEntry(a2, i);
    }
    else
    {
      NtfsFlushLsnStreams((_DWORD)Context1, a2, 1, 0, (__int64)&v123);
      v66 = v123;
    }
    *(_DWORD *)(a2 + 572) |= 4u;
    while ( 1 )
    {
      v95 = *(_QWORD **)(a2 + 4936);
      if ( v95 == (_QWORD *)(a2 + 4936) )
        break;
      v105 = *v95;
      v106 = (_QWORD *)v95[1];
      if ( *(_QWORD **)(*v95 + 8LL) != v95 || (_QWORD *)*v106 != v95 )
        __fastfail(3u);
      *v106 = v105;
      *(_QWORD *)(v105 + 8) = v106;
      ExFreePoolWithTag(v95, 0);
    }
    v96 = *(_DWORD *)(a2 + 4900);
    if ( v96 > 1 )
    {
      v97 = 1;
    }
    else
    {
      v96 = 1;
      v97 = 0;
    }
    InitializeNewTable(0x28u, 8u, v97, (__int64)v171);
    v98 = v171[26];
    v155 = (PVOID)v171[26];
    if ( v96 >= 2 )
      InitializeNewTable(0x30u, 5u, 1u, (__int64)v171);
    else
      InitializeNewTable(0x28u, 5u, 0, (__int64)v171);
    v99 = v171[26];
    PoolWithTag = (PVOID)v171[26];
    ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
    *(_QWORD *)(a2 + 1040) = v98;
    v155 = 0LL;
    if ( v96 != *(_DWORD *)(a2 + 4900) )
      NtfsUpdateOatVersion(a2, v96);
    NtfsCommitCurrentTransaction(v65);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v125 = 1;
    ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
    *(_QWORD *)(a2 + 1272) = v99;
    PoolWithTag = 0LL;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v27 = 0;
    v125 = 0;
    v173[1] = LfsQueryLastLsn(*(_QWORD *)(a2 + 232));
    v33 = QuadPart;
    goto LABEL_155;
  }
  Context2 = 0LL;
  *(_OWORD *)Object = 0LL;
  v150 = 0LL;
  v143 = 0LL;
  v135 = 0;
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
  ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1168), 1u);
  v125 = 1;
  FirstRestartTable = NtfsGetFirstRestartTable(a2 + 1064);
  v162 = FirstRestartTable;
  while ( FirstRestartTable )
  {
    v91 = *(_QWORD *)(FirstRestartTable + 8);
    if ( v91 )
    {
      if ( v91 < LastLsn )
        LastLsn = *(_QWORD *)(FirstRestartTable + 8);
      v157 = LastLsn;
    }
    FirstRestartTable = NtfsGetNextRestartTable(a2 + 1064, FirstRestartTable);
    v162 = FirstRestartTable;
  }
  if ( *(_DWORD *)(a2 + 1296) && *(_QWORD *)(a2 + 1288) < LastLsn )
  {
    LastLsn = *(_QWORD *)(a2 + 1288);
    v157 = LastLsn;
  }
  v144 = LastLsn;
  v29 = *(unsigned __int16 **)(a2 + 1272);
  if ( v29[2] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *v29 * (unsigned int)v29[1] + 24, 0x4C46744Eu);
    memmove(
      PoolWithTag,
      *(const void **)(a2 + 1272),
      **(unsigned __int16 **)(a2 + 1272) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24);
    HIDWORD(v173[7]) = **(unsigned __int16 **)(a2 + 1272) * *(unsigned __int16 *)(*(_QWORD *)(a2 + 1272) + 2LL) + 24;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
  ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  v125 = 0;
  v30 = *(_DWORD *)(a2 + 4900);
  if ( v30 )
    v31 = 40;
  else
    v31 = 44;
  NtfsInitializeRestartTable(
    v31 + 8 * *(_DWORD *)(a2 + 404) - 8,
    *(_DWORD *)(a2 + 5408),
    v30 >= 2,
    0,
    (PERESOURCE)Resource);
  ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
  v126 = 1;
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
  v123 = 1;
  if ( *(_DWORD *)(a2 + 4900) < 2u )
    v134 = NtfsCalculateNamedBytes(v32, a2);
  Object[0] = 0LL;
  *(_QWORD *)&v150 = 0LL;
  Context2 = (unsigned __int64)Resource;
  Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)&v150 + 1) = &v137;
  CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
  v33 = Object[1];
  QuadPart = Object[1];
  if ( (_BYTE)v150 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
    v123 = 0;
    if ( Object[0] )
    {
      ObfDereferenceObject(Object[0]);
      Object[0] = 0LL;
    }
    v107 = Context1;
    NtfsAcquireSharedVcb(Context1, a2, 1LL);
    v124 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
    v123 = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v107 || (v107[4] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a2);
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!v107 || (v107[4] & 0x100000) == 0) )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a2);
    }
    Object[0] = 0LL;
    v150 = 0LL;
    Context2 = (unsigned __int64)Resource;
    Object[1] = (PVOID)0x7FFFFFFFFFFFFFFFLL;
    NextRestartTable = NtfsGetFirstRestartTable(Resource);
    v110 = NextRestartTable;
    v143 = NextRestartTable;
    while ( NextRestartTable )
    {
      v111 = NextRestartTable - *(_DWORD *)&Resource[208];
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v111 = (v111 - 24) / (unsigned __int16)**(_WORD **)&Resource[208] + 1;
      NtfsFreeRestartTableIndex((__int64)Resource, v111);
      NextRestartTable = NtfsGetNextRestartTable(Resource, v110);
      v110 = NextRestartTable;
      v143 = NextRestartTable;
    }
    if ( *(_DWORD *)(a2 + 4900) < 2u )
      v134 = NtfsCalculateNamedBytes(v109, a2);
    CcGetDirtyPages(*(PVOID *)(a2 + 232), (PDIRTY_PAGE_ROUTINE)DirtyPageRoutine, Context1, &Context2);
    v33 = Object[1];
    QuadPart = Object[1];
    if ( (_BYTE)v150 )
    {
      v112 = *(_DWORD *)(a2 + 4884) + 1;
      *(_DWORD *)(a2 + 4884) = v112;
      v113 = Context1;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
      {
        LODWORD(Timeout) = v112;
        WPP_SF_qD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x12u,
          (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
          a2,
          Timeout,
          v122);
      }
      if ( Object[0] )
      {
        ObfDereferenceObject(Object[0]);
        Object[0] = 0LL;
      }
      v113[96] = 1;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)v113, 3221225864LL, 1444529LL);
      NtfsRaiseStatusInternal((__int64)v113, -1073741432, 0, 0, 1444529LL);
    }
    v34 = *(_DWORD *)(a2 + 4880) + 1;
    *(_DWORD *)(a2 + 4880) = v34;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v114 = 19;
LABEL_306:
      LODWORD(Timeout) = v34;
      WPP_SF_qD(
        *((_QWORD *)v35 + 3),
        v114,
        (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
        a2,
        Timeout,
        v122);
    }
  }
  else
  {
    v34 = *(_DWORD *)(a2 + 4876) + 1;
    *(_DWORD *)(a2 + 4876) = v34;
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
    {
      v114 = 20;
      goto LABEL_306;
    }
  }
  *(_DWORD *)(a2 + 5408) = (*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) & 0xFFE0) + 32;
  if ( v33 != *(PVOID *)(a2 + 1328) )
  {
    if ( Object[0] )
      ObfDereferenceObject(Object[0]);
    if ( v33 != (PVOID)0x7FFFFFFFFFFFFFFFLL )
      *(_QWORD *)(a2 + 1328) = v33;
    if ( v33 && (__int64)v33 < *(_QWORD *)(a2 + 1056) )
    {
      v33 = *(PVOID *)(a2 + 1056);
      QuadPart = v33;
    }
    v36 = NtfsGetFirstRestartTable(Resource);
    v143 = v36;
LABEL_57:
    while ( v36 )
    {
      if ( *(_DWORD *)(v36 + 8) )
      {
        v38 = *(unsigned __int16 **)(a2 + 1040);
        if ( (v38[3] & 1) != 0 )
          v39 = (__int64)v38 + (*(_DWORD *)(v36 + 4) - 1) * (unsigned int)*v38 + 24;
        else
          v39 = (__int64)v38 + *(unsigned int *)(v36 + 4);
        *(_BYTE *)(v39 + 12) = 1;
        *(_DWORD *)(v36 + 4) = *(_DWORD *)(*(_QWORD *)(v39 + 32) + 16LL);
        v40 = *(_QWORD *)(*(_QWORD *)(v39 + 32) + 24LL);
        v142 = v40;
        v169[2] = v40;
        if ( v40 == *(_QWORD *)(a2 + 40) )
        {
          v83 = *(_QWORD *)(a2 + 1952);
          if ( *(_DWORD *)(a2 + 4900) )
            *(_QWORD *)(v36 + 16) += v83;
          else
            *(_QWORD *)(v36 + 20) += v83;
        }
        v41 = (unsigned int)(*(_DWORD *)(v36 + 8) + *(_DWORD *)(a2 + 480)) >> *(_DWORD *)(a2 + 488);
        *(_DWORD *)(v36 + 12) = v41;
        if ( *(_DWORD *)(a2 + 4900) )
        {
          if ( *(_QWORD *)(v36 + 24) < (__int64)v33 )
            *(_QWORD *)(v36 + 24) = v33;
          v42 = *(__int64 *)(v36 + 16) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v36 + 16) = v42;
          v43 = (_QWORD *)(v36 + 32);
        }
        else
        {
          *(_DWORD *)(v36 + 16) = 0;
          if ( *(_QWORD *)(v36 + 28) < (__int64)v33 )
            *(_QWORD *)(v36 + 28) = v33;
          v42 = *(__int64 *)(v36 + 20) >> *(_DWORD *)(a2 + 488);
          *(_QWORD *)(v36 + 20) = v42;
          v43 = (_QWORD *)(v36 + 36);
        }
        v167 = v43;
        v165 = v41;
        v168 = v42;
        *(_QWORD *)v153 = 0LL;
        *(_QWORD *)v154 = 0LL;
        v145 = 0;
        while ( v41 )
        {
          v44 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                  v40 + 384,
                  v42,
                  (LONGLONG *)v154,
                  (LONGLONG *)v153,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
          if ( !v44 || (v45 = *(_QWORD *)v154, *(_QWORD *)v154 == -1LL) )
          {
            v45 = 0LL;
            *(_QWORD *)v154 = 0LL;
            v46 = v41;
            *(_QWORD *)v153 = v41;
            v44 = 0;
          }
          else
          {
            v46 = *(_QWORD *)v153;
          }
          if ( v46 > v41 )
            v46 = v41;
          *(_QWORD *)v153 = v46;
          for ( j = 0; ; ++j )
          {
            v145 = j;
            if ( j >= (unsigned int)v46 )
              break;
            *v43++ = v45;
            v167 = v43;
            if ( v44 )
              *(_QWORD *)v154 = ++v45;
          }
          v42 += v46;
          v168 = v42;
          v41 -= v46;
          v165 = v41;
          v40 = v142;
        }
      }
      else
      {
        v115 = v36 - (_DWORD)v37;
        if ( (v37[3] & 1) != 0 )
          v115 = (v115 - 24) / *v37 + 1;
        NtfsFreeRestartTableIndex((__int64)Resource, v115);
      }
      v142 = v36;
      v37 = *(unsigned __int16 **)&Resource[208];
      v77 = (unsigned __int16)**(_WORD **)&Resource[208];
      v78 = v77 + v36;
      v36 = v78;
      v142 = v78;
      v79 = v78;
      while ( (int)v78 - *(_DWORD *)&Resource[208] < (unsigned int)v77
                                                   * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                                                   + 24 )
      {
        if ( *(_DWORD *)v36 == -1 )
        {
          v143 = v36;
          goto LABEL_57;
        }
        v36 = v77 + v79;
        v142 = v77 + v79;
        LODWORD(v78) = v77 + v79;
        v79 += v77;
      }
      v36 = 0LL;
      v143 = 0LL;
    }
    if ( (*(_DWORD *)(a2 + 572) & 0x20) != 0 && v173[1] == *(_QWORD *)(a2 + 1304) && !v37[2] )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1064), 1u);
      v80 = *(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) == 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
      if ( v80 )
      {
        if ( v173[1] == v144 )
        {
          memset(v177, 0, sizeof(v177));
          v164 = 80;
          LfsQueryLogFileInformation(*(_QWORD *)(a2 + 232), v177, &v164);
          v81 = v177[5];
          if ( v177[6] < v177[5]
            && (*(_DWORD *)(a2 + 4) & 0x20) == 0
            && (int)NtfsFlushDiskCache(*(_QWORD *)(a2 + 216)) >= 0 )
          {
            LfsSetDurableLsn(*(_QWORD *)(a2 + 232), v81);
            ++v144;
          }
        }
        if ( !v123 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 832), 1u);
          v123 = 1;
        }
        v82 = *(_QWORD *)(a2 + 1040);
        if ( !*(_WORD *)(v82 + 4) && *(_WORD *)(v82 + 2) > 0x10u )
        {
          InitializeNewTable(0x28u, 8u, *(_DWORD *)(a2 + 4900) >= 2u, (__int64)v171);
          ExFreePoolWithTag(*(PVOID *)(a2 + 1040), 0);
          *(_QWORD *)(a2 + 1040) = v171[26];
          if ( *(_QWORD *)(a2 + 4928) != a2 + 832 )
          {
            InitializeNewTable(0x2Cu, 8u, 0, (__int64)v171);
            ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a2 + 4928) + 208LL), 0);
            *(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) = v171[26];
          }
        }
        ExReleaseResourceLite((PERESOURCE)(a2 + 832));
        v66 = 0;
        v123 = 0;
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
        ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
        v27 = 1;
        v125 = 1;
        if ( !*(_WORD *)(*(_QWORD *)(a2 + 1272) + 4LL) )
        {
          LfsResetUndoTotal(*(_QWORD *)(a2 + 232), 2LL, 8304LL);
          if ( *(_WORD *)(*(_QWORD *)(a2 + 1272) + 2LL) > 0xAu )
          {
            if ( *(_DWORD *)(a2 + 4900) >= 2u )
            {
              v101 = 48;
            }
            else
            {
              LOWORD(v141) = 0;
              v101 = 40;
            }
            InitializeNewTable(v101, 5u, v141, (__int64)v171);
            ExFreePoolWithTag(*(PVOID *)(a2 + 1272), 0);
            *(_QWORD *)(a2 + 1272) = v171[26];
          }
        }
        goto LABEL_188;
      }
    }
    *(_DWORD *)(a2 + 572) &= ~0x20u;
    v54 = v134;
    if ( v134 )
    {
      v134 += 4;
      v55 = v54 + 4;
      v56 = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v54 + 4), 0x4C46744Eu);
      P = v56;
      memset(v56, 0, v55);
      v161 = v56;
    }
    else
    {
      v56 = v161;
    }
    v57 = NtfsGetFirstRestartTable(a2 + 832);
LABEL_124:
    while ( v57 )
    {
      v58 = 0;
      v133 = 0;
      if ( !*(_BYTE *)(v57 + 12) && !*(_QWORD *)(*(_QWORD *)(v57 + 32) + 24LL) )
      {
        NtfsFreeAttributeEntry(a2, v57);
        v58 = 1;
        v133 = 1;
      }
      if ( *(_DWORD *)(a2 + 4900) < 2u && !v58 )
      {
        v59 = *(_QWORD *)(v57 + 32);
        if ( *(_WORD *)(v59 + 32) )
        {
          *v56 = *(_WORD *)(v59 + 16);
          v56[1] = *(_WORD *)(*(_QWORD *)(v57 + 32) + 32LL);
          memmove(
            v56 + 2,
            *(const void **)(*(_QWORD *)(v57 + 32) + 40LL),
            *(unsigned __int16 *)(*(_QWORD *)(v57 + 32) + 32LL));
          v56[((unsigned __int64)(unsigned __int16)v56[1] >> 1) + 2] = 0;
          v56 = (_WORD *)((char *)v56 + (unsigned __int16)v56[1] + 6);
          v161 = v56;
        }
      }
      v141 = v57;
      v60 = *(unsigned __int16 **)(a2 + 1040);
      v61 = *v60;
      v57 += v61;
      v62 = (_DWORD *)v57;
      v141 = v57;
      for ( k = v57; k - (int)v60 < (unsigned __int16)v61 * (unsigned int)v60[1] + 24; k = v57 )
      {
        if ( *v62 == -1 )
          goto LABEL_124;
        v57 += v61;
        v62 = (_DWORD *)v57;
        v141 = v57;
      }
      v57 = 0LL;
    }
    if ( P )
      *(_DWORD *)v56 = 0;
    if ( *(_DWORD *)(a2 + 4900) >= 2u )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v66 = 0;
      v123 = 0;
      v65 = (unsigned int *)Context1;
    }
    else
    {
      v64 = *(__int64 **)(*(_QWORD *)(a2 + 4928) + 208LL);
      v65 = (unsigned int *)Context1;
      if ( *((_WORD *)v64 + 2) )
      {
        v173[2] = NtfsWriteLog(
                    (__int64)Context1,
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    29,
                    v64,
                    *(unsigned __int16 *)v64 * (unsigned int)*((unsigned __int16 *)v64 + 1) + 24,
                    0,
                    0LL,
                    0,
                    0LL,
                    0,
                    0,
                    0).QuadPart;
        LODWORD(v173[6]) = **(unsigned __int16 **)(*(_QWORD *)(a2 + 4928) + 208LL)
                         * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 4928) + 208LL) + 2LL)
                         + 24;
        v135 = 1;
      }
      ExReleaseResourceLite((PERESOURCE)(a2 + 832));
      v66 = 0;
      v123 = 0;
      v67 = v134;
      if ( v134 )
      {
        v173[3] = NtfsWriteLog((__int64)v65, *(_QWORD *)(a2 + 48), 0LL, 30, (__int64 *)P, v134, 0, 0LL, 0, 0LL, 0, 0, 0).QuadPart;
        HIDWORD(v173[6]) = v67;
        v135 = 1;
      }
    }
    if ( *(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
    {
      v173[4] = NtfsWriteLog(
                  (__int64)v65,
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
                  0).QuadPart;
      LODWORD(v173[7]) = (unsigned __int16)**(_WORD **)&Resource[208]
                       * *(unsigned __int16 *)(*(_QWORD *)&Resource[208] + 2LL)
                       + 24;
      v135 = 1;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1168), 1u);
    v125 = 1;
    *(_DWORD *)(a2 + 572) &= ~4u;
    if ( PoolWithTag )
    {
      v173[5] = NtfsWriteLog(
                  (__int64)v65,
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  32,
                  (__int64 *)PoolWithTag,
                  SHIDWORD(v173[7]),
                  0,
                  0LL,
                  0,
                  0LL,
                  0,
                  0,
                  0).QuadPart;
      v68 = 1;
      v135 = 1;
    }
    else
    {
      v68 = v135;
    }
    v69 = *(unsigned __int16 **)(a2 + 1272);
    if ( v69[2] <= v68 )
    {
      v70 = v65[6];
      if ( (_DWORD)v70 )
      {
        v71 = (v69[3] & 1) != 0 ? (__int64)v69 + ((_DWORD)v70 - 1) * (unsigned int)*v69 + 24 : (__int64)v69 + v70;
        v162 = v71;
        v72 = (unsigned int)(*(_DWORD *)(v71 + 32) + 2);
        v73 = (unsigned int)(*(_DWORD *)(v71 + 36) + 8304);
      }
      else
      {
        v72 = 2LL;
        v73 = 8304LL;
      }
      LfsResetUndoTotal(*(_QWORD *)(a2 + 232), v72, v73);
      if ( !*(_WORD *)(*(_QWORD *)&Resource[208] + 4LL) )
        *(_DWORD *)(a2 + 572) |= 0x20u;
    }
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v27 = 0;
    v125 = 0;
LABEL_155:
    if ( v33 )
    {
      if ( (__int64)v33 < LastLsn )
        LastLsn = (__int64)v33;
      v157 = LastLsn;
    }
    v173[0] = *(unsigned int *)(a2 + 4900);
    v173[9] = *(_QWORD *)(a2 + 1320);
    v173[10] = *(unsigned int *)(a2 + 356);
    v173[11] = *(_QWORD *)(a2 + 1944);
    v173[12] = *(_QWORD *)(a2 + 1952);
    v158 = *(_QWORD *)(a2 + 40);
    if ( v158 )
    {
      v76 = v163;
      *(_QWORD *)(a2 + 1936) = v163;
      v173[8] = v76;
    }
    *(_QWORD *)(a2 + 824) = LastLsn;
    *(_QWORD *)(a2 + 1056) = LastLsn;
    v173[13] = LastLsn;
    LfsWriteRestartArea(*(_QWORD *)(a2 + 232), 112LL, v173, v136, a2 + 824);
    if ( (v65[4] & 0x200) != 0 )
    {
      _InterlockedExchange64((volatile __int64 *)(a2 + 7440), qword_1C0095120);
      v27 = v125;
      v66 = v123;
    }
    v74 = a4;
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
    goto LABEL_335;
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  v66 = 0;
  v123 = 0;
  if ( !Object[0] )
  {
LABEL_188:
    v65 = (unsigned int *)Context1;
    v74 = 0;
    goto LABEL_335;
  }
  IoStatus = 0LL;
  FileOffset.QuadPart = 0LL;
  v84 = *((_QWORD *)Object[0] + 3);
  v85 = *(unsigned __int16 **)(Context2 + 208);
  if ( (v85[3] & 1) != 0 )
    v86 = (__int64)v85 + (DWORD2(Context2) - 1) * (unsigned int)*v85 + 24;
  else
    v86 = (__int64)v85 + DWORD2(Context2);
  v143 = v86;
  if ( *(_DWORD *)(a2 + 4900) )
    v87 = *(LARGE_INTEGER *)(v86 + 16);
  else
    v87 = *(LARGE_INTEGER *)(v86 + 20);
  FileOffset = v87;
  v88 = *(_DWORD *)(v86 + 8);
  if ( v84 == *(_QWORD *)(a2 + 40) )
    FileOffset.QuadPart = v87.QuadPart + *(_QWORD *)(a2 + 1952);
  v89 = *(_DWORD *)(a2 + 4896) + 1;
  *(_DWORD *)(a2 + 4896) = v89;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    LODWORD(Timeout) = v89;
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x15u,
      (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
      a2,
      Timeout);
  }
  LOBYTE(v87.LowPart) = 1;
  v90 = ((__int64 (__fastcall *)(_QWORD, _QWORD))NtfsAcquireScbForLazyWrite)(v84, (LARGE_INTEGER)v87.QuadPart);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x16u,
      (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
      a2,
      *(_QWORD *)(*(_QWORD *)(v84 + 168) + 8LL) & 0xFFFFFFFFFFFFLL);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v84 + 272) + 16LL), &FileOffset, v88, &IoStatus);
  v65 = (unsigned int *)Context1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!Context1 || (*((_DWORD *)Context1 + 4) & 0x100000) == 0) )
  {
    WPP_SF_qq(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0x17u,
      (__int64)&WPP_940f18a5508735cff96f1fb8f648f21e_Traceguids,
      a2,
      Object[0]);
  }
  if ( v90 )
    NtfsReleaseScbFromLazyWrite(v84);
  ObfDereferenceObject(Object[0]);
  v74 = 0;
LABEL_335:
  if ( v126 )
    NtfsFreeRestartTable((PERESOURCE)Resource);
  if ( v66 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 832));
  if ( v27 )
  {
    ExReleaseResourceLite((PERESOURCE)(a2 + 1168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  v116 = v155;
  if ( v155 )
    ExFreePoolWithTag(v155, 0);
  if ( v65[6] )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
    NtfsFreeRestartTableIndex(a2 + 1064, v65[6]);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    v65[6] = 0;
  }
  if ( v127 )
    NtfsReleaseAllFiles(v65, a2, 6LL);
  if ( v124 )
  {
    if ( v74 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1064), 1u);
      *(_BYTE *)(a2 + 1281) = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 1064));
    }
    NtfsReleaseVcb((__int64)v65, a2);
    v124 = 0;
  }
  if ( !a3 && (!v158 || v74) )
    NtfsReleaseCheckpointSynchronization((__int64)v116, a2, 19);
  if ( v128 )
    KeSetPriorityThread(KeGetCurrentThread(), Priority);
  if ( v74 )
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) == 0 )
      goto LABEL_359;
    v120 = (const EVENT_DESCRIPTOR *)&NTFS_CLEAN_CHECKPOINT_COMPLETE;
  }
  else
  {
    if ( (Microsoft_Windows_NtfsEnableBits & 0x4000) == 0 )
      goto LABEL_359;
    v120 = (const EVENT_DESCRIPTOR *)&NTFS_PERIODIC_CHECKPOINT_COMPLETE;
  }
  LODWORD(Timeout) = v137;
  McTemplateK0pq_EtwWriteTransfer((__int64)v116, v120, *(const GUID **)&Resource[224], v75, (__int64)Timeout);
LABEL_359:
  IoClearActivityIdThread(v166);
  if ( a3 )
    goto LABEL_364;
  if ( !v124 )
    v124 = NtfsAcquireSharedVcb(v65, a2, 0LL);
  if ( v124 && (*(_DWORD *)(a2 + 4) & 0x21) == 1 )
  {
LABEL_364:
    v117 = IoSetActivityIdThread(*(_QWORD *)&Resource[224]);
    NtfsFreeRecentlyDeallocated((int)v65);
    IoClearActivityIdThread(v117);
  }
  if ( v124 )
  {
    NtfsReleaseVcb((__int64)v65, a2);
    v124 = 0;
  }
  if ( !v74 && v158 && !a3 )
    NtfsTrimUsnJournal(v65, *(_QWORD *)(a2 + 40), 0LL, 0LL);
}
