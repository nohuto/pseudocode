/*
 * XREFs of InetAcquirePort @ 0x1C002B778
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C001B210 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0029C80 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C002A250 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C0063CAC (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C010562C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C001B0C8 (InsertEndpointInAssignment.c)
 *     FindPermittedPorts @ 0x1C002C678 (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C0088D20 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C0088DC4 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C009B8E0 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C009B904 (RemoveEndpointFromAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C009BDC4 (QueryPortEndpointLocalAddress.c)
 *     IsReusableAssignment @ 0x1C009C024 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F147C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D24 (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C00F1D60 (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C00F2CCC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C00F3A64 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B50 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C00F3BE0 (McTemplateK0qh_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42A8 (TraceVailGuestPortFailure.c)
 *     PtClientReservePortRange @ 0x1C01B4898 (PtClientReservePortRange.c)
 */

__int64 __fastcall InetAcquirePort(
        PERESOURCE Resource,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _WORD *a6,
        unsigned __int16 a7,
        __int64 a8,
        __int64 a9,
        unsigned __int8 a10,
        char a11)
{
  char v11; // r12
  unsigned int *v13; // rbx
  __int64 v14; // rsi
  char v15; // r13
  _RTL_BITMAP *v16; // r13
  int v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ecx
  unsigned __int16 v21; // bx
  unsigned int ClearBits; // r12d
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // cx
  ULONG v25; // eax
  ULONG v26; // ecx
  PKSPIN_LOCK v27; // r13
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 i; // rax
  ULONG v31; // eax
  PVOID *p_ExclusiveWaiters; // rax
  __int64 v33; // r13
  __int16 v34; // bx
  unsigned __int16 v35; // r12
  PVOID *v36; // r12
  int PermittedPorts; // ecx
  void *v38; // r11
  __int64 v39; // r10
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rdx
  int v43; // ecx
  int v44; // ecx
  int v45; // ebx
  char v46; // di
  __int64 v47; // rbx
  PVOID PoolWithTag; // rax
  int v49; // eax
  unsigned int v50; // eax
  KSPIN_LOCK v51; // rcx
  __int64 v52; // rcx
  int v53; // eax
  _QWORD *v54; // rbx
  __int64 v55; // r12
  __int64 v56; // rax
  int v57; // eax
  unsigned __int64 v58; // rbx
  unsigned int v59; // eax
  _RTL_DYNAMIC_HASH_TABLE *v60; // rcx
  ULONG_PTR v61; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  unsigned int v63; // r8d
  __int64 v64; // rcx
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // eax
  _RTL_BITMAP *v68; // rcx
  unsigned __int64 v69; // r12
  __int64 v70; // rax
  unsigned int v71; // edi
  __int64 v72; // rdx
  unsigned int *v73; // rcx
  __int64 v74; // rax
  __int64 v75; // rbx
  char v76; // di
  unsigned int v77; // eax
  __int64 v78; // rdx
  __int64 v79; // rcx
  unsigned int v80; // eax
  int v81; // r8d
  int v83; // [rsp+20h] [rbp-E0h]
  __int64 v84; // [rsp+38h] [rbp-C8h]
  int v85; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v86; // [rsp+70h] [rbp-90h]
  char v87; // [rsp+71h] [rbp-8Fh]
  char v88; // [rsp+72h] [rbp-8Eh]
  char v89; // [rsp+73h] [rbp-8Dh]
  char v90; // [rsp+74h] [rbp-8Ch]
  char v91; // [rsp+75h] [rbp-8Bh]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v93; // [rsp+7Ch] [rbp-84h] BYREF
  int v94; // [rsp+80h] [rbp-80h]
  unsigned __int16 v95; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v96[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v97; // [rsp+8Ch] [rbp-74h] BYREF
  int v98; // [rsp+90h] [rbp-70h]
  int v99; // [rsp+94h] [rbp-6Ch] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  unsigned int v101; // [rsp+A0h] [rbp-60h]
  __int64 v102; // [rsp+A8h] [rbp-58h]
  __int64 v103; // [rsp+B0h] [rbp-50h]
  __int16 v104[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v105; // [rsp+BCh] [rbp-44h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v107; // [rsp+D8h] [rbp-28h]
  _WORD *v108; // [rsp+E0h] [rbp-20h]
  __int64 v109; // [rsp+E8h] [rbp-18h]
  __int64 v110; // [rsp+F0h] [rbp-10h]
  PVOID *v111; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v112; // [rsp+100h] [rbp+0h]
  __int64 v113; // [rsp+108h] [rbp+8h] BYREF
  __int64 v114; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  _WORD v116[2]; // [rsp+130h] [rbp+30h] BYREF
  int v117; // [rsp+134h] [rbp+34h]
  int v118; // [rsp+138h] [rbp+38h]
  _WORD v119[2]; // [rsp+140h] [rbp+40h] BYREF
  int Flink; // [rsp+144h] [rbp+44h]
  int v121; // [rsp+148h] [rbp+48h]
  __int128 v122; // [rsp+150h] [rbp+50h] BYREF

  v110 = a5;
  v11 = a2;
  v102 = a8;
  v13 = 0LL;
  v14 = 0LL;
  v103 = a9;
  v15 = 0;
  v109 = a4;
  v107 = a3;
  v94 = a2;
  v108 = a6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v69 = (unsigned __int16)__ROR2__(*a6, 8);
    v70 = IsPortInExclusion(Resource[1].SharedWaiters, v69);
    if ( v70 && (*(_BYTE *)(v70 + 16) & 0x12) == 2 )
    {
      *a6 = 0;
      v17 = -1073741790;
      goto LABEL_193;
    }
    v71 = (unsigned __int8)v69;
    v101 = (unsigned __int8)v69;
    v14 = *((_QWORD *)&Resource[2].OwnerTable + (v69 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    v72 = 0LL;
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( !*(_WORD *)(v14 + 16)
      || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v69, 0LL) )
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v14, v72) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = -1073741670;
        goto LABEL_182;
      }
    }
    else
    {
      if ( v102 )
        v74 = *(_QWORD *)(v102 + 16);
      else
        v74 = v72;
      v13 = v73;
      v17 = IsReusableAssignment(Resource, v14, v73, (unsigned int)v69, v94, v109, v110, a7, v74, &LockHandle);
      if ( v17 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_182:
        v15 = 0;
        *v108 = 0;
        goto LABEL_193;
      }
      v71 = v101;
    }
    if ( v13 )
    {
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v103, a10, a7, v102, v94);
    }
    else
    {
      v75 = v71;
      v76 = v94;
      v13 = (unsigned int *)(*(_QWORD *)(v14 + 24) + 32 * v75);
      v77 = *v13;
      if ( (v94 & 8) != 0 )
      {
        *v13 = v77 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v13);
      }
      else
      {
        *v13 = v77 & 0xFFFFFFE0;
      }
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v103, a10, a7, v102, v76);
      ++*(_WORD *)(v14 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2], v69);
    }
    v15 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
