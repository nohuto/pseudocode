/*
 * XREFs of InetAcquirePort @ 0x1C0066DE8
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0020B30 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpResolveConnectRequestToPorts @ 0x1C005B9EC (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0065310 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00658E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0105918 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C00209F8 (InsertEndpointInAssignment.c)
 *     FindPermittedPorts @ 0x1C0067D08 (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C007EC10 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C007ECB4 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C00901C0 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C00901E4 (RemoveEndpointFromAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C00906A4 (QueryPortEndpointLocalAddress.c)
 *     IsReusableAssignment @ 0x1C0090994 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00F14FC (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F1D3C (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C00F1D78 (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C00F2CDC (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C00F3A74 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F3B60 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C00F3BF0 (McTemplateK0qh_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F42B8 (TraceVailGuestPortFailure.c)
 *     PtClientReservePortRange @ 0x1C01B448C (PtClientReservePortRange.c)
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
  char v11; // r15
  unsigned int *v13; // rbx
  __int64 v14; // rsi
  char v15; // r12
  _RTL_BITMAP *v16; // rsi
  int v17; // edi
  __int64 v18; // rdx
  int v19; // ecx
  char v20; // r12
  char v21; // r15
  ULONG SpinLock_high; // eax
  unsigned int ClearBits; // r12d
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  ULONG v26; // eax
  PKSPIN_LOCK v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rsi
  __int64 i; // rax
  __int64 v31; // r9
  PVOID *p_ExclusiveWaiters; // rcx
  __int16 v33; // dx
  __int16 v34; // r15
  __int64 v35; // r12
  unsigned __int16 v36; // r8
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // bx
  PVOID *v39; // r12
  int v40; // ecx
  void *v41; // r10
  __int64 v42; // rdx
  __int64 v43; // rax
  int PermittedPorts; // eax
  int v45; // ecx
  int v46; // ecx
  int v47; // ebx
  char v48; // di
  __int64 v49; // rbx
  PVOID PoolWithTag; // rax
  int v51; // eax
  unsigned int v52; // eax
  KSPIN_LOCK v53; // rcx
  __int64 v54; // rcx
  int v55; // eax
  _QWORD *v56; // rbx
  __int64 v57; // r12
  __int64 PortEndpointLocalAddress; // rax
  int v59; // eax
  unsigned __int64 v60; // rbx
  unsigned int v61; // eax
  _RTL_DYNAMIC_HASH_TABLE *v62; // rcx
  ULONG_PTR v63; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  unsigned int v65; // r8d
  __int64 v66; // rcx
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // eax
  _RTL_BITMAP *v70; // rcx
  unsigned __int64 v71; // r15
  __int64 v72; // rax
  unsigned int v73; // edi
  __int64 v74; // rdx
  unsigned int *v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rbx
  char v78; // di
  unsigned int v79; // eax
  __int64 v80; // rdx
  __int64 v81; // rcx
  unsigned int v82; // eax
  int v83; // r8d
  int v85; // [rsp+20h] [rbp-E0h]
  __int64 v86; // [rsp+38h] [rbp-C8h]
  __int64 v87; // [rsp+38h] [rbp-C8h]
  int v88; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v89; // [rsp+70h] [rbp-90h]
  char v90; // [rsp+71h] [rbp-8Fh]
  char v91; // [rsp+72h] [rbp-8Eh]
  char v92; // [rsp+73h] [rbp-8Dh]
  char v93; // [rsp+74h] [rbp-8Ch]
  char v94; // [rsp+75h] [rbp-8Bh]
  int v95; // [rsp+78h] [rbp-88h] BYREF
  ULONG HintIndex; // [rsp+7Ch] [rbp-84h] BYREF
  int v97; // [rsp+80h] [rbp-80h]
  __int16 v98; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v99[2]; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 v100; // [rsp+8Ch] [rbp-74h] BYREF
  int v101; // [rsp+90h] [rbp-70h]
  int v102; // [rsp+94h] [rbp-6Ch] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  unsigned int v104; // [rsp+A0h] [rbp-60h]
  __int64 v105; // [rsp+A8h] [rbp-58h]
  __int64 v106; // [rsp+B0h] [rbp-50h]
  __int16 v107[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v108; // [rsp+BCh] [rbp-44h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v110; // [rsp+D8h] [rbp-28h]
  PVOID *v111; // [rsp+E0h] [rbp-20h]
  _WORD *v112; // [rsp+E8h] [rbp-18h]
  __int64 v113; // [rsp+F0h] [rbp-10h]
  __int64 v114; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v115; // [rsp+100h] [rbp+0h]
  __int64 v116; // [rsp+108h] [rbp+8h] BYREF
  __int64 v117; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  _WORD v119[2]; // [rsp+130h] [rbp+30h] BYREF
  int v120; // [rsp+134h] [rbp+34h]
  int v121; // [rsp+138h] [rbp+38h]
  _WORD v122[2]; // [rsp+140h] [rbp+40h] BYREF
  int Flink; // [rsp+144h] [rbp+44h]
  int v124; // [rsp+148h] [rbp+48h]
  __int128 v125; // [rsp+150h] [rbp+50h] BYREF

  v114 = a5;
  v11 = a2;
  v105 = a8;
  v13 = 0LL;
  v14 = 0LL;
  v106 = a9;
  v15 = 0;
  v113 = a4;
  v110 = a3;
  v97 = a2;
  v112 = a6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v71 = (unsigned __int16)__ROR2__(*a6, 8);
    v72 = IsPortInExclusion(Resource[1].SharedWaiters, v71);
    if ( v72 && (*(_BYTE *)(v72 + 16) & 0x12) == 2 )
    {
      *a6 = 0;
      v17 = -1073741790;
      goto LABEL_194;
    }
    v73 = (unsigned __int8)v71;
    v104 = (unsigned __int8)v71;
    v14 = *((_QWORD *)&Resource[2].OwnerTable + (v71 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    v74 = 0LL;
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( !*(_WORD *)(v14 + 16)
      || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v71, 0LL) )
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v14, v74) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = -1073741670;
        goto LABEL_183;
      }
    }
    else
    {
      if ( v105 )
        v76 = *(_QWORD *)(v105 + 16);
      else
        v76 = v74;
      v13 = v75;
      v17 = IsReusableAssignment(Resource, v14, v75, (unsigned int)v71, v97, v113, v114, a7, v76, &LockHandle);
      if ( v17 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_183:
        v15 = 0;
        *v112 = 0;
        goto LABEL_194;
      }
      v73 = v104;
    }
    if ( v13 )
    {
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v106, a10, a7, v105, v97);
    }
    else
    {
      v77 = v73;
      v78 = v97;
      v13 = (unsigned int *)(*(_QWORD *)(v14 + 24) + 32 * v77);
      v79 = *v13;
      if ( (v97 & 8) != 0 )
      {
        *v13 = v79 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v13);
      }
      else
      {
        *v13 = v79 & 0xFFFFFFE0;
      }
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v106, a10, a7, v105, v78);
      ++*(_WORD *)(v14 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2], v71);
    }
    v15 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
LABEL_194:
    if ( PortTrackerEnabled && v15 )
    {
      Flink = (int)Resource[1].SystemResourcesList.Flink;
      v122[0] = v71;
      v122[1] = v71;
      v117 = 0LL;
      v108 = 0;
      v124 = (v97 & 0x10) != 0 ? 8 : 4;
      v17 = PtClientReservePortRange(v122, &v117, &v108);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      if ( v17 )
      {
        RemoveEndpointFromAssignment(v13, v106);
        if ( (unsigned __int8)IsEmptyAssignment(v13, v80) )
        {
          --*(_WORD *)(v14 + 16);
          v82 = *v13;
          if ( (*v13 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v81);
            v82 = *v13;
          }
          *v13 = v82 & 0xFFFFFFE0;
          RtlClearBit((PRTL_BITMAP)&Resource[2], v71);
        }
        if ( v17 == -1073741801 || v17 == 258 )
          v17 = -1073741670;
        else
          v17 = -1073741757;
      }
      else
      {
        *(_QWORD *)(v106 + 8) = v117;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    goto LABEL_209;
  }
  HintIndex = 0;
  v95 = 0;
  v16 = (_RTL_BITMAP *)&Resource[2];
  v102 = 0;
  v17 = -1073741303;
  v92 = 0;
  v94 = 0;
  BitMapHeader = (PRTL_BITMAP)&Resource[2];
  v89 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( v105 && a11 && *(_QWORD *)(v105 + 40) )
  {
    v16 = *(_RTL_BITMAP **)(v105 + 40);
    BitMapHeader = v16;
    v92 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(0LL, v18) )
  {
    NetioNcmQueryRtcPortRange(&v102, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(v113) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      LOBYTE(v13) = 1;
      v89 = 1;
    }
    else
    {
      v94 = 1;
    }
  }
  v90 = 0;
  v19 = v11 & 4;
  v93 = 0;
  v101 = v19;
  v20 = 0;
  v21 = 0;
  while ( 1 )
  {
    if ( v19 )
    {
      v100 = 0;
      SystemPrng(&v100, 2LL);
      SpinLock_high = v100 * WORD1(Resource[1].ExclusiveWaiters) / 0xFFFF
                    + (unsigned __int16)__ROR2__(Resource[1].ExclusiveWaiters, 8);
    }
    else
    {
      if ( (_BYTE)v13 )
      {
        NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
        goto LABEL_19;
      }
      SpinLock_high = HIDWORD(Resource[1].SpinLock);
    }
    HintIndex = SpinLock_high;
LABEL_19:
    if ( HIWORD(v95) < 3u )
      break;
LABEL_157:
    if ( (_BYTE)v13 )
    {
      LOBYTE(v13) = 0;
      v16 = BitMapHeader;
      v19 = v101;
      v89 = 0;
      HIWORD(v95) = 0;
      if ( dword_1C01FECA4 == 1 && (byte_1C0206C43 & 1) != 0 )
      {
        LOWORD(v85) = 0;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          0LL,
          v85);
        v19 = v101;
      }
    }
    else
    {
      if ( v94 )
      {
        v94 = 0;
      }
      else
      {
        if ( v20 || v21 != 1 )
        {
          InetLogThrottledPortPoolEvent(LODWORD(Resource[1].SpinLock), &Resource[1].Address);
          goto LABEL_209;
        }
        v20 = 1;
        v90 = 1;
      }
      v16 = BitMapHeader;
      v19 = v101;
      HIWORD(v95) = 0;
    }
  }
  while ( 1 )
  {
    ClearBits = RtlFindClearBits((PRTL_BITMAP)&Resource[2], 1u, HintIndex);
    v104 = ClearBits;
    if ( ClearBits == -1 )
      goto LABEL_155;
    v91 = 0;
    if ( ClearBits < HintIndex )
      ++HIWORD(v95);
    if ( v94 )
    {
      v24 = __ROR2__(v102, 8);
      v25 = v24 + HIWORD(v102);
      if ( ClearBits >= v24 )
      {
        v26 = v25;
        if ( ClearBits < v25 )
          goto LABEL_26;
      }
    }
    if ( v92 )
    {
      v26 = RtlFindClearBits(v16, 1u, ClearBits);
      if ( v26 == -1 )
        goto LABEL_155;
      if ( v26 != ClearBits )
      {
        if ( v26 < ClearBits )
LABEL_26:
          ++HIWORD(v95);
        goto LABEL_137;
      }
    }
    v115 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].OwnerTable + (ClearBits >> 8));
    v27 = v115;
    KeAcquireInStackQueuedSpinLock(v115, &LockHandle);
    while ( *((_DWORD *)v27 + 2) )
      ;
    v28 = 32LL * (unsigned __int8)ClearBits;
    v29 = v28 + v27[3];
    v114 = v28;
    if ( *((_WORD *)v27 + 8) )
    {
      for ( i = *(_QWORD *)(v29 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (i & 3) != 0 )
        {
          if ( v92 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v29 & 1) != 0 )
          {
            v91 = 1;
            break;
          }
          HintIndex = HIDWORD(Resource[1].SpinLock);
          if ( (*(_DWORD *)v29 & 1) != 0 )
            HintIndex = ClearBits + 1;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          LOBYTE(v13) = v89;
          goto LABEL_138;
        }
      }
    }
    if ( !v90 && v27[3] && *(_DWORD *)v29 >= 0x20u )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v26 = ClearBits + 1;
      v93 = 1;
      goto LABEL_43;
    }
    v31 = v110;
    if ( !v110 )
      goto LABEL_85;
    p_ExclusiveWaiters = (PVOID *)&v102;
    v98 = 0;
    if ( !v89 )
      p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
    v33 = *(_WORD *)p_ExclusiveWaiters;
    v34 = __ROR2__(ClearBits, 8);
    v35 = 0LL;
    v111 = p_ExclusiveWaiters;
    v36 = __ROR2__(v34, 8);
    v37 = __ROR2__(v33, 8);
    if ( v36 < v37 || v36 >= v37 + (unsigned int)*((unsigned __int16 *)p_ExclusiveWaiters + 1) )
    {
      v98 = v33;
      if ( __ROR2__(v33, 8) < v36 )
        ++HIWORD(v95);
      v39 = v111;
      v40 = 3;
LABEL_68:
      if ( v40 )
        goto LABEL_70;
      goto LABEL_69;
    }
    v38 = 38;
    if ( *(_WORD *)(v110 + 40) == 2 )
      v38 = 36;
    if ( !(unsigned int)KfdIsLayerEmpty(v38) )
    {
      v41 = &gAleNullSid;
      v42 = *(_QWORD *)(v110 + 496);
      if ( *(_QWORD *)(v42 + 200) )
        v41 = *(void **)(v42 + 200);
      v43 = *(_QWORD *)(v42 + 96);
      if ( v43 )
        v35 = *(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL);
      LOWORD(v88) = 1;
      v87 = v35;
      v39 = v111;
      PermittedPorts = FindPermittedPorts(
                         (_DWORD)v111,
                         v38,
                         *(_QWORD *)(*(_QWORD *)(v110 + 488) + 16LL),
                         *(unsigned __int16 *)(*(_QWORD *)(v110 + 488) + 10LL),
                         v42 + 136,
                         *(_DWORD *)(v42 + 48),
                         (__int64)v41,
                         v87,
                         v105,
                         v34,
                         v88,
                         *(_BYTE *)(v110 + 24),
                         (__int64)&v95,
                         (__int64)&v98);
      v31 = v110;
      v40 = PermittedPorts;
      goto LABEL_68;
    }
    v39 = v111;
    v40 = 0;
    v31 = v110;
LABEL_69:
    *(_QWORD *)(v31 + 480) = v105;
    *(_WORD *)(v31 + 42) = v34;
LABEL_70:
    _InterlockedOr((volatile signed __int32 *)(v31 + 32), 0x100u);
    if ( v40 )
    {
      v45 = v40 - 1;
      if ( v45 )
      {
        v46 = v45 - 1;
        if ( !v46 )
        {
          v47 = 2;
          goto LABEL_78;
        }
        if ( v46 == 1 )
        {
          v47 = 3;
          goto LABEL_78;
        }
      }
      v47 = 1;
    }
    else
    {
      v47 = 0;
    }
LABEL_78:
    if ( dword_1C01FECA4 == 1 )
    {
      v125 = 0LL;
      if ( (byte_1C0206C4B & 0x10) != 0 )
      {
        LODWORD(v86) = 0;
        v125 = (unsigned __int64)v39;
        McTemplateK0ppqqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&INET_INSPECT_PORT,
          (unsigned int)&v125,
          (_DWORD)v39,
          v31,
          17,
          v47,
          v86);
      }
    }
    if ( v47 == 1 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v17 = -1073741790;
      goto LABEL_209;
    }
    if ( v47 == 3 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v26 = (unsigned __int16)__ROR2__(v98, 8);
LABEL_43:
      LOBYTE(v13) = v89;
LABEL_137:
      HintIndex = v26;
      goto LABEL_138;
    }
    v27 = v115;
    ClearBits = v104;
    v28 = v114;
LABEL_85:
    if ( v91 )
    {
      v48 = v97;
      v49 = v106;
      InsertEndpointInAssignment((__int64)Resource, v29, v106, a10, a7, v105, v97);
      goto LABEL_121;
    }
    if ( !*((_WORD *)v27 + 8) )
    {
      if ( !v27[3] )
      {
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
        v27[3] = (KSPIN_LOCK)PoolWithTag;
        if ( !PoolWithTag )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          goto LABEL_169;
        }
        memset(PoolWithTag, 0, 0x2000uLL);
      }
      _InterlockedAdd((volatile signed __int32 *)v27 + 5, 1u);
    }
    v48 = v97;
    v29 = v28 + v27[3];
    v51 = *(_DWORD *)v29;
    if ( v92 )
    {
      v52 = v51 & 0xFFFFFFE0 | 1;
LABEL_97:
      *(_DWORD *)v29 = v52;
      goto LABEL_98;
    }
    if ( (v97 & 8) == 0 )
    {
      v52 = v51 & 0xFFFFFFE0;
      goto LABEL_97;
    }
    v53 = v28 + v27[3];
    *(_DWORD *)v29 = v51 & 0xFFFFFFE0 | 2;
    InitializeAssignmentPerProcEndpointTable(v53);
LABEL_98:
    v54 = v106;
    v55 = 0;
    *(_DWORD *)(v106 + 16) = 0;
    if ( (v48 & 2) != 0 )
    {
      *(_DWORD *)(v54 + 16) = 1;
      v55 = 1;
    }
    if ( (v48 & 0x10) != 0 )
      *(_DWORD *)(v54 + 16) = v55 | 2;
    v56 = (_QWORD *)(v29 + 16);
    if ( *(_QWORD *)(v29 + 16) )
    {
      v57 = v105;
      do
      {
        v99[0] = 0;
        PortEndpointLocalAddress = QueryPortEndpointLocalAddress(Resource, *v56, v99);
        if ( PortEndpointLocalAddress != -1
          && a7 >= v99[0]
          && (a7 > v99[0]
           || (v57 != 0) >= (unsigned int)(PortEndpointLocalAddress != 0)
           && (v57 != 0) > (unsigned int)(PortEndpointLocalAddress != 0)) )
        {
          break;
        }
        v56 = (_QWORD *)(*v56 & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( *v56 );
      v27 = v115;
      ClearBits = v104;
      v54 = v106;
    }
    *(_QWORD *)v54 = *v56;
    *v56 = v54 | a10;
    v59 = *(_DWORD *)v29;
    memset(&Context, 0, sizeof(Context));
    if ( (v59 & 2) != 0 )
    {
      v60 = v54 & 0xFFFFFFFFFFFFFFFCuLL;
      v61 = ComputePerProcHash(
              *(unsigned __int16 *)((v54 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
              *(unsigned __int16 *)(v60 + 54),
              *(_QWORD *)(v60 + 56));
      v62 = *(_RTL_DYNAMIC_HASH_TABLE **)(v29 + 24);
      *(_OWORD *)&Context.ChainHead = 0LL;
      v63 = v61;
      NextEntryHashTable = RtlLookupEntryHashTable(v62, v61, &Context);
      if ( !NextEntryHashTable )
        goto LABEL_118;
      do
      {
        if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v60 + 50)
          && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v60 + 54)
          && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v60 + 56) )
        {
          break;
        }
        NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 24), &Context);
      }
      while ( NextEntryHashTable );
      if ( !NextEntryHashTable )
      {
LABEL_118:
        *(_BYTE *)(v60 + 52) = 1;
        RtlInsertEntryHashTable(
          *(PRTL_DYNAMIC_HASH_TABLE *)(v29 + 24),
          (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v60 + 24),
          v63,
          &Context);
      }
      v48 = v97;
    }
    ++*((_WORD *)v27 + 8);
    v49 = v106;
LABEL_121:
    RtlSetBit(BitMapHeader, ClearBits);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v65 = (ClearBits + 1) % 0xFFFF;
    if ( v89 )
    {
      v66 = (unsigned __int16)__ROR2__(v102, 8);
      if ( v65 >= (unsigned int)v66 )
        v66 = v65;
      NetioNcmStoreRtcPortHint(v66, LODWORD(Resource[1].SystemResourcesList.Flink));
    }
    else
    {
      _InterlockedExchange((volatile __int32 *)&Resource[1].SpinLock + 1, v65);
    }
    if ( !PortTrackerEnabled )
      goto LABEL_145;
    v116 = 0LL;
    v107[0] = 0;
    v120 = (int)Resource[1].SystemResourcesList.Flink;
    v119[0] = ClearBits + ClearBits / 0xFFFF;
    v119[1] = v119[0];
    v121 = (v48 & 0x10) != 0 ? 32 : 16;
    v17 = PtClientReservePortRange(v119, &v116, v107);
    KeAcquireInStackQueuedSpinLock(v27, &LockHandle);
    if ( !v17 )
    {
      while ( *((_DWORD *)v27 + 2) )
        ;
      *(_QWORD *)(v49 + 8) = v116;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_145:
      *v112 = __ROR2__(ClearBits, 8);
      if ( (byte_1C0206C45 & 0x10) != 0 && v90 == 1 && v29 && *(_DWORD *)v29 >= 0x20u && dword_1C01FECA4 == 1 )
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          ClearBits,
          0,
          0);
      LOBYTE(v13) = v89;
      v17 = 0;
      if ( v89 && dword_1C01FECA4 == 1 && (byte_1C0206C43 & 1) != 0 )
      {
        LOWORD(v85) = ClearBits;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          v89,
          v85);
      }
LABEL_155:
      if ( v17 != -1073741303 )
        goto LABEL_209;
LABEL_156:
      v21 = v93;
      v20 = v90;
      goto LABEL_157;
    }
    while ( *((_DWORD *)v27 + 2) )
      ;
    RemoveEndpointFromAssignment(v29, v49);
    if ( (unsigned __int8)IsEmptyAssignment(v29, v67) )
    {
      --*((_WORD *)v27 + 8);
      v69 = *(_DWORD *)v29;
      if ( (*(_DWORD *)v29 & 2) != 0 )
      {
        CleanupAssignmentPerProcEndpointTable(v68);
        v69 = *(_DWORD *)v29;
      }
      v70 = BitMapHeader;
      *(_DWORD *)v29 = v69 & 0xFFFFFFE0;
      RtlClearBit(v70, ClearBits);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v17 != -1073740024 )
      break;
    LOBYTE(v13) = v89;
    if ( !v89 )
    {
      v26 = HIDWORD(Resource[1].SpinLock);
      goto LABEL_137;
    }
    NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
LABEL_138:
    v16 = BitMapHeader;
    if ( HIWORD(v95) >= 3u )
      goto LABEL_155;
  }
  if ( v17 != -1073741801 && v17 != 258 )
  {
    LOBYTE(v13) = v89;
    v17 = -1073741303;
    goto LABEL_156;
  }
LABEL_169:
  v17 = -1073741670;
LABEL_209:
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  if ( TcpipIsVailGuest )
  {
    if ( v17 < 0 )
    {
      v83 = (unsigned __int16)*v112;
      if ( (_WORD)v83 )
      {
        LOWORD(v83) = __ROR2__(v83, 8);
        TraceVailGuestPortFailure(v113, Resource[1].SystemResourcesList.Flink, v83, 1, v17, 0);
      }
    }
  }
  return (unsigned int)v17;
}
