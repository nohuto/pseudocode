/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0044150
 * Callers:
 *     TcpListenerReceive @ 0x1C0043B20 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C00F0368 (InetInspectAccept.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C0003174 (WfpAleAcquireEndpoint.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     AleCacheAcceptBypass @ 0x1C0042BEC (AleCacheAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00434D8 (CheckAcceptBypassOnListeningSocket.c)
 *     CheckAcceptBypass @ 0x1C0043668 (CheckAcceptBypass.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0045420 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     InsertEventEntryInLookUpTable @ 0x1C00926E0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_q @ 0x1C00F5D78 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132C1C (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132CF8 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D5AC (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140758 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        __int64 a1,
        __int64 a2,
        __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *netBufferList,
        __int64 a12,
        _DWORD *a13)
{
  __int64 v14; // rbx
  int v15; // r15d
  __int64 v16; // rsi
  char *v17; // rdi
  int v18; // edx
  _DWORD *v19; // rcx
  ULONG_PTR v20; // r8
  _RTL_DYNAMIC_HASH_TABLE *v21; // rcx
  __int64 v22; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v23; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  char v26; // r9
  unsigned __int32 v27; // edx
  __int64 v28; // rsi
  int v29; // edi
  unsigned int v30; // r14d
  bool v31; // zf
  __int64 v32; // r8
  __int64 v33; // r14
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rcx
  char *v37; // r12
  unsigned __int64 v38; // rsi
  __int16 v39; // r15
  int v40; // r12d
  __int64 v41; // rsi
  __int64 v42; // r8
  __int64 v43; // rdx
  UINT64 v44; // rax
  __int16 v45; // r12
  int **v46; // rdi
  unsigned int ProfileIdFromPacketInbound; // r15d
  unsigned int v48; // eax
  int v49; // ecx
  int v50; // edx
  int v51; // r13d
  int ThreadObjectCompartmentId; // esi
  KIRQL v53; // r12
  _QWORD **v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  KIRQL v57; // r12
  _QWORD *v58; // rax
  volatile signed __int32 *v59; // rsi
  int v60; // esi
  KIRQL v61; // r12
  _QWORD **v62; // rcx
  _QWORD *v63; // rax
  _QWORD *v64; // rdi
  KIRQL v65; // r12
  _QWORD *v66; // rax
  _QWORD *v67; // rsi
  int *v68; // rax
  int v70; // eax
  int v71; // r13d
  int v72; // ebx
  _QWORD *v73; // r13
  unsigned __int64 v74; // rcx
  unsigned __int64 v75; // rax
  unsigned __int8 v77; // r9
  char *v78; // rcx
  char v79; // al
  char v81; // al
  int v82; // r8d
  char v83; // al
  char v84; // dl
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88; // ecx
  int v89; // eax
  __int64 v90; // rax
  __int64 v91; // rcx
  NTSTATUS v92; // edi
  __int64 v93; // rdx
  int v94; // r8d
  char v95; // r9
  bool v96; // r14
  __int64 v97; // r15
  __int16 v98; // si
  __int16 v99; // r12
  __int64 v100; // rdi
  __int64 v101; // rax
  __int64 v102; // rcx
  __int64 v103; // rcx
  __int64 v104; // rax
  __int64 v105; // r9
  __int64 v106; // r9
  int context; // [rsp+20h] [rbp-130h]
  NET_BUFFER_LIST *v108; // [rsp+90h] [rbp-C0h]
  __int64 v109; // [rsp+C0h] [rbp-90h]
  char v111; // [rsp+D2h] [rbp-7Eh]
  char v112; // [rsp+D3h] [rbp-7Dh]
  char v113; // [rsp+D4h] [rbp-7Ch]
  char v114; // [rsp+D9h] [rbp-77h]
  unsigned __int16 v116; // [rsp+E8h] [rbp-68h]
  int v117; // [rsp+ECh] [rbp-64h]
  int v119; // [rsp+108h] [rbp-48h]
  volatile signed __int32 *v120; // [rsp+110h] [rbp-40h]
  __int64 v121; // [rsp+118h] [rbp-38h] BYREF
  __int16 v122; // [rsp+120h] [rbp-30h] BYREF
  __int16 v123; // [rsp+124h] [rbp-2Ch] BYREF
  NET_BUFFER_LIST *v124; // [rsp+128h] [rbp-28h]
  __int128 v125; // [rsp+130h] [rbp-20h] BYREF
  __int64 v126; // [rsp+140h] [rbp-10h]
  __int64 v127; // [rsp+148h] [rbp-8h] BYREF
  __int64 v128; // [rsp+150h] [rbp+0h] BYREF
  int v129; // [rsp+158h] [rbp+8h] BYREF
  int v130; // [rsp+15Ch] [rbp+Ch] BYREF
  UINT64 v131; // [rsp+160h] [rbp+10h] BYREF
  PVOID P; // [rsp+168h] [rbp+18h]
  __int64 v133[2]; // [rsp+170h] [rbp+20h] BYREF
  __int64 v134[2]; // [rsp+180h] [rbp+30h] BYREF
  int v135; // [rsp+190h] [rbp+40h] BYREF
  __int64 v136; // [rsp+198h] [rbp+48h]
  UINT64 v137; // [rsp+1A0h] [rbp+50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v139; // [rsp+1B8h] [rbp+68h]
  __int64 v140; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v141; // [rsp+1C8h] [rbp+78h] BYREF
  unsigned __int64 v142; // [rsp+1D0h] [rbp+80h] BYREF
  unsigned __int64 v143; // [rsp+1D8h] [rbp+88h] BYREF
  unsigned __int64 v144; // [rsp+1E0h] [rbp+90h] BYREF
  _DWORD *v145; // [rsp+1E8h] [rbp+98h]
  __int64 v146; // [rsp+1F0h] [rbp+A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1F8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v149; // [rsp+228h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v150; // [rsp+240h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v151; // [rsp+258h] [rbp+108h] BYREF
  __int64 v152[2]; // [rsp+270h] [rbp+120h] BYREF
  __int128 v153; // [rsp+280h] [rbp+130h]
  __int64 v154; // [rsp+290h] [rbp+140h]
  _OWORD v155[6]; // [rsp+2A0h] [rbp+150h] BYREF
  void *UserData; // [rsp+300h] [rbp+1B0h] BYREF
  int v157; // [rsp+308h] [rbp+1B8h]
  int v158; // [rsp+30Ch] [rbp+1BCh]
  void *v159; // [rsp+310h] [rbp+1C0h]
  int v160; // [rsp+318h] [rbp+1C8h]
  int v161; // [rsp+31Ch] [rbp+1CCh]
  __int64 *v162; // [rsp+320h] [rbp+1D0h]
  _QWORD v163[17]; // [rsp+328h] [rbp+1D8h]
  int v164; // [rsp+440h] [rbp+2F0h]

  v14 = a1;
  v139 = a1;
  v145 = a13;
  v124 = netBufferList;
  v116 = 0;
  P = 0LL;
  *(_OWORD *)v134 = 0LL;
  *(_OWORD *)v133 = 0LL;
  memset(v155, 0, sizeof(v155));
  v164 = a7 - a8;
  v154 = 0LL;
  v126 = 0LL;
  v15 = 0;
  *(_OWORD *)v152 = 0LL;
  v128 = 0LL;
  v153 = 0LL;
  v127 = 0LL;
  v125 = 0LL;
  v111 = 0;
  v112 = 0;
  v113 = 0;
  v121 = 0LL;
  v131 = 0LL;
  v146 = 0LL;
  if ( dword_1C01FE7B8 != 0 )
    v136 = KeQueryInterruptTimePrecise(&v146);
  else
    v136 = MEMORY[0xFFFFF78000000008];
  v114 = *(_BYTE *)(a2 + 24);
  if ( !a5 )
    goto LABEL_4;
  if ( (*(_DWORD *)(v14 + 32) & 0x200) == 0 )
  {
    v90 = InitializeEndpointContextFromParentContext(v14);
    LODWORD(v33) = v90;
    if ( v90 )
    {
      v29 = 1;
LABEL_202:
      LODWORD(v152[0]) = 4097;
      goto LABEL_54;
    }
  }
  _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x1000000u);
  v91 = *(_QWORD *)(v14 + 496);
  if ( *(_QWORD *)(v91 + 200) && (*(_DWORD *)(v91 + 188) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x2000000u);
  v92 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v131);
  if ( v92 || !v131 )
  {
    v93 = v121;
LABEL_191:
    v94 = 0;
    goto LABEL_192;
  }
  WfpAleAcquireEndpoint((_LIST_ENTRY *)v131, &v121);
  v93 = v121;
  if ( !v121 )
    goto LABEL_191;
  v94 = (*(int *)(v121 + 36) >> 31) & 0x40000000;
  if ( (*(_DWORD *)(v14 + 32) & 0x2000000) != 0
    && *(_DWORD *)(*(_QWORD *)(v121 + 496) + 192LL) == *(_DWORD *)(*(_QWORD *)(v14 + 496) + 192LL) )
  {
    v111 = 1;
LABEL_222:
    v95 = 0;
    goto LABEL_195;
  }
LABEL_192:
  v111 = 0;
  if ( v92 != -1073741275 || (*(_DWORD *)(v14 + 32) & 0x2000000) != 0 )
    goto LABEL_222;
  v95 = 1;
LABEL_195:
  v96 = v93 && (*(_DWORD *)(v14 + 32) & 0x2000000) == 0 && (v94 & 0x40000000) != 0;
  v113 = v96;
  if ( v95 || (v112 = 0, v96) )
    v112 = 1;
LABEL_4:
  *(_QWORD *)(v14 + 336) = 0LL;
  *(_QWORD *)(v14 + 352) = 0LL;
  *(_QWORD *)(v14 + 368) = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v16 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
  v17 = (char *)endpointHandleTable + v16;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v16 + 64), &LockHandle);
  v18 = 0;
  if ( *((int *)v17 + 18) >= 0 )
  {
    v19 = v17 + 128;
    do
    {
      while ( *v19 )
        ;
      ++v18;
      v19 += 16;
    }
    while ( v18 <= *((_DWORD *)v17 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(v14 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v16 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v16 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(v14 + 536) = *(_QWORD *)(v14 + 544);
    v20 = *(_QWORD *)(v14 + 536);
    v21 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    if ( !v20 )
    {
      *(_QWORD *)(v14 + 536) = -1LL;
      v20 = -1LL;
    }
    if ( !RtlInsertEntryHashTable(v21, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v14 + 520), v20, 0LL) )
    {
      v101 = WfpReportSysErrorAsNtStatus(v22, "RtlCreateHashTable", 3221225495LL);
      if ( v101 )
        WfpReportError(v101, "WfpHashtableInsert");
    }
    v23 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v16 + 384);
    TableSize = v23->TableSize;
    NumEntries = v23->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v23) && NumEntries > 3 * v23->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v23) && NumEntries < v23->TableSize )
        ;
    }
    v120 = (volatile signed __int32 *)(v14 + 104);
    v26 = *(_BYTE *)(v14 + 109);
    do
      v27 = *v120;
    while ( (*v120 & 2) == 0
         && ((v27 & 1) != 0 || !v26 && v27 >= 4)
         && v27 != _InterlockedCompareExchange(v120, v27 + 4, v27) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v28 = *(_QWORD *)(v14 + 544);
  v29 = 1;
  if ( *(_WORD *)(v14 + 40) != 2 )
  {
    v30 = 46;
    *((_QWORD *)&v125 + 1) = &dword_1C0207308;
    v116 = 46;
    *(_QWORD *)&v125 = &dword_1C020730C;
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      v31 = (*(_DWORD *)(v14 + 32) & 0x200) == 0;
      LODWORD(v134[0]) = 11;
      v86 = **(_QWORD **)(a2 + 16);
      v133[1] = (__int64)a4;
      v134[1] = v86;
      LODWORD(v133[0]) = 11;
      if ( v31 )
      {
        v33 = InitializeEndpointContextFromParentContext(v14);
        if ( v33 )
          goto LABEL_50;
        v33 = CheckAcceptBypassOnListeningSocket(*(_QWORD *)(v14 + 552), *(_WORD *)(v14 + 40), v87, a3, context, v152);
        if ( v33 )
          goto LABEL_50;
        if ( LODWORD(v152[0]) == 4098 )
        {
          v102 = 46LL;
          *(_WORD *)(v14 + 400) = 46;
          goto LABEL_240;
        }
        v88 = 0;
        if ( v14 != -136 )
        {
          v89 = *(_DWORD *)(v14 + 168);
          if ( (v89 & 1) != 0 )
            v88 = 2;
          if ( (v89 & 0x800) != 0 )
            v88 |= 0x10000u;
        }
        if ( a5 )
          v88 |= 1u;
        if ( v111 )
          v88 |= 0x400000u;
        if ( v112 )
          v88 |= 0x800000u;
        if ( v113 )
          v88 |= 0x1000000u;
        v33 = CheckAcceptBypass(*(_QWORD *)(v14 + 552), v14, 23, a2, a3, 6, (__int64)a9, v88, v155, (__int64)v152);
        if ( v33 )
          goto LABEL_50;
        v15 = 1;
        if ( LODWORD(v152[0]) == 4097 )
        {
LABEL_241:
          WfpAlepAuthorizeAccept(
            (PKSPIN_LOCK)v14,
            (__int64)v134,
            a3,
            v114,
            *(_QWORD *)(a2 + 8),
            (__int64)a4,
            (__int64)v133,
            a6,
            v164,
            a8,
            (__int64)a9,
            a10,
            a5,
            1,
            0LL,
            (__int64)v124,
            v28,
            a12,
            v111,
            v112,
            v113,
            v121,
            (__int64)v152);
          v33 = WfpReportSysErrorAsNtStatus(v103, "WfpAleAuthorizeAccept", 3221225506LL);
          goto LABEL_242;
        }
        if ( LODWORD(v152[0]) == 4098 )
        {
          *(_WORD *)(v14 + 400) = 46;
          KfdGetLayerCacheEpoch(46LL, v14 + 376);
          _InterlockedIncrement((volatile signed __int32 *)&v125);
          v33 = 0LL;
LABEL_242:
          v29 = 1;
          goto LABEL_51;
        }
      }
LABEL_41:
      v33 = 0LL;
      P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
      v37 = (char *)P;
      if ( !P )
      {
        v104 = WfpReportSysErrorAsNtStatus(v36, "ExAllocatePoolWithTag", 3221225495LL);
        v33 = v104;
        if ( v104 )
          WfpReportError(v104, "WfpPoolAllocNonPaged");
      }
      if ( !v33 )
      {
        memset(v37, 0, 0x158uLL);
        *((_DWORD *)v37 + 3) = 3;
        *((_WORD *)v37 + 108) = *(_WORD *)(v14 + 40);
        *((_QWORD *)v37 + 28) = a2;
        *((_WORD *)v37 + 116) = a3;
        if ( *(_WORD *)(v14 + 40) == 2 )
          *(_DWORD *)(v37 + 234) = *a4;
        else
          *(_OWORD *)(v37 + 234) = *(_OWORD *)a4;
        *((_QWORD *)v37 + 9) = v136;
        *((_QWORD *)v37 + 3) = WfpAlepAuthorizeReceiveCompletion;
        v109 = v121;
        v108 = v124;
        *((_WORD *)v37 + 125) = a6;
        v37[80] = 1;
        *(_OWORD *)(v37 + 88) = *(_OWORD *)(v14 + 136);
        *(_OWORD *)(v37 + 104) = *(_OWORD *)(v14 + 152);
        *(_OWORD *)(v37 + 120) = *(_OWORD *)(v14 + 168);
        *(_OWORD *)(v37 + 136) = *(_OWORD *)(v14 + 184);
        *(_OWORD *)(v37 + 152) = *(_OWORD *)(v14 + 200);
        *(_OWORD *)(v37 + 168) = *(_OWORD *)(v14 + 216);
        *(_OWORD *)(v37 + 184) = *(_OWORD *)(v14 + 232);
        *((_QWORD *)v37 + 25) = *(_QWORD *)(v14 + 248);
        LODWORD(v152[0]) = 4097;
        v33 = WfpAlepAuthorizeAccept(
                (PKSPIN_LOCK)v14,
                (__int64)v134,
                a3,
                v114,
                *(_QWORD *)(a2 + 8),
                (__int64)a4,
                (__int64)v133,
                a6,
                v164,
                a8,
                (__int64)a9,
                a10,
                a5,
                0,
                (__int64)v37,
                (__int64)v108,
                v28,
                a12,
                v111,
                v112,
                v113,
                v109,
                (__int64)v152);
        if ( !v33 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v125);
          if ( v15 )
          {
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids, v14);
            }
            v33 = AleCacheAcceptBypass((BYTE12(v153) & 0x10) != 0, v116, v14, a2, (__int64)a9, (__int64)v155);
          }
        }
      }
      goto LABEL_50;
    }