LABEL_193:
    if ( PortTrackerEnabled && v15 )
    {
      Flink = (int)Resource[1].SystemResourcesList.Flink;
      v119[0] = v69;
      v119[1] = v69;
      v114 = 0LL;
      v105 = 0;
      v121 = (v94 & 0x10) != 0 ? 8 : 4;
      v17 = PtClientReservePortRange(v119, &v114, &v105);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      if ( v17 )
      {
        RemoveEndpointFromAssignment(v13, v103);
        if ( (unsigned __int8)IsEmptyAssignment(v13, v78) )
        {
          --*(_WORD *)(v14 + 16);
          v80 = *v13;
          if ( (*v13 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v79);
            v80 = *v13;
          }
          *v13 = v80 & 0xFFFFFFE0;
          RtlClearBit((PRTL_BITMAP)&Resource[2], v69);
        }
        if ( v17 == -1073741801 || v17 == 258 )
          v17 = -1073741670;
        else
          v17 = -1073741757;
      }
      else
      {
        *(_QWORD *)(v103 + 8) = v114;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    goto LABEL_208;
  }
  HintIndex = 0;
  v16 = (_RTL_BITMAP *)&Resource[2];
  BitMapHeader = (PRTL_BITMAP)&Resource[2];
  v93 = 0;
  v17 = -1073741303;
  v88 = 0;
  v99 = 0;
  v86 = 0;
  v90 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( v102 && a11 && *(_QWORD *)(v102 + 40) )
  {
    v16 = *(_RTL_BITMAP **)(v102 + 40);
    BitMapHeader = v16;
    v88 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v19, v18) )
  {
    NetioNcmQueryRtcPortRange(&v99, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(v109) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      LOBYTE(v14) = 1;
      v86 = 1;
    }
    else
    {
      v90 = 1;
    }
  }
  v89 = 0;
  v20 = v11 & 4;
  v91 = 0;
  v21 = HIWORD(v93);
  v98 = v20;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v20 )
      {
        v96[0] = 0;
        SystemPrng(v96, 2LL);
        HintIndex = v96[0] % (unsigned int)WORD1(Resource[1].ExclusiveWaiters)
                  + (unsigned __int16)__ROR2__(Resource[1].ExclusiveWaiters, 8);
      }
      else if ( (_BYTE)v14 )
      {
        NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
      }
      else
      {
        HintIndex = HIDWORD(Resource[1].SpinLock);
      }
      while ( 1 )
      {
        ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2], 1u, HintIndex);
        v101 = ClearBits;
        if ( ClearBits == -1 )
          goto LABEL_155;
        v87 = 0;
        if ( ClearBits < HintIndex )
          HIWORD(v93) = ++v21;
        if ( v90 )
        {
          v23 = __ROR2__(v99, 8);
          v24 = v23 + HIWORD(v99);
          if ( ClearBits >= v23 && ClearBits < v24 )
          {
            HintIndex = v24;
LABEL_136:
            HIWORD(v93) = ++v21;
            goto LABEL_137;
          }
        }
        if ( v88 )
        {
          v25 = RtlFindClearBits(v16, 1u, ClearBits);
          if ( v25 == -1 )
            goto LABEL_155;
          if ( v25 != ClearBits )
          {
            if ( v25 < ClearBits )
              HIWORD(v93) = ++v21;
            HintIndex = v25;
            goto LABEL_137;
          }
        }
        v26 = (unsigned __int16)__ROR2__(Resource[1].ExclusiveWaiters, 8);
        if ( ClearBits < v26 || ClearBits >= v26 + WORD1(Resource[1].ExclusiveWaiters) )
        {
          HintIndex = v26;
          goto LABEL_136;
        }
        v112 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].OwnerTable + (ClearBits >> 8));
        v27 = v112;
        KeAcquireInStackQueuedSpinLock(v112, &LockHandle);
        while ( *((_DWORD *)v27 + 2) )
          ;
        v28 = 32LL * (unsigned __int8)ClearBits;
        v29 = v28 + v27[3];
        v110 = v28;
        if ( *((_WORD *)v27 + 8) )
        {
          for ( i = *(_QWORD *)(v29 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( (i & 3) != 0 )
            {
              if ( v88 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v29 & 1) != 0 )
              {
                v87 = 1;
                break;
              }
              HintIndex = HIDWORD(Resource[1].SpinLock);
              if ( (*(_DWORD *)v29 & 1) != 0 )
                HintIndex = ClearBits + 1;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              goto LABEL_80;
            }
          }
        }
        if ( !v91 && v27[3] && *(_DWORD *)v29 >= 0x20u )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v31 = ClearBits + 1;
          v89 = 1;
          goto LABEL_79;
        }
        if ( !v107 )
          goto LABEL_82;
        v97 = 0;
        p_ExclusiveWaiters = (PVOID *)&v99;
        v33 = 0LL;
        if ( !v86 )
          p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
        v111 = p_ExclusiveWaiters;
        v34 = __ROR2__(ClearBits, 8);
        v35 = 38;
        if ( *(_WORD *)(v107 + 40) == 2 )
          v35 = 36;
        if ( (unsigned int)KfdIsLayerEmpty(v35) )
        {
          v36 = v111;
          PermittedPorts = 0;
LABEL_63:
          v42 = v107;
          *(_QWORD *)(v107 + 480) = v102;
          *(_WORD *)(v42 + 42) = v34;
          goto LABEL_65;
        }
        v38 = &gAleNullSid;
        v39 = *(_QWORD *)(v107 + 496);
        if ( *(_QWORD *)(v39 + 256) )
          v38 = *(void **)(v39 + 256);
        v40 = *(_QWORD *)(v39 + 136);
        if ( v40 )
          v33 = *(_QWORD *)(*(_QWORD *)(v40 + 8) + 32LL);
        v41 = v35;
        v36 = v111;
        PermittedPorts = FindPermittedPorts(
                           (_DWORD)v111,
                           v41,
                           *(_QWORD *)(*(_QWORD *)(v107 + 488) + 16LL),
                           *(unsigned __int16 *)(*(_QWORD *)(v107 + 488) + 10LL),
                           v39 + 200,
                           *(_DWORD *)(v39 + 64),
                           (__int64)v38,
                           v33,
                           v102,
                           v34,
                           v85,
                           *(_BYTE *)(v107 + 24),
                           (__int64)&v93,
                           (__int64)&v97);
        if ( !PermittedPorts )
          goto LABEL_63;
        v42 = v107;
