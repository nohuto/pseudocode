/*
 * XREFs of InetAcquirePort @ 0x1C00583F8
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C000F75C (TcpResolveConnectRequestToPorts.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0048130 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0056900 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0056ED0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C0103F0C (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InsertEndpointInAssignment @ 0x1C0047FE8 (InsertEndpointInAssignment.c)
 *     FindPermittedPorts @ 0x1C00592F8 (FindPermittedPorts.c)
 *     InitializeAssignmentArray @ 0x1C00877D0 (InitializeAssignmentArray.c)
 *     IsPortInExclusion @ 0x1C0087874 (IsPortInExclusion.c)
 *     IsEmptyAssignment @ 0x1C0099A30 (IsEmptyAssignment.c)
 *     RemoveEndpointFromAssignment @ 0x1C0099A54 (RemoveEndpointFromAssignment.c)
 *     QueryPortEndpointLocalAddress @ 0x1C0099F14 (QueryPortEndpointLocalAddress.c)
 *     IsReusableAssignment @ 0x1C009A174 (IsReusableAssignment.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     CleanupAssignmentPerProcEndpointTable @ 0x1C00F05AC (CleanupAssignmentPerProcEndpointTable.c)
 *     ComputePerProcHash @ 0x1C00F05E8 (ComputePerProcHash.c)
 *     InetLogThrottledPortPoolEvent @ 0x1C00F154C (InetLogThrottledPortPoolEvent.c)
 *     InitializeAssignmentPerProcEndpointTable @ 0x1C00F22E4 (InitializeAssignmentPerProcEndpointTable.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C00F23D0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qh_EtwWriteTransfer @ 0x1C00F2460 (McTemplateK0qh_EtwWriteTransfer.c)
 *     TraceVailGuestPortFailure @ 0x1C00F2B28 (TraceVailGuestPortFailure.c)
 *     PtClientReservePortRange @ 0x1C01B2DA8 (PtClientReservePortRange.c)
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
  __int64 v20; // r8
  int v21; // ecx
  unsigned __int16 v22; // bx
  unsigned int ClearBits; // r12d
  unsigned __int16 v24; // ax
  unsigned __int16 v25; // cx
  ULONG v26; // eax
  ULONG v27; // ecx
  PKSPIN_LOCK v28; // r13
  __int64 v29; // rbx
  __int64 v30; // rsi
  __int64 i; // rax
  ULONG v32; // eax
  PVOID *p_ExclusiveWaiters; // rax
  __int64 v34; // r13
  __int16 v35; // bx
  unsigned __int16 v36; // r12
  PVOID *v37; // r12
  int PermittedPorts; // ecx
  void *v39; // r11
  __int64 v40; // r10
  __int64 v41; // rax
  int v42; // edx
  __int64 v43; // rdx
  int v44; // ecx
  int v45; // ecx
  int v46; // ebx
  char v47; // di
  __int64 v48; // rbx
  PVOID PoolWithTag; // rax
  int v50; // eax
  unsigned int v51; // eax
  KSPIN_LOCK v52; // rcx
  __int64 v53; // rcx
  int v54; // eax
  _QWORD *v55; // rbx
  __int64 v56; // r12
  __int64 v57; // rax
  int v58; // eax
  unsigned __int64 v59; // rbx
  unsigned int v60; // eax
  _RTL_DYNAMIC_HASH_TABLE *v61; // rcx
  ULONG_PTR v62; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NextEntryHashTable; // rcx
  unsigned int v64; // r8d
  __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // rcx
  int v68; // eax
  _RTL_BITMAP *v69; // rcx
  unsigned __int64 v70; // r12
  __int64 v71; // rax
  unsigned int v72; // edi
  __int64 v73; // rdx
  unsigned int *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // rbx
  char v77; // di
  unsigned int v78; // eax
  __int64 v79; // rdx
  __int64 v80; // rcx
  unsigned int v81; // eax
  int v82; // r8d
  int v84; // [rsp+20h] [rbp-E0h]
  __int64 v85; // [rsp+38h] [rbp-C8h]
  int v86; // [rsp+50h] [rbp-B0h]
  unsigned __int8 v87; // [rsp+70h] [rbp-90h]
  char v88; // [rsp+71h] [rbp-8Fh]
  char v89; // [rsp+72h] [rbp-8Eh]
  char v90; // [rsp+73h] [rbp-8Dh]
  char v91; // [rsp+74h] [rbp-8Ch]
  char v92; // [rsp+75h] [rbp-8Bh]
  ULONG HintIndex; // [rsp+78h] [rbp-88h] BYREF
  int v94; // [rsp+7Ch] [rbp-84h] BYREF
  int v95; // [rsp+80h] [rbp-80h]
  unsigned __int16 v96; // [rsp+84h] [rbp-7Ch] BYREF
  unsigned __int16 v97[2]; // [rsp+88h] [rbp-78h] BYREF
  __int16 v98; // [rsp+8Ch] [rbp-74h] BYREF
  int v99; // [rsp+90h] [rbp-70h]
  int v100; // [rsp+94h] [rbp-6Ch] BYREF
  PRTL_BITMAP BitMapHeader; // [rsp+98h] [rbp-68h]
  unsigned int v102; // [rsp+A0h] [rbp-60h]
  __int64 v103; // [rsp+A8h] [rbp-58h]
  __int64 v104; // [rsp+B0h] [rbp-50h]
  __int16 v105[2]; // [rsp+B8h] [rbp-48h] BYREF
  __int16 v106; // [rsp+BCh] [rbp-44h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v108; // [rsp+D8h] [rbp-28h]
  _WORD *v109; // [rsp+E0h] [rbp-20h]
  __int64 v110; // [rsp+E8h] [rbp-18h]
  __int64 v111; // [rsp+F0h] [rbp-10h]
  PVOID *v112; // [rsp+F8h] [rbp-8h]
  PKSPIN_LOCK v113; // [rsp+100h] [rbp+0h]
  __int64 v114; // [rsp+108h] [rbp+8h] BYREF
  __int64 v115; // [rsp+110h] [rbp+10h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+118h] [rbp+18h] BYREF
  _WORD v117[2]; // [rsp+130h] [rbp+30h] BYREF
  int v118; // [rsp+134h] [rbp+34h]
  int v119; // [rsp+138h] [rbp+38h]
  _WORD v120[2]; // [rsp+140h] [rbp+40h] BYREF
  int Flink; // [rsp+144h] [rbp+44h]
  int v122; // [rsp+148h] [rbp+48h]
  __int128 v123; // [rsp+150h] [rbp+50h] BYREF

  v111 = a5;
  v11 = a2;
  v103 = a8;
  v13 = 0LL;
  v14 = 0LL;
  v104 = a9;
  v15 = 0;
  v110 = a4;
  v108 = a3;
  v95 = a2;
  v109 = a6;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeEnterCriticalRegion();
  if ( *a6 )
  {
    ExAcquireResourceExclusiveLite(Resource, 1u);
    v70 = (unsigned __int16)__ROR2__(*a6, 8);
    v71 = IsPortInExclusion(Resource[1].SharedWaiters, v70);
    if ( v71 && (*(_BYTE *)(v71 + 16) & 0x12) == 2 )
    {
      *a6 = 0;
      v17 = -1073741790;
      goto LABEL_193;
    }
    v72 = (unsigned __int8)v70;
    v102 = (unsigned __int8)v70;
    v14 = *((_QWORD *)&Resource[2].OwnerTable + (v70 >> 8));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
    v73 = 0LL;
    while ( *(_DWORD *)(v14 + 8) )
      ;
    if ( !*(_WORD *)(v14 + 16)
      || (unsigned __int8)IsEmptyAssignment(*(_QWORD *)(v14 + 24) + 32LL * (unsigned __int8)v70, 0LL) )
    {
      if ( !(unsigned __int8)InitializeAssignmentArray(v14, v73) )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v17 = -1073741670;
        goto LABEL_182;
      }
    }
    else
    {
      if ( v103 )
        v75 = *(_QWORD *)(v103 + 16);
      else
        v75 = v73;
      v13 = v74;
      v17 = IsReusableAssignment(Resource, v14, v74, (unsigned int)v70, v95, v110, v111, a7, v75, &LockHandle);
      if ( v17 < 0 )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_182:
        v15 = 0;
        *v109 = 0;
        goto LABEL_193;
      }
      v72 = v102;
    }
    if ( v13 )
    {
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v104, a10, a7, v103, v95);
    }
    else
    {
      v76 = v72;
      v77 = v95;
      v13 = (unsigned int *)(*(_QWORD *)(v14 + 24) + 32 * v76);
      v78 = *v13;
      if ( (v95 & 8) != 0 )
      {
        *v13 = v78 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v13);
      }
      else
      {
        *v13 = v78 & 0xFFFFFFE0;
      }
      InsertEndpointInAssignment((__int64)Resource, (__int64)v13, v104, a10, a7, v103, v77);
      ++*(_WORD *)(v14 + 16);
      RtlSetBit((PRTL_BITMAP)&Resource[2], v70);
    }
    v15 = 1;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = 0;
LABEL_193:
    if ( PortTrackerEnabled && v15 )
    {
      Flink = (int)Resource[1].SystemResourcesList.Flink;
      v120[0] = v70;
      v120[1] = v70;
      v115 = 0LL;
      v106 = 0;
      v122 = (v95 & 0x10) != 0 ? 8 : 4;
      v17 = PtClientReservePortRange(v120, &v115, &v106);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v14, &LockHandle);
      while ( *(_DWORD *)(v14 + 8) )
        ;
      if ( v17 )
      {
        RemoveEndpointFromAssignment(v13, v104);
        if ( (unsigned __int8)IsEmptyAssignment(v13, v79) )
        {
          --*(_WORD *)(v14 + 16);
          v81 = *v13;
          if ( (*v13 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v80);
            v81 = *v13;
          }
          *v13 = v81 & 0xFFFFFFE0;
          RtlClearBit((PRTL_BITMAP)&Resource[2], v70);
        }
        if ( v17 == -1073741801 || v17 == 258 )
          v17 = -1073741670;
        else
          v17 = -1073741757;
      }
      else
      {
        *(_QWORD *)(v104 + 8) = v115;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    goto LABEL_208;
  }
  HintIndex = 0;
  v16 = (_RTL_BITMAP *)&Resource[2];
  BitMapHeader = (PRTL_BITMAP)&Resource[2];
  v94 = 0;
  v17 = -1073741303;
  v89 = 0;
  v100 = 0;
  v87 = 0;
  v91 = 0;
  ExAcquireResourceSharedLite(Resource, 1u);
  if ( v103 && a11 && *(_QWORD *)(v103 + 40) )
  {
    v16 = *(_RTL_BITMAP **)(v103 + 40);
    BitMapHeader = v16;
    v89 = 1;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v19, v18, v20) )
  {
    NetioNcmQueryRtcPortRange(&v100, LODWORD(Resource[1].SystemResourcesList.Flink));
    if ( ((unsigned __int8)NetioNcmIsOwningProcessRtcApp(v110) || (v11 & 0x40) != 0) && (v11 & 4) == 0 )
    {
      LOBYTE(v14) = 1;
      v87 = 1;
    }
    else
    {
      v91 = 1;
    }
  }
  v90 = 0;
  v21 = v11 & 4;
  v92 = 0;
  v22 = HIWORD(v94);
  v99 = v21;
  while ( 2 )
  {
    while ( 2 )
    {
      if ( v21 )
      {
        v97[0] = 0;
        SystemPrng(v97, 2LL);
        HintIndex = v97[0] % (unsigned int)WORD1(Resource[1].ExclusiveWaiters)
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
        v102 = ClearBits;
        if ( ClearBits == -1 )
          goto LABEL_155;
        v88 = 0;
        if ( ClearBits < HintIndex )
          HIWORD(v94) = ++v22;
        if ( v91 )
        {
          v24 = __ROR2__(v100, 8);
          v25 = v24 + HIWORD(v100);
          if ( ClearBits >= v24 && ClearBits < v25 )
          {
            HintIndex = v25;
LABEL_136:
            HIWORD(v94) = ++v22;
            goto LABEL_137;
          }
        }
        if ( v89 )
        {
          v26 = RtlFindClearBits(v16, 1u, ClearBits);
          if ( v26 == -1 )
            goto LABEL_155;
          if ( v26 != ClearBits )
          {
            if ( v26 < ClearBits )
              HIWORD(v94) = ++v22;
            HintIndex = v26;
            goto LABEL_137;
          }
        }
        v27 = (unsigned __int16)__ROR2__(Resource[1].ExclusiveWaiters, 8);
        if ( ClearBits < v27 || ClearBits >= v27 + WORD1(Resource[1].ExclusiveWaiters) )
        {
          HintIndex = v27;
          goto LABEL_136;
        }
        v113 = (PKSPIN_LOCK)*((_QWORD *)&Resource[2].OwnerTable + (ClearBits >> 8));
        v28 = v113;
        KeAcquireInStackQueuedSpinLock(v113, &LockHandle);
        while ( *((_DWORD *)v28 + 2) )
          ;
        v29 = 32LL * (unsigned __int8)ClearBits;
        v30 = v29 + v28[3];
        v111 = v29;
        if ( *((_WORD *)v28 + 8) )
        {
          for ( i = *(_QWORD *)(v30 + 16); i; i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( (i & 3) != 0 )
            {
              if ( v89 && !RtlTestBit(BitMapHeader, ClearBits) && (*(_DWORD *)v30 & 1) != 0 )
              {
                v88 = 1;
                break;
              }
              HintIndex = HIDWORD(Resource[1].SpinLock);
              if ( (*(_DWORD *)v30 & 1) != 0 )
                HintIndex = ClearBits + 1;
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              goto LABEL_80;
            }
          }
        }
        if ( !v92 && v28[3] && *(_DWORD *)v30 >= 0x20u )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v32 = ClearBits + 1;
          v90 = 1;
          goto LABEL_79;
        }
        if ( !v108 )
          goto LABEL_82;
        v98 = 0;
        p_ExclusiveWaiters = (PVOID *)&v100;
        v34 = 0LL;
        if ( !v87 )
          p_ExclusiveWaiters = &Resource[1].ExclusiveWaiters;
        v112 = p_ExclusiveWaiters;
        v35 = __ROR2__(ClearBits, 8);
        v36 = 38;
        if ( *(_WORD *)(v108 + 40) == 2 )
          v36 = 36;
        if ( (unsigned int)KfdIsLayerEmpty(v36) )
        {
          v37 = v112;
          PermittedPorts = 0;
LABEL_63:
          v43 = v108;
          *(_QWORD *)(v108 + 480) = v103;
          *(_WORD *)(v43 + 42) = v35;
          goto LABEL_65;
        }
        v39 = &gAleNullSid;
        v40 = *(_QWORD *)(v108 + 496);
        if ( *(_QWORD *)(v40 + 256) )
          v39 = *(void **)(v40 + 256);
        v41 = *(_QWORD *)(v40 + 136);
        if ( v41 )
          v34 = *(_QWORD *)(*(_QWORD *)(v41 + 8) + 32LL);
        v42 = v36;
        v37 = v112;
        PermittedPorts = FindPermittedPorts(
                           (_DWORD)v112,
                           v42,
                           *(_QWORD *)(*(_QWORD *)(v108 + 488) + 16LL),
                           *(unsigned __int16 *)(*(_QWORD *)(v108 + 488) + 10LL),
                           v40 + 200,
                           *(_DWORD *)(v40 + 64),
                           (__int64)v39,
                           v34,
                           v103,
                           v35,
                           v86,
                           *(_BYTE *)(v108 + 24),
                           (__int64)&v94,
                           (__int64)&v98);
        if ( !PermittedPorts )
          goto LABEL_63;
        v43 = v108;
LABEL_65:
        _InterlockedOr((volatile signed __int32 *)(v43 + 32), 0x100u);
        if ( !PermittedPorts )
        {
          v46 = 0;
          goto LABEL_73;
        }
        v44 = PermittedPorts - 1;
        if ( !v44 )
        {
LABEL_71:
          v46 = 1;
          goto LABEL_73;
        }
        v45 = v44 - 1;
        if ( v45 )
        {
          if ( v45 != 1 )
            goto LABEL_71;
          v46 = 3;
        }
        else
        {
          v46 = 2;
        }
LABEL_73:
        if ( dword_1C01FED64 == 1 )
        {
          v123 = 0LL;
          if ( (byte_1C0206DAB & 0x10) != 0 )
          {
            LODWORD(v85) = 0;
            v123 = (unsigned __int64)v37;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT_PORT,
              (unsigned int)&v123,
              (_DWORD)v37,
              v43,
              17,
              v46,
              v85);
          }
        }
        if ( v46 == 1 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v17 = -1073741790;
          goto LABEL_208;
        }
        if ( v46 != 3 )
          break;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v32 = (unsigned __int16)__ROR2__(v98, 8);
LABEL_79:
        HintIndex = v32;
LABEL_80:
        v22 = HIWORD(v94);
        LOBYTE(v14) = v87;
LABEL_137:
        if ( v22 >= 3u )
          goto LABEL_155;
        v16 = BitMapHeader;
      }
      v28 = v113;
      ClearBits = v102;
      v29 = v111;
LABEL_82:
      if ( v88 )
      {
        v47 = v95;
        v48 = v104;
        InsertEndpointInAssignment((__int64)Resource, v30, v104, a10, a7, v103, v95);
        goto LABEL_118;
      }
      if ( *((_WORD *)v28 + 8) )
        goto LABEL_89;
      if ( v28[3] )
        goto LABEL_88;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x2000uLL, 0x61506E49u);
      v28[3] = (KSPIN_LOCK)PoolWithTag;
      if ( !PoolWithTag )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_168;
      }
      memset(PoolWithTag, 0, 0x2000uLL);
LABEL_88:
      _InterlockedAdd((volatile signed __int32 *)v28 + 5, 1u);
LABEL_89:
      v47 = v95;
      v30 = v29 + v28[3];
      v50 = *(_DWORD *)v30;
      if ( v89 )
      {
        v51 = v50 & 0xFFFFFFE0 | 1;
        goto LABEL_94;
      }
      if ( (v95 & 8) != 0 )
      {
        v52 = v29 + v28[3];
        *(_DWORD *)v30 = v50 & 0xFFFFFFE0 | 2;
        InitializeAssignmentPerProcEndpointTable(v52);
      }
      else
      {
        v51 = v50 & 0xFFFFFFE0;
LABEL_94:
        *(_DWORD *)v30 = v51;
      }
      v53 = v104;
      v54 = 0;
      *(_DWORD *)(v104 + 16) = 0;
      if ( (v47 & 2) != 0 )
      {
        *(_DWORD *)(v53 + 16) = 1;
        v54 = 1;
      }
      if ( (v47 & 0x10) != 0 )
        *(_DWORD *)(v53 + 16) = v54 | 2;
      v55 = (_QWORD *)(v30 + 16);
      if ( *(_QWORD *)(v30 + 16) )
      {
        v56 = v103;
        do
        {
          v96 = 0;
          v57 = QueryPortEndpointLocalAddress(Resource, *v55, &v96);
          if ( v57 != -1
            && a7 >= v96
            && (a7 > v96 || (v56 != 0) >= (unsigned int)(v57 != 0) && (v56 != 0) > (unsigned int)(v57 != 0)) )
          {
            break;
          }
          v55 = (_QWORD *)(*v55 & 0xFFFFFFFFFFFFFFFCuLL);
        }
        while ( *v55 );
        v28 = v113;
        ClearBits = v102;
        v53 = v104;
      }
      *(_QWORD *)v53 = *v55;
      *v55 = v53 | a10;
      v58 = *(_DWORD *)v30;
      memset(&Context, 0, sizeof(Context));
      if ( (v58 & 2) != 0 )
      {
        v59 = v53 & 0xFFFFFFFFFFFFFFFCuLL;
        v60 = ComputePerProcHash(
                *(unsigned __int16 *)((v53 & 0xFFFFFFFFFFFFFFFCuLL) + 50),
                *(unsigned __int16 *)(v59 + 54),
                *(_QWORD *)(v59 + 56));
        v61 = *(_RTL_DYNAMIC_HASH_TABLE **)(v30 + 24);
        *(_OWORD *)&Context.ChainHead = 0LL;
        v62 = v60;
        NextEntryHashTable = RtlLookupEntryHashTable(v61, v60, &Context);
        if ( !NextEntryHashTable )
          goto LABEL_115;
        do
        {
          if ( WORD1(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v59 + 50)
            && HIWORD(NextEntryHashTable[1].Linkage.Flink) == *(_WORD *)(v59 + 54)
            && NextEntryHashTable[1].Linkage.Blink == *(_LIST_ENTRY **)(v59 + 56) )
          {
            break;
          }
          NextEntryHashTable = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 24), &Context);
        }
        while ( NextEntryHashTable );
        if ( !NextEntryHashTable )
        {
LABEL_115:
          *(_BYTE *)(v59 + 52) = 1;
          RtlInsertEntryHashTable(
            *(PRTL_DYNAMIC_HASH_TABLE *)(v30 + 24),
            (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v59 + 24),
            v62,
            &Context);
        }
        v47 = v95;
      }
      ++*((_WORD *)v28 + 8);
      v48 = v104;
LABEL_118:
      RtlSetBit(BitMapHeader, ClearBits);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v64 = (ClearBits + 1) % 0xFFFF;
      if ( v87 )
      {
        v65 = (unsigned __int16)__ROR2__(v100, 8);
        if ( v64 >= (unsigned int)v65 )
          v65 = v64;
        NetioNcmStoreRtcPortHint(v65, LODWORD(Resource[1].SystemResourcesList.Flink));
      }
      else
      {
        _InterlockedExchange((volatile __int32 *)&Resource[1].SpinLock + 1, v64);
      }
      if ( !PortTrackerEnabled )
        goto LABEL_144;
      v114 = 0LL;
      v105[0] = 0;
      v118 = (int)Resource[1].SystemResourcesList.Flink;
      v117[0] = ClearBits + ClearBits / 0xFFFF;
      v117[1] = v117[0];
      v119 = (v47 & 0x10) != 0 ? 32 : 16;
      v17 = PtClientReservePortRange(v117, &v114, v105);
      KeAcquireInStackQueuedSpinLock(v28, &LockHandle);
      if ( v17 )
      {
        while ( *((_DWORD *)v28 + 2) )
          ;
        RemoveEndpointFromAssignment(v30, v48);
        if ( (unsigned __int8)IsEmptyAssignment(v30, v66) )
        {
          --*((_WORD *)v28 + 8);
          v68 = *(_DWORD *)v30;
          if ( (*(_DWORD *)v30 & 2) != 0 )
          {
            CleanupAssignmentPerProcEndpointTable(v67);
            v68 = *(_DWORD *)v30;
          }
          v69 = BitMapHeader;
          *(_DWORD *)v30 = v68 & 0xFFFFFFE0;
          RtlClearBit(v69, ClearBits);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v17 == -1073740024 )
        {
          LOBYTE(v14) = v87;
          if ( v87 )
            NetioNcmQueryRtcPortHint(&HintIndex, LODWORD(Resource[1].SystemResourcesList.Flink));
          else
            HintIndex = HIDWORD(Resource[1].SpinLock);
          v22 = HIWORD(v94);
          goto LABEL_137;
        }
        if ( v17 != -1073741801 && v17 != 258 )
        {
          LOBYTE(v14) = v87;
          v17 = -1073741303;
          goto LABEL_156;
        }
LABEL_168:
        v17 = -1073741670;
        goto LABEL_208;
      }
      while ( *((_DWORD *)v28 + 2) )
        ;
      *(_QWORD *)(v48 + 8) = v114;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_144:
      *v109 = __ROR2__(ClearBits, 8);
      if ( (byte_1C0206DA5 & 0x10) != 0 && v92 == 1 && v30 && *(_DWORD *)v30 >= 0x20u && dword_1C01FED64 == 1 )
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ASSIGNED_WEAK_REFERENCE_PORT,
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER,
          0,
          ClearBits,
          0,
          0);
      LOBYTE(v14) = v87;
      if ( v87 && dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
      {
        LOWORD(v84) = ClearBits;
        McTemplateK0qh_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RTC_PORT_RANGE_ASSIGNMENT,
          &MICROSOFT_TCPIP_PROVIDER,
          v87,
          v84);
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
        v22 = 0;
        v21 = v99;
        v87 = 0;
        HIWORD(v94) = 0;
        if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
        {
          LOWORD(v84) = 0;
          McTemplateK0qh_EtwWriteTransfer(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_RTC_PORT_RANGE_ASSIGNMENT,
            &MICROSOFT_TCPIP_PROVIDER,
            0LL,
            v84);
          v21 = v99;
        }
        continue;
      }
      break;
    }
    if ( v91 )
    {
      v91 = 0;
LABEL_165:
      v16 = BitMapHeader;
      v22 = 0;
      v21 = v99;
      HIWORD(v94) = 0;
      continue;
    }
    break;
  }
  if ( !v92 && v90 == 1 )
  {
    v92 = 1;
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
      v82 = (unsigned __int16)*v109;
      if ( (_WORD)v82 )
      {
        LOWORD(v82) = __ROR2__(v82, 8);
        TraceVailGuestPortFailure(v110, Resource[1].SystemResourcesList.Flink, v82, 1, v17, 0);
      }
    }
  }
  return (unsigned int)v17;
}