LABEL_237:
    *(_WORD *)(v14 + 400) = v30;
    KfdGetLayerCacheEpoch(v30, v14 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v125);
    v33 = 0LL;
    goto LABEL_51;
  }
  v30 = 44;
  *((_QWORD *)&v125 + 1) = &dword_1C02072E4;
  v116 = 44;
  *(_QWORD *)&v125 = &dword_1C02072E8;
  if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    goto LABEL_237;
  v31 = (*(_DWORD *)(v14 + 32) & 0x200) == 0;
  LODWORD(v134[0]) = 3;
  LODWORD(v134[1]) = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
  LODWORD(v133[0]) = 3;
  LODWORD(v133[1]) = _byteswap_ulong(*a4);
  if ( !v31 )
    goto LABEL_41;
  v33 = InitializeEndpointContextFromParentContext(v14);
  if ( v33
    || (v33 = CheckAcceptBypassOnListeningSocket(*(_QWORD *)(v14 + 552), *(_WORD *)(v14 + 40), v32, a3, context, v152)) != 0 )
  {
LABEL_50:
    v29 = 1;
    goto LABEL_51;
  }
  if ( LODWORD(v152[0]) == 4098 )
  {
    v102 = 44LL;
    *(_WORD *)(v14 + 400) = 44;
LABEL_240:
    KfdGetLayerCacheEpoch(v102, v14 + 376);
    _InterlockedIncrement((volatile signed __int32 *)&v125);
    v33 = 0LL;
    goto LABEL_50;
  }
  v34 = 0;
  if ( v14 != -136 )
  {
    v35 = *(_DWORD *)(v14 + 168);
    if ( (v35 & 1) != 0 )
      v34 = 2;
    if ( (v35 & 0x800) != 0 )
      v34 |= 0x10000u;
  }
  if ( a5 )
    v34 |= 1u;
  if ( v111 )
    v34 |= 0x400000u;
  if ( v112 )
    v34 |= 0x800000u;
  if ( v113 )
    v34 |= 0x1000000u;
  v33 = CheckAcceptBypass(*(_QWORD *)(v14 + 552), v14, 2, a2, a3, 6, (__int64)a9, v34, v155, (__int64)v152);
  if ( v33 )
    goto LABEL_50;
  v15 = 1;
  if ( LODWORD(v152[0]) == 4097 )
    goto LABEL_241;
  if ( LODWORD(v152[0]) != 4098 )
    goto LABEL_41;
  *(_WORD *)(v14 + 400) = 44;
  KfdGetLayerCacheEpoch(44LL, v14 + 376);
  _InterlockedIncrement((volatile signed __int32 *)&v125);
  v29 = 1;
  v33 = 0LL;