LABEL_65:
        _InterlockedOr((volatile signed __int32 *)(v42 + 32), 0x100u);
        if ( !PermittedPorts )
        {
          v45 = 0;
          goto LABEL_73;
        }
        v43 = PermittedPorts - 1;
        if ( !v43 )
        {
LABEL_71:
          v45 = 1;
          goto LABEL_73;
        }
        v44 = v43 - 1;
        if ( v44 )
        {
          if ( v44 != 1 )
            goto LABEL_71;
          v45 = 3;
        }
        else
        {
          v45 = 2;
        }
LABEL_73:
        if ( dword_1C01FFDA4 == 1 )
        {
          v122 = 0LL;
          if ( (byte_1C0207DEB & 0x10) != 0 )
          {
            LODWORD(v84) = 0;
            v122 = (unsigned __int64)v36;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT_PORT,
              (unsigned int)&v122,
              (_DWORD)v36,
              v42,
              17,
              v45,
              v84);
          }
        }
        if ( v45 == 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v17 = -1073741790;
          goto LABEL_208;
        }
        if ( v45 != 3 )
          break;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v31 = (unsigned __int16)__ROR2__(v97, 8);
LABEL_79:
        HintIndex = v31;
LABEL_80:
        v21 = HIWORD(v93);
        LOBYTE(v14) = v86;
LABEL_137:
        if ( v21 >= 3u )
          goto LABEL_155;
        v16 = BitMapHeader;
      }
      v27 = v112;
      ClearBits = v101;
      v28 = v110;
LABEL_82:
      if ( v87 )
      {
        v46 = v94;
        v47 = v103;
        InsertEndpointInAssignment((__int64)Resource, v29, v103, a10, a7, v102, v94);
        goto LABEL_118;
      }
      if ( *((_WORD *)v27 + 8) )
        goto LABEL_89;
      if ( v27[3] )
        goto LABEL_88;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
      v27[3] = (KSPIN_LOCK)PoolWithTag;
      if ( !PoolWithTag )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_168;
      }
      memset(PoolWithTag, 0, 0x2000uLL);
LABEL_88:
      _InterlockedAdd((volatile signed __int32 *)v27 + 5, 1u);
LABEL_89:
      v46 = v94;
      v29 = v28 + v27[3];
      v49 = *(_DWORD *)v29;
      if ( v88 )
      {
        v50 = v49 & 0xFFFFFFE0 | 1;
        goto LABEL_94;
      }
      if ( (v94 & 8) != 0 )
      {
        v51 = v28 + v27[3];
        *(_DWORD *)v29 = v49 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v51);
      }
      else
      {
        v50 = v49 & 0xFFFFFFE0;
LABEL_94:
        *(_DWORD *)v29 = v50;
      }
      v52 = v103;
      v53 = 0;
      *(_DWORD *)(v103 + 16) = 0;
      if ( (v46 & 2) != 0 )
      {
        *(_DWORD *)(v52 + 16) = 1;
        v53 = 1;
      }
      if ( (v46 & 0x10) != 0 )
        *(_DWORD *)(v52 + 16) = v53 | 2;
      v54 = (_QWORD *)(v29 + 16);
      if ( *(_QWORD *)(v29 + 16) )
      {
        v55 = v102;
        do
        {
          v95 = 0;
          v56 = QueryPortEndpointLocalAddress(Resource, *v54, &v95);
          if ( v56 != -1
            && a7 >= v95
            && (a7 > v95 || (v55 != 0) >= (unsigned int)(v56 != 0) && (v55 != 0) > (unsigned int)(v56 != 0)) )
          {
            break;
          }
          v54 = (_QWORD *)(*v54 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v54 );
        v27 = v112;
        ClearBits = v101;
        v52 = v103;
      }
      *(_QWORD *)v52 = *v54;
      *v54 = v52 | a10;
      v57 = *(_DWORD *)v29;
      memset(&Context, 0, sizeof(Context));
      if ( (v57 & 2) != 0 )
      {
        v58 = v52 & 0xFFFFFFFFFFFFFFFCuLL;
        v59 = ComputePerProcHash(
                *(unsigned __int16 *)((v52 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
                *(unsigned __int16 *)(v58 + 54),
                *(_QWORD *)(v58 + 56));
        v60 = *(_RTL_DYNAMIC_HASH_TABLE **)(v29 + 24);
        *(_OWORD *)&Context.ChainHead = 0LL;
        v61 = v59;
        NextEntryHashTable = RtlLookupEntryHashTable(v60, v59, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_115;
        do
        {
          if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v58 + 50)
            && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v58 + 54)
            && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v58 + 56) )
          {
            break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 24), &Context);
        }
        while ( NextEntryHashTable );
        if ( !NextEntryHashTable )
        {
LABEL_115:
          *(_BYTE *)(v58 + 52) = 1;
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v58 + 24),
            v61,
            &Context);
        }
        v46 = v94;
      }
      ++*((_WORD *)v27 + 8);
      v47 = v103;