LABEL_51:
  if ( v121 )
  {
    WfpAleDecrementWaitRef(v121 + 104);
    v121 = 0LL;
  }
  if ( v33 )
    goto LABEL_202;
LABEL_54:
  v38 = 0LL;
  v39 = *(_WORD *)(v14 + 40);
  v40 = v152[0];
  v140 = 0LL;
  if ( !dword_1C01FE7B8 )
    goto LABEL_55;
  v70 = 85;
  v71 = 82;
  if ( v39 != 2 )
    v70 = 89;
  v72 = v70;
  if ( v39 != 2 )
    v71 = 86;
  do
    v29 &= KfdIsLayerEmpty((unsigned __int16)v71++);
  while ( v71 <= v72 );
  v73 = P;
  v14 = v139;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_55;
    v74 = KeQueryInterruptTimePrecise(&v140);
    v75 = v73[9];
    if ( v74 > v75 )
      v38 = (v74 - v75) / 0xA;
  }
  if ( (unsigned int)dword_1C01FE7B8 > 5
    && (qword_1C01FE7C8 & 0x400000000000LL) != 0
    && (qword_1C01FE7D0 & 0x400000000000LL) == qword_1C01FE7D0 )
  {
    v163[0] = 8LL;
    v163[10] = 2LL;
    v162 = &v141;
    v163[12] = 2LL;
    v163[1] = &v142;
    v141 = 1LL;
    v163[3] = &v143;
    v163[5] = &v144;
    v163[7] = &v135;
    v163[9] = &v122;
    v163[11] = &v123;
    v163[13] = &v129;
    v163[15] = &v130;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01FE7C0;
    v142 = v38;
    v163[2] = 8LL;
    v143 = v38;
    v163[4] = 8LL;
    v144 = v38;
    v163[6] = 8LL;
    v135 = v40;
    v163[8] = 4LL;
    v122 = v39;
    v123 = 1;
    v129 = 0;
    v163[14] = 4LL;
    v130 = v29;
    v163[16] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v157 = *(unsigned __int16 *)off_1C01FE7C0;
    v159 = &unk_1C01CEC75;
    v158 = 2;
    v160 = 183;
    v161 = 1;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE7E0 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v77 = 0;
      v78 = (char *)&unk_1C01CEC77;
      do
        v79 = *v78++;
      while ( v79 < 0 );
      while ( *v78++ )
        ;
      if ( v78 >= byte_1C01CED2C )
        goto LABEL_248;
      while ( 1 )
      {
        do
          v81 = *v78++;
        while ( v81 );
        v82 = (unsigned __int8)*v78++;
        if ( (v82 & 0x80u) != 0 )
        {
          v81 = *v78;
          LOBYTE(v82) = v82 & 0x7F;
          ++v78;
        }
        if ( v81 >= 0 )
          break;
        v83 = *v78;
        v84 = *v78;
        if ( *v78 < 0 )
        {
          while ( v83 == (char)0x80 )
          {
            v83 = *++v78;
            v84 = v83;
            if ( v83 >= 0 )
              goto LABEL_154;
          }
          break;
        }
LABEL_154:
        if ( (_BYTE)v82 == 9 && (unsigned __int8)(v84 - 113) <= 2u )
        {
          v85 = v77++;
          BYTE5(v163[2 * v85]) = v84;
          if ( v78 < byte_1C01CED2C )
            continue;
        }
        break;
      }
      if ( v77 )
      {
        LOBYTE(v82) = 11;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FE7B8,
          (unsigned int)&EventDescriptor,
          v82,
          (unsigned int)&UserData,
          v77);
      }
      else
      {
LABEL_248:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_55:
  if ( LODWORD(v152[0]) != 4097 )
  {
    v41 = a2;
    *(_QWORD *)(v14 + 480) = a2;
    v42 = *(_QWORD *)(a2 + 32);
    v43 = 2LL;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v42
                                      + (unsigned int)(*(_DWORD *)(v42 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v42 + 20)))),
            2uLL) & 1) != 0 )
      v43 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v42 + 24), 2uLL);
    v44 = v131;
    v45 = a3;
    *(_WORD *)(v14 + 42) = a3;
    if ( v44 )
      *(_QWORD *)(v14 + 744) = v44;
    if ( v111 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x4000000u);
    }
    else if ( v112 )
    {
      _InterlockedOr((volatile signed __int32 *)(v14 + 32), 0x8000000u);
    }
    if ( v113 )
      _InterlockedOr((volatile signed __int32 *)(v14 + 36), 0x80000000);
    v46 = a9;
    ProfileIdFromPacketInbound = 0;
    if ( a9[6][5] == 131 )
    {
      if ( v124 )
        ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, v43, (__int64)v124);
      goto LABEL_117;
    }
    if ( !v124 )
    {
      ProfileIdFromPacketInbound = *((_DWORD *)a9 + 14);
LABEL_117:
      v68 = v46[2];
      *(_QWORD *)(v14 + 280) = 0LL;
      *(_QWORD *)(v14 + 288) = 0LL;
      *(_QWORD *)(v14 + 296) = 0LL;
      *(_QWORD *)(v14 + 304) = 0LL;
      *(_QWORD *)(v14 + 272) = v68;
      *(_WORD *)(v14 + 288) = 257;
      *(_DWORD *)(v14 + 300) = ProfileIdFromPacketInbound;
      LODWORD(v68) = *(_DWORD *)(v14 + 376);
      *(_BYTE *)(v14 + 296) |= 1u;
      v31 = (_BYTE)auditInformation == 0;
      *(_DWORD *)(v14 + 304) = (_DWORD)v68;
      if ( !v31 )
      {
        WfpAleGetPrimarySidsFromPeerTokens(v14, &v128, &v127);
        if ( (*(_DWORD *)(v14 + 32) & 0x200) != 0 )
          v106 = *(_QWORD *)(v14 + 488);
        else
          v106 = *(_QWORD *)(*(_QWORD *)(v14 + 552) + 488LL);
        WfpAleAuditEvent(
          5156,
          8,
          v116,
          *(_QWORD *)(v106 + 16),
          *(unsigned __int16 *)(v106 + 10),
          *(_WORD *)(v14 + 40),
          v41,
          v45,
          (__int64)a4,
          a6,
          *(_WORD *)(v14 + 24),
          *(_QWORD *)(v106 + 32),
          v128,
          v127,
          v153,
          v152[0]);
      }
      goto LABEL_118;
    }
    v48 = 0;
    v49 = 0;
    v50 = 0;
    v51 = (int)v124->NetBufferListInfo[16];
    v119 = 0;
    if ( !v51 )
      goto LABEL_115;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v53 = KfRaiseIrql(2u);
    memset(&v148, 0, sizeof(v148));
    _InterlockedIncrement(&dword_1C01FD780);
    if ( !KeTestSpinLock(&qword_1C01FD778) )
    {
      _InterlockedDecrement(&dword_1C01FD780);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v148);
      _InterlockedIncrement(&dword_1C01FD780);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
    }
    v54 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
    v55 = *v54;
    if ( *v54 == v54 )
    {
LABEL_262:
      v56 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v56 = v55 - 6;
        if ( *((_DWORD *)v55 - 12) == ThreadObjectCompartmentId )
          break;
        v55 = (_QWORD *)*v55;
        if ( v55 == v54 )
          goto LABEL_262;
      }
      _InterlockedIncrement((volatile signed __int32 *)v56 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD780);
    KeLowerIrql(v53);
    if ( v56 )
    {
      v57 = KfRaiseIrql(2u);
      memset(&v149, 0, sizeof(v149));
      _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
      if ( !KeTestSpinLock(v56 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 18, &v149);
        _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v149);
      }
      v58 = (_QWORD *)v56[20];
      if ( v58 == v56 + 20 )
      {
LABEL_263:
        v59 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v59 = (volatile signed __int32 *)(v58 - 22);
          if ( *((_DWORD *)v58 - 42) == v51 )
            break;
          v58 = (_QWORD *)*v58;
          if ( v58 == v56 + 20 )
            goto LABEL_263;
        }
        _InterlockedIncrement(v59 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
      KeLowerIrql(v57);
      if ( *((int *)v56 + 8) <= 0 )
        goto LABEL_264;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v56[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v56);
      if ( v59 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v59 + 14);
        v119 = 1;
        if ( *((int *)v59 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v59 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v59 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v59);
          goto LABEL_90;
        }
LABEL_264:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_90:
    v60 = **a9;
    if ( !v60 )
      v60 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v61 = KfRaiseIrql(2u);
    memset(&v150, 0, sizeof(v150));
    _InterlockedIncrement(&dword_1C01F8550);
    if ( !KeTestSpinLock(&qword_1C01F8548) )
    {
      _InterlockedDecrement(&dword_1C01F8550);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v150);
      _InterlockedIncrement(&dword_1C01F8550);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v150);
    }
    v62 = (_QWORD **)(qword_1C01F8540 + 16LL * (v60 & (unsigned int)(dword_1C01F853C - 1)));
    v63 = *v62;
    if ( *v62 == v62 )
    {
LABEL_266:
      v64 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v64 = v63 - 6;
        if ( *((_DWORD *)v63 - 12) == v60 )
          break;
        v63 = (_QWORD *)*v63;
        if ( v63 == v62 )
          goto LABEL_266;
      }
      _InterlockedIncrement((volatile signed __int32 *)v64 + 8);
    }
    _InterlockedDecrement(&dword_1C01F8550);
    KeLowerIrql(v61);
    if ( v64 )
    {
      v65 = KfRaiseIrql(2u);
      memset(&v151, 0, sizeof(v151));
      _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
      if ( !KeTestSpinLock(v64 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v64 + 18, &v151);
        _InterlockedIncrement((volatile signed __int32 *)v64 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v151);
      }
      v66 = (_QWORD *)v64[20];
      if ( v66 == v64 + 20 )
      {
LABEL_267:
        v67 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v67 = v66 - 22;
          if ( *((_DWORD *)v66 - 42) == v51 )
            break;
          v66 = (_QWORD *)*v66;
          if ( v66 == v64 + 20 )
            goto LABEL_267;
        }
        _InterlockedIncrement((volatile signed __int32 *)v67 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v64 + 38);
      KeLowerIrql(v65);
      if ( *((int *)v64 + 8) <= 0 )
        goto LABEL_268;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v64 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v64[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v64);
      if ( v67 )
      {
        v50 = 1;
        v48 = *((_DWORD *)v67 + 14);
        v117 = v48;
        if ( *((int *)v67 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v67 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              (PIO_WORKITEM)v67[18],
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              v67);
            v48 = v117;
            v50 = 1;
          }
          goto LABEL_112;
        }
LABEL_268:
        KeBugCheck(0x1Cu);
      }
    }
    v48 = 0;
    v50 = 0;
LABEL_112:
    v49 = v119;
    if ( v119 )
    {
      if ( !v50 )
      {
        v46 = a9;
        v41 = a2;
        v45 = a3;
LABEL_116:
        if ( v49 )
          goto LABEL_117;
LABEL_273:
        if ( !v50 )
          ProfileIdFromPacketInbound = *((_DWORD *)v46 + 14);
        goto LABEL_117;
      }
    }
    else if ( v50 )
    {
      v46 = a9;
      ProfileIdFromPacketInbound = v48;
      v41 = a2;
      v45 = a3;
      goto LABEL_273;
    }
    v46 = a9;
    v41 = a2;
    v45 = a3;
    if ( ProfileIdFromPacketInbound < v48 )
      goto LABEL_116;
LABEL_115:
    ProfileIdFromPacketInbound = v48;
    goto LABEL_116;
  }
  _InterlockedIncrement(*((volatile signed __int32 **)&v125 + 1));
  if ( *(_WORD *)(v14 + 40) == 2 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v97 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v99 = a6;
        v98 = a3;
        WPP_SF_S_IPV4_d_IPV4_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          12,
          (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
          *(_QWORD *)(*(_QWORD *)(v14 + 488) + 16LL),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *(_DWORD *)(v14 + 24));
        goto LABEL_208;
      }