LABEL_118:
      RtlSetBit(BitMapHeader, ClearBits);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v63 = (ClearBits + 1) % 0xFFFF;
      if ( v86 )
      {
        v64 = (unsigned __int16)__ROR2__(v99, 8);
        if ( v63 >= (unsigned int)v64 )
          v64 = v63;
        NetioNcmStoreRtcPortHint(v64, LODWORD(Resource[1].SystemResourcesList.Flink));
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)&Resource[1].SpinLock + 1, v63);
      }
      if ( !PortTrackerEnabled )
        goto LABEL_144;
      v113 = 0LL;
      v104[0] = 0;
      v117 = (int)Resource[1].SystemResourcesList.Flink;
      v116[0] = ClearBits + ClearBits / 0xFFFF;
      v116[1] = v116[0];
      v118 = (v46 & 0x10) != 0 ? 32 : 16;
      v17 = PtClientReservePortRange(v116, &v113, v104);
      KeAcquireInStackQueuedSpinLock(v27, &LockHandle);
      if ( v17 )
      {
        while ( *((_DWORD *)v27 + 2) )
          ;
        RemoveEndpointFromAssignment(v29, v47);
        if ( (unsigned __int8)IsEmptyAssignment(v29, v65) )
        {
          --*((_WORD *)v27 + 8);
          v67 = *(_DWORD *)v29;
          if ( (*(_DWORD *)v29 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v66);
            v67 = *(_DWORD *)v29;
          }
          v68 = BitMapHeader;
          *(_DWORD *)v29 = v67 & 0xFFFFFFE0;
          RtlClearBit(v68, ClearBits);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v17 == -1073740024 )
        {
          LOBYTE(v14) = v86;
          if ( v86 )
            NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
          else
            HintIndex = HIDWORD(Resource[1].SpinLock);
          v21 = HIWORD(v93);
          goto LABEL_137;
        }
        if ( v17 != -1073741801 && v17 != 258 )
        {
          LOBYTE(v14) = v86;
          v17 = -1073741303;
          goto LABEL_156;
        }
LABEL_168:
        v17 = -1073741670;
        goto LABEL_208;
      }
      while ( *((_DWORD *)v27 + 2) )
        ;
      *(_QWORD *)(v47 + 8) = v113;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_144:
      *v108 = __ROR2__(ClearBits, 8);
      if ( (byte_1C0207DE5 & 0x10) != 0 && v91 == 1 && v29 && *(_DWORD *)v29 >= 0x20u && dword_1C01FFDA4 == 1 )
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          ClearBits,
          0,
          0);
      LOBYTE(v14) = v86;
      if ( v86 && dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 1) != 0 )
      {
        LOWORD(v83) = ClearBits;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          v86,
          v83);
      }
      v17 = 0;
LABEL_155:
      if ( v17 != -1073741303 )
        goto LABEL_208;
LABEL_156:
      if ( (_BYTE)v14 )
      {
        LOBYTE(v14) = 0;
        v16 = BitMapHeader;
        v21 = 0;
        v20 = v98;
        v86 = 0;
        HIWORD(v93) = 0;
        if ( dword_1C01FFDA4 == 1 && (byte_1C0207DE3 & 1) != 0 )
        {
          LOWORD(v83) = 0;
          McTemplateK0qh_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTC_PORT_RANGE_ASSIGNMENT,
            &MICROSOFT_TCPIP_PROVIDER,
            0LL,
            v83);
          v20 = v98;
        }
        continue;
      }
      break;
    }
    if ( v90 )
    {
      v90 = 0;
LABEL_165:
      v16 = BitMapHeader;
      v21 = 0;
      v20 = v98;
      HIWORD(v93) = 0;
      continue;
    }
    break;
  }
  if ( !v91 && v89 == 1 )
  {
    v91 = 1;
    goto LABEL_165;
  }
  InetLogThrottledPortPoolEvent(LODWORD(Resource[1].SpinLock), &Resource[1].Address);
LABEL_208:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v17 < 0 )
    {
      v81 = (unsigned __int16)*v108;
      if ( (_WORD)v81 )
      {
        LOWORD(v81) = __ROR2__(v81, 8);
        TraceVailGuestPortFailure(v109, Resource[1].SystemResourcesList.Flink, v81, 1, v17, 0);
      }
    }
  }
  return (unsigned int)v17;
}