LABEL_207:
      v98 = a3;
      v99 = a6;
LABEL_208:
      v100 = a2;
      goto LABEL_209;
    }
LABEL_206:
    v97 = (__int64)a4;
    goto LABEL_207;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    goto LABEL_206;
  v100 = a2;
  v97 = (__int64)a4;
  if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
  {
    v99 = a6;
    v98 = a3;
    WPP_SF_S_IPV6_d_IPV6_dd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      13,
      (unsigned int)&WPP_a08c432f00fb386e4cb799676fe97bd9_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v14 + 488) + 16LL),
      **(_QWORD **)(a2 + 16),
      a3,
      (__int64)a4,
      a6,
      *(_DWORD *)(v14 + 24));
  }
  else
  {
    v98 = a3;
    v99 = a6;
  }
LABEL_209:
  if ( HIBYTE(auditInformation) )
  {
    WfpAleGetPrimarySidsFromPeerTokens(v14, &v128, &v127);
    if ( (*(_DWORD *)(v14 + 32) & 0x200) != 0 )
      v105 = *(_QWORD *)(v14 + 488);
    else
      v105 = *(_QWORD *)(*(_QWORD *)(v14 + 552) + 488LL);
    WfpAleAuditEvent(
      5157,
      16,
      v116,
      *(_QWORD *)(v105 + 16),
      *(unsigned __int16 *)(v105 + 10),
      *(_WORD *)(v14 + 40),
      v100,
      v98,
      v97,
      v99,
      *(_WORD *)(v14 + 24),
      *(_QWORD *)(v105 + 32),
      v128,
      v127,
      v153,
      v152[0]);
  }
LABEL_118:
  *v145 = v154;
  if ( (_DWORD)v33 == 259 )
    LODWORD(v33) = -1073741790;
  if ( (*(_DWORD *)(v14 + 32) & 0x1000000) != 0 && !(_DWORD)v33 )
  {
    v137 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(v124, 5uLL, 1u, 0, &v137) )
      *(_QWORD *)(v14 + 432) = v137;
  }
  if ( v124 )
    v124->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( *((_QWORD *)&v155[5] + 1) )
    WfpPoolFree((void **)&v155[5] + 1);
  return (unsigned int)v33;
}
