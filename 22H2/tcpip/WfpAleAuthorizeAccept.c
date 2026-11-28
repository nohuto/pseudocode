/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C0014150
 * Callers:
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C00EEBD8 (InetInspectAccept.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00158E0 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypass @ 0x1C0017C44 (CheckAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0017E70 (CheckAcceptBypassOnListeningSocket.c)
 *     AleCacheAcceptBypass @ 0x1C0018004 (AleCacheAcceptBypass.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAleAcquireEndpoint @ 0x1C00464F4 (WfpAleAcquireEndpoint.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009C1D0 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_q @ 0x1C00F4608 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0131158 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0131234 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013B9D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C013EC58 (WfpAleAuditEvent.c)
 */

__int64 __fastcall WfpAleAuthorizeAccept(
        PKSPIN_LOCK SpinLock,
        KSPIN_LOCK a2,
        unsigned __int16 a3,
        unsigned int *a4,
        char a5,
        __int16 a6,
        int a7,
        int a8,
        int **a9,
        int a10,
        NET_BUFFER_LIST *a11,
        __int64 a12,
        _DWORD *a13)
{
  int v14; // r14d
  KSPIN_LOCK v15; // r15
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // r15
  KSPIN_LOCK v19; // rcx
  NTSTATUS v20; // ebx
  int v21; // ecx
  char v22; // dl
  bool v23; // bl
  unsigned int v24; // ebx
  __int64 v25; // rcx
  bool v26; // zf
  unsigned int **v27; // rax
  int v28; // r8d
  int v29; // ecx
  int v30; // eax
  int v31; // edx
  int v32; // ecx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rcx
  int v38; // r8d
  int v39; // ecx
  int v40; // eax
  int v41; // edx
  int v42; // ecx
  int v43; // eax
  __int64 v44; // rcx
  __int64 v45; // rax
  char *v46; // r15
  unsigned __int64 v47; // r12
  int v48; // esi
  __int16 v49; // r13
  int v50; // r14d
  int v51; // ebx
  _QWORD *v52; // rbx
  unsigned __int64 v53; // rcx
  unsigned __int64 v54; // rax
  unsigned __int8 v56; // r9
  char *v57; // rax
  char v58; // cl
  char v60; // cl
  int v61; // r8d
  char v62; // cl
  char v63; // dl
  __int64 v64; // rcx
  __int64 v65; // r14
  __int16 v66; // r12
  __int16 v67; // si
  __int64 v68; // rbx
  KSPIN_LOCK v69; // r9
  __int64 v70; // rbx
  __int64 v71; // r8
  UINT64 v72; // rax
  __int16 v73; // r12
  __int64 v74; // rsi
  unsigned int ProfileIdFromPacketInbound; // r14d
  int v76; // r12d
  unsigned int v77; // eax
  int v78; // edx
  int v79; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v81; // r13
  _QWORD **v82; // rcx
  _QWORD *v83; // rax
  _QWORD *v84; // rbx
  _QWORD *v85; // rax
  volatile signed __int32 *v86; // rsi
  int v87; // esi
  _QWORD **v88; // rcx
  _QWORD *v89; // rax
  _QWORD *v90; // rbx
  _QWORD *v91; // rax
  volatile signed __int32 *v92; // rsi
  KSPIN_LOCK v93; // rax
  KSPIN_LOCK v94; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v97; // [rsp+38h] [rbp-118h]
  NET_BUFFER_LIST *v98; // [rsp+90h] [rbp-C0h]
  __int64 v99; // [rsp+98h] [rbp-B8h]
  __int64 v100; // [rsp+B8h] [rbp-98h]
  char v101; // [rsp+D0h] [rbp-80h]
  KIRQL v102; // [rsp+D0h] [rbp-80h]
  KIRQL v103; // [rsp+D0h] [rbp-80h]
  KIRQL v104; // [rsp+D0h] [rbp-80h]
  char v105; // [rsp+D1h] [rbp-7Fh]
  char v106; // [rsp+D2h] [rbp-7Eh]
  char v107; // [rsp+D3h] [rbp-7Dh]
  unsigned __int16 v110; // [rsp+E0h] [rbp-70h]
  unsigned int v112; // [rsp+F8h] [rbp-58h]
  __int64 v113; // [rsp+100h] [rbp-50h]
  int v114; // [rsp+100h] [rbp-50h]
  int v115; // [rsp+100h] [rbp-50h]
  __int64 v116; // [rsp+108h] [rbp-48h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+110h] [rbp-40h]
  __int16 v118; // [rsp+118h] [rbp-38h] BYREF
  __int16 v119; // [rsp+11Ch] [rbp-34h] BYREF
  __int64 v120; // [rsp+120h] [rbp-30h]
  __int128 v121; // [rsp+128h] [rbp-28h] BYREF
  __int64 v122; // [rsp+138h] [rbp-18h]
  __int64 v123; // [rsp+140h] [rbp-10h] BYREF
  PVOID P; // [rsp+148h] [rbp-8h]
  __int64 v125; // [rsp+150h] [rbp+0h] BYREF
  int v126; // [rsp+158h] [rbp+8h] BYREF
  int v127; // [rsp+15Ch] [rbp+Ch] BYREF
  UINT64 v128; // [rsp+160h] [rbp+10h] BYREF
  __int64 v129[2]; // [rsp+168h] [rbp+18h] BYREF
  __int64 v130[2]; // [rsp+178h] [rbp+28h] BYREF
  int v131; // [rsp+188h] [rbp+38h] BYREF
  UINT64 v132; // [rsp+190h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp+48h] BYREF
  __int64 v134; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v135; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v136; // [rsp+1B8h] [rbp+68h] BYREF
  unsigned __int64 v137; // [rsp+1C0h] [rbp+70h] BYREF
  unsigned __int64 v138; // [rsp+1C8h] [rbp+78h] BYREF
  unsigned __int64 v139; // [rsp+1D0h] [rbp+80h] BYREF
  _DWORD *v140; // [rsp+1D8h] [rbp+88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v142; // [rsp+1F8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v143; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+228h] [rbp+D8h] BYREF
  __int64 v145[2]; // [rsp+240h] [rbp+F0h] BYREF
  __int128 v146; // [rsp+250h] [rbp+100h]
  __int64 v147; // [rsp+260h] [rbp+110h]
  _OWORD v148[5]; // [rsp+270h] [rbp+120h] BYREF
  __int128 v149; // [rsp+2C0h] [rbp+170h] BYREF
  void *UserData; // [rsp+2D0h] [rbp+180h] BYREF
  int v151; // [rsp+2D8h] [rbp+188h]
  int v152; // [rsp+2DCh] [rbp+18Ch]
  void *v153; // [rsp+2E0h] [rbp+190h]
  int v154; // [rsp+2E8h] [rbp+198h]
  int v155; // [rsp+2ECh] [rbp+19Ch]
  __int64 *v156; // [rsp+2F0h] [rbp+1A0h]
  _QWORD v157[17]; // [rsp+2F8h] [rbp+1A8h]

  v14 = a7 - a8;
  v15 = a2;
  v16 = 0;
  netBufferList = a11;
  v120 = a12;
  v140 = a13;
  v147 = 0LL;
  v122 = 0LL;
  v105 = 0;
  v106 = 0;
  v110 = 0;
  P = 0LL;
  v123 = 0LL;
  v125 = 0LL;
  v107 = 0;
  v116 = 0LL;
  v128 = 0LL;
  v134 = 0LL;
  *(_OWORD *)v130 = 0LL;
  *(_OWORD *)v129 = 0LL;
  memset(v148, 0, sizeof(v148));
  v149 = 0LL;
  *(_OWORD *)v145 = 0LL;
  v146 = 0LL;
  v121 = 0LL;
  if ( dword_1C01FE880 != 0 )
    v17 = KeQueryInterruptTimePrecise(&v134);
  else
    v17 = MEMORY[0xFFFFF78000000008];
  v113 = v17;
  v101 = *(_BYTE *)(v15 + 24);
  if ( !a5 )
    goto LABEL_30;
  if ( (SpinLock[4] & 0x200) == 0 )
  {
    v18 = InitializeEndpointContextFromParentContext(SpinLock);
    if ( v18 )
    {
LABEL_93:
      LODWORD(v145[0]) = 4097;
      goto LABEL_94;
    }
    v15 = a2;
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v19 = SpinLock[62];
  if ( *(_QWORD *)(v19 + 256) && (*(_DWORD *)(v19 + 244) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
  v20 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v128);
  if ( !v20 && v128 && (WfpAleAcquireEndpoint(v128, &v116), v116) )
  {
    v21 = (*(int *)(v116 + 36) >> 31) & 0x40000000;
    if ( (SpinLock[4] & 0x2000000) != 0
      && *(_DWORD *)(*(_QWORD *)(v116 + 496) + 248LL) == *(_DWORD *)(SpinLock[62] + 248) )
    {
      v105 = 1;
      goto LABEL_17;
    }
  }
  else
  {
    v21 = 0;
  }
  v105 = 0;
  if ( v20 == -1073741275 && (SpinLock[4] & 0x2000000) == 0 )
  {
    v22 = 1;
    goto LABEL_18;
  }
LABEL_17:
  v22 = 0;
LABEL_18:
  v23 = v116 && (SpinLock[4] & 0x2000000) == 0 && v21;
  v107 = v23;
  if ( v22 || (v106 = 0, v23) )
    v106 = 1;
LABEL_30:
  SpinLock[42] = 0LL;
  SpinLock[44] = 0LL;
  SpinLock[46] = 0LL;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v24 = 44;
    *((_QWORD *)&v121 + 1) = &dword_1C02075B4;
    v110 = 44;
    *(_QWORD *)&v121 = &dword_1C02075B8;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
LABEL_32:
      *((_WORD *)SpinLock + 200) = v24;
      v25 = v24;
LABEL_33:
      KfdGetLayerCacheEpoch(v25, SpinLock + 47);
      _InterlockedIncrement((volatile signed __int32 *)&v121);
      v18 = 0LL;
      goto LABEL_90;
    }
    v26 = (SpinLock[4] & 0x200) == 0;
    v27 = *(unsigned int ***)(v15 + 16);
    LODWORD(v130[0]) = 3;
    LODWORD(v130[1]) = _byteswap_ulong(**v27);
    LODWORD(v129[0]) = 3;
    LODWORD(v129[1]) = _byteswap_ulong(*a4);
    if ( v26 )
    {
      v18 = InitializeEndpointContextFromParentContext(SpinLock);
      if ( v18 )
        goto LABEL_90;
      v18 = CheckAcceptBypassOnListeningSocket(
              SpinLock[69],
              *((unsigned __int16 *)SpinLock + 20),
              v28,
              a3,
              context,
              (__int64)v145);
      if ( v18 )
        goto LABEL_90;
      if ( LODWORD(v145[0]) == 4098 )
      {
        v24 = 44;
        goto LABEL_32;
      }
      v29 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v29 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v29 |= 0x10000u;
      }
      v30 = v29 | 1;
      if ( !a5 )
        v30 = v29;
      v31 = v30 | 0x400000;
      if ( !v105 )
        v31 = v30;
      v32 = v31 | 0x800000;
      if ( !v106 )
        v32 = v31;
      v33 = v32 | 0x1000000;
      if ( !v107 )
        v33 = v32;
      v18 = CheckAcceptBypass(
              SpinLock[69],
              (_DWORD)SpinLock,
              2,
              a2,
              a3,
              6,
              (__int64)a9,
              v33,
              (__int64)v148,
              (__int64)v145);
      if ( v18 )
        goto LABEL_90;
      v16 = 1;
      if ( LODWORD(v145[0]) == 4097 )
      {
LABEL_52:
        WfpAlepAuthorizeAccept(
          SpinLock,
          (__int64)v130,
          a3,
          v101,
          *(_QWORD *)(a2 + 8),
          (__int64)a4,
          (__int64)v129,
          a6,
          v14,
          a8,
          (__int64)a9,
          a10,
          a5,
          1,
          0LL,
          (__int64)netBufferList,
          v120,
          v105,
          v106,
          v107,
          v116,
          (__int64)v145);
        v35 = WfpReportSysErrorAsNtStatus(v34, "WfpAleAuthorizeAccept", 3221225506LL);
LABEL_89:
        v18 = v35;
        goto LABEL_90;
      }
      if ( LODWORD(v145[0]) == 4098 )
      {
        v24 = 44;
        goto LABEL_32;
      }
    }
  }
  else
  {
    v24 = 46;
    *((_QWORD *)&v121 + 1) = &dword_1C02075D8;
    v110 = 46;
    *(_QWORD *)&v121 = &dword_1C02075DC;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_32;
    v26 = (SpinLock[4] & 0x200) == 0;
    v36 = *(__int64 **)(v15 + 16);
    LODWORD(v130[0]) = 11;
    v37 = *v36;
    v129[1] = (__int64)a4;
    v130[1] = v37;
    LODWORD(v129[0]) = 11;
    if ( v26 )
    {
      v18 = InitializeEndpointContextFromParentContext(SpinLock);
      if ( v18 )
        goto LABEL_90;
      v18 = CheckAcceptBypassOnListeningSocket(
              SpinLock[69],
              *((unsigned __int16 *)SpinLock + 20),
              v38,
              a3,
              context,
              (__int64)v145);
      if ( v18 )
        goto LABEL_90;
      if ( LODWORD(v145[0]) == 4098 )
        goto LABEL_60;
      v39 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v39 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v39 |= 0x10000u;
      }
      v40 = v39 | 1;
      if ( !a5 )
        v40 = v39;
      v41 = v40 | 0x400000;
      if ( !v105 )
        v41 = v40;
      v42 = v41 | 0x800000;
      if ( !v106 )
        v42 = v41;
      v43 = v42 | 0x1000000;
      if ( !v107 )
        v43 = v42;
      v18 = CheckAcceptBypass(
              SpinLock[69],
              (_DWORD)SpinLock,
              23,
              a2,
              a3,
              6,
              (__int64)a9,
              v43,
              (__int64)v148,
              (__int64)v145);
      if ( v18 )
        goto LABEL_90;
      v16 = 1;
      if ( LODWORD(v145[0]) == 4097 )
        goto LABEL_52;
      if ( LODWORD(v145[0]) == 4098 )
      {
LABEL_60:
        v25 = 46LL;
        *((_WORD *)SpinLock + 200) = 46;
        goto LABEL_33;
      }
    }
  }
  v18 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !P )
  {
    v45 = WfpReportSysErrorAsNtStatus(v44, "ExAllocatePoolWithTag", 3221225495LL);
    v18 = v45;
    if ( v45 )
      WfpReportError(v45, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v18 )
  {
    v46 = (char *)P;
    memset(P, 0, 0x158uLL);
    *((_DWORD *)v46 + 3) = 3;
    *((_WORD *)v46 + 108) = *((_WORD *)SpinLock + 20);
    *((_QWORD *)v46 + 28) = a2;
    *((_WORD *)v46 + 116) = a3;
    if ( *((_WORD *)SpinLock + 20) == 2 )
      *(_DWORD *)(v46 + 234) = *a4;
    else
      *(_OWORD *)(v46 + 234) = *(_OWORD *)a4;
    *((_QWORD *)v46 + 9) = v113;
    *((_QWORD *)v46 + 3) = WfpAlepAuthorizeReceiveCompletion;
    v100 = v116;
    v99 = v120;
    v98 = netBufferList;
    *((_WORD *)v46 + 125) = a6;
    v46[80] = 1;
    *(_OWORD *)(v46 + 88) = *(_OWORD *)(SpinLock + 17);
    *(_OWORD *)(v46 + 104) = *(_OWORD *)(SpinLock + 19);
    *(_OWORD *)(v46 + 120) = *(_OWORD *)(SpinLock + 21);
    *(_OWORD *)(v46 + 136) = *(_OWORD *)(SpinLock + 23);
    *(_OWORD *)(v46 + 152) = *(_OWORD *)(SpinLock + 25);
    *(_OWORD *)(v46 + 168) = *(_OWORD *)(SpinLock + 27);
    *(_OWORD *)(v46 + 184) = *(_OWORD *)(SpinLock + 29);
    *((_QWORD *)v46 + 25) = SpinLock[31];
    v97 = *(_QWORD *)(a2 + 8);
    LODWORD(v145[0]) = 4097;
    v18 = WfpAlepAuthorizeAccept(
            SpinLock,
            (__int64)v130,
            a3,
            v101,
            v97,
            (__int64)a4,
            (__int64)v129,
            a6,
            v14,
            a8,
            (__int64)a9,
            a10,
            a5,
            0,
            (__int64)v46,
            (__int64)v98,
            v99,
            v105,
            v106,
            v107,
            v100,
            (__int64)v145);
    if ( !v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v121);
      if ( v16 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            11LL,
            &WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
            SpinLock);
        }
        v35 = AleCacheAcceptBypass((HIDWORD(v146) >> 4) & 1, v110, (_DWORD)SpinLock, a2, (__int64)a9, (__int64)v148);
        goto LABEL_89;
      }
    }
  }
LABEL_90:
  if ( v116 )
  {
    WfpAleDecrementWaitRef(v116 + 104);
    v116 = 0LL;
  }
  if ( v18 )
    goto LABEL_93;
LABEL_94:
  v47 = 0LL;
  v48 = 1;
  v49 = *((_WORD *)SpinLock + 20);
  v114 = v145[0];
  v135 = 0LL;
  if ( !dword_1C01FE880 )
    goto LABEL_126;
  v50 = 85;
  v51 = 82;
  if ( v49 != 2 )
  {
    v50 = 89;
    v51 = 86;
  }
  do
    v48 &= KfdIsLayerEmpty((unsigned __int16)v51++);
  while ( v51 <= v50 );
  v52 = P;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_126;
    v53 = KeQueryInterruptTimePrecise(&v135);
    v54 = v52[9];
    if ( v53 > v54 )
      v47 = (v53 - v54) / 0xA;
  }
  if ( (unsigned int)dword_1C01FE880 > 5
    && (qword_1C01FE890 & 0x400000000000LL) != 0
    && (qword_1C01FE898 & 0x400000000000LL) == qword_1C01FE898 )
  {
    v157[0] = 8LL;
    v157[10] = 2LL;
    v156 = &v136;
    v157[12] = 2LL;
    v157[1] = &v137;
    v56 = 0;
    v136 = 1LL;
    v157[3] = &v138;
    v157[5] = &v139;
    v126 = v114;
    v157[7] = &v126;
    v157[9] = &v118;
    v157[11] = &v119;
    v157[13] = &v127;
    v157[15] = &v131;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01FE888;
    v137 = v47;
    v157[2] = 8LL;
    v138 = v47;
    v157[4] = 8LL;
    v139 = v47;
    v157[6] = 8LL;
    v157[8] = 4LL;
    v118 = v49;
    v119 = 1;
    v127 = 0;
    v157[14] = 4LL;
    v131 = v48;
    v157[16] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v151 = *(unsigned __int16 *)off_1C01FE888;
    v153 = &unk_1C01CE945;
    v152 = 2;
    v154 = 183;
    v155 = 1;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FE8A8 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v57 = (char *)&unk_1C01CE947;
      do
        v58 = *v57++;
      while ( v58 < 0 );
      while ( *v57++ )
        ;
      if ( v57 >= byte_1C01CE9FC )
        goto LABEL_125;
      while ( 1 )
      {
        do
          v60 = *v57++;
        while ( v60 );
        v61 = (unsigned __int8)*v57++;
        if ( (v61 & 0x80u) != 0 )
        {
          v60 = *v57;
          LOBYTE(v61) = v61 & 0x7F;
          ++v57;
        }
        if ( v60 >= 0 )
          break;
        v62 = *v57;
        v63 = *v57;
        if ( *v57 < 0 )
        {
          while ( v62 == (char)0x80 )
          {
            v62 = *++v57;
            v63 = v62;
            if ( v62 >= 0 )
              goto LABEL_120;
          }
          break;
        }
LABEL_120:
        if ( (_BYTE)v61 == 9 && (unsigned __int8)(v63 - 113) <= 2u )
        {
          v64 = v56++;
          BYTE5(v157[2 * v64]) = v63;
          if ( v57 < byte_1C01CE9FC )
            continue;
        }
        break;
      }
      if ( v56 )
      {
        LOBYTE(v61) = 11;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FE880,
          (unsigned int)&EventDescriptor,
          v61,
          (unsigned int)&UserData,
          v56);
      }
      else
      {
LABEL_125:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_126:
  if ( LODWORD(v145[0]) == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v121 + 1));
    if ( *((_WORD *)SpinLock + 20) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v65 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v66 = a6;
          v67 = a3;
          WPP_SF_S_IPV4_d_IPV4_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12,
            (unsigned int)&WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
            *(_QWORD *)(SpinLock[61] + 16),
            **(_QWORD **)(a2 + 16),
            a3,
            (__int64)a4,
            a6,
            *((_DWORD *)SpinLock + 6));
LABEL_139:
          v68 = a2;
          goto LABEL_140;
        }
LABEL_138:
        v67 = a3;
        v66 = a6;
        goto LABEL_139;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v68 = a2;
      v65 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v66 = a6;
        v67 = a3;
        WPP_SF_S_IPV6_d_IPV6_dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13,
          (unsigned int)&WPP_0a4db7beb99c3755e22632ea5008083b_Traceguids,
          *(_QWORD *)(SpinLock[61] + 16),
          **(_QWORD **)(a2 + 16),
          a3,
          (__int64)a4,
          a6,
          *((_DWORD *)SpinLock + 6));
      }
      else
      {
        v67 = a3;
        v66 = a6;
      }
LABEL_140:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v123, &v125);
        if ( (SpinLock[4] & 0x200) != 0 )
          v69 = SpinLock[61];
        else
          v69 = *(_QWORD *)(SpinLock[69] + 488);
        WfpAleAuditEvent(
          5157,
          16,
          v110,
          *(_QWORD *)(v69 + 16),
          *(unsigned __int16 *)(v69 + 10),
          *((_WORD *)SpinLock + 20),
          v68,
          v67,
          v65,
          v66,
          *((_WORD *)SpinLock + 12),
          *(_QWORD *)(v69 + 32),
          v123,
          v125,
          v146,
          v145[0]);
      }
      goto LABEL_228;
    }
    v65 = (__int64)a4;
    goto LABEL_138;
  }
  v70 = a2;
  SpinLock[60] = a2;
  v71 = *(_QWORD *)(a2 + 32);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v71
                                    + (unsigned int)(*(_DWORD *)(v71 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v71 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v71 + 24), 2uLL);
  v72 = v128;
  v73 = a3;
  *((_WORD *)SpinLock + 21) = a3;
  if ( v72 )
    SpinLock[93] = v72;
  if ( v105 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
  }
  else if ( v106 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
  }
  if ( v107 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80000000);
  v74 = (__int64)a9;
  ProfileIdFromPacketInbound = 0;
  if ( a9[6][5] == 131 )
  {
    if ( netBufferList )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(a9);
    goto LABEL_223;
  }
  if ( netBufferList )
  {
    v76 = (int)netBufferList->NetBufferListInfo[16];
    v77 = 0;
    v78 = 0;
    v115 = 0;
    v79 = 0;
    if ( !v76 )
      goto LABEL_214;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v81 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FD7F8);
    if ( !KeTestSpinLock(&qword_1C01FD7F0) )
    {
      _InterlockedDecrement(&dword_1C01FD7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &LockHandle);
      _InterlockedIncrement(&dword_1C01FD7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v82 = (_QWORD **)(qword_1C01FD7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
    v83 = *v82;
    if ( *v82 == v82 )
    {
LABEL_167:
      v84 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v84 = v83 - 6;
        if ( *((_DWORD *)v83 - 12) == ThreadObjectCompartmentId )
          break;
        v83 = (_QWORD *)*v83;
        if ( v83 == v82 )
          goto LABEL_167;
      }
      _InterlockedIncrement((volatile signed __int32 *)v84 + 8);
    }
    _InterlockedDecrement(&dword_1C01FD7F8);
    KeLowerIrql(v81);
    if ( v84 )
    {
      v102 = KfRaiseIrql(2u);
      memset(&v142, 0, sizeof(v142));
      _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
      if ( !KeTestSpinLock(v84 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v84 + 18, &v142);
        _InterlockedIncrement((volatile signed __int32 *)v84 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v142);
      }
      v85 = (_QWORD *)v84[20];
      if ( v85 == v84 + 20 )
      {
LABEL_174:
        v86 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v86 = (volatile signed __int32 *)(v85 - 22);
          if ( *((_DWORD *)v85 - 42) == v76 )
            break;
          v85 = (_QWORD *)*v85;
          if ( v85 == v84 + 20 )
            goto LABEL_174;
        }
        _InterlockedIncrement(v86 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v84 + 38);
      KeLowerIrql(v102);
      if ( *((int *)v84 + 8) <= 0 )
        goto LABEL_206;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v84[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v84);
      if ( v86 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v86 + 14);
        v115 = 1;
        if ( *((int *)v86 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v86 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v86 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v86);
          goto LABEL_182;
        }
LABEL_206:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_182:
    v87 = **a9;
    if ( !v87 )
      v87 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v103 = KfRaiseIrql(2u);
    memset(&v143, 0, sizeof(v143));
    _InterlockedIncrement(dword_1C01F7D88);
    if ( !KeTestSpinLock(&qword_1C01F7D80) )
    {
      _InterlockedDecrement(dword_1C01F7D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v143);
      _InterlockedIncrement(dword_1C01F7D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v143);
    }
    v88 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v87 & (unsigned int)(dword_1C01F7D74 - 1)));
    v89 = *v88;
    if ( *v88 == v88 )
    {
LABEL_189:
      v90 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v90 = v89 - 6;
        if ( *((_DWORD *)v89 - 12) == v87 )
          break;
        v89 = (_QWORD *)*v89;
        if ( v89 == v88 )
          goto LABEL_189;
      }
      _InterlockedIncrement((volatile signed __int32 *)v90 + 8);
    }
    _InterlockedDecrement(dword_1C01F7D88);
    KeLowerIrql(v103);
    if ( v90 )
    {
      v104 = KfRaiseIrql(2u);
      memset(&v144, 0, sizeof(v144));
      _InterlockedIncrement((volatile signed __int32 *)v90 + 38);
      if ( !KeTestSpinLock(v90 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v90 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v90 + 18, &v144);
        _InterlockedIncrement((volatile signed __int32 *)v90 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v144);
      }
      v91 = (_QWORD *)v90[20];
      if ( v91 == v90 + 20 )
      {
LABEL_196:
        v92 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v92 = (volatile signed __int32 *)(v91 - 22);
          if ( *((_DWORD *)v91 - 42) == v76 )
            break;
          v91 = (_QWORD *)*v91;
          if ( v91 == v90 + 20 )
            goto LABEL_196;
        }
        _InterlockedIncrement(v92 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v90 + 38);
      KeLowerIrql(v104);
      if ( *((int *)v90 + 8) <= 0 )
        goto LABEL_209;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v90 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v90[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v90);
      if ( v92 )
      {
        v79 = 1;
        v77 = *((_DWORD *)v92 + 14);
        v112 = v77;
        if ( *((int *)v92 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v92 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v92 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v92);
            v77 = v112;
            v79 = 1;
          }
LABEL_211:
          v78 = v115;
          if ( v115 )
          {
            if ( !v79 )
              goto LABEL_215;
          }
          else if ( v79 )
          {
            ProfileIdFromPacketInbound = v77;
            goto LABEL_216;
          }
          if ( ProfileIdFromPacketInbound < v77 )
          {
LABEL_215:
            if ( v78 )
            {
              v74 = (__int64)a9;
LABEL_221:
              v70 = a2;
              v73 = a3;
              goto LABEL_223;
            }
LABEL_216:
            v74 = (__int64)a9;
            if ( !v79 )
            {
              ProfileIdFromPacketInbound = *((_DWORD *)a9 + 14);
              v70 = a2;
              v73 = a3;
              goto LABEL_223;
            }
            goto LABEL_221;
          }
LABEL_214:
          ProfileIdFromPacketInbound = v77;
          goto LABEL_215;
        }
LABEL_209:
        KeBugCheck(0x1Cu);
      }
    }
    v77 = 0;
    v79 = 0;
    goto LABEL_211;
  }
  ProfileIdFromPacketInbound = *((_DWORD *)a9 + 14);
LABEL_223:
  v93 = *(_QWORD *)(v74 + 16);
  SpinLock[35] = 0LL;
  SpinLock[36] = 0LL;
  SpinLock[37] = 0LL;
  SpinLock[38] = 0LL;
  *((_WORD *)SpinLock + 144) = 257;
  SpinLock[34] = v93;
  *((_DWORD *)SpinLock + 73) = ProfileIdFromPacketInbound;
  *((_DWORD *)SpinLock + 75) = ProfileIdFromPacketInbound;
  LODWORD(v93) = *((_DWORD *)SpinLock + 94);
  *((_BYTE *)SpinLock + 296) |= 1u;
  v26 = (_BYTE)auditInformation == 0;
  *((_DWORD *)SpinLock + 76) = v93;
  if ( !v26 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v123, &v125);
    if ( (SpinLock[4] & 0x200) != 0 )
      v94 = SpinLock[61];
    else
      v94 = *(_QWORD *)(SpinLock[69] + 488);
    WfpAleAuditEvent(
      5156,
      8,
      v110,
      *(_QWORD *)(v94 + 16),
      *(unsigned __int16 *)(v94 + 10),
      *((_WORD *)SpinLock + 20),
      v70,
      v73,
      (__int64)a4,
      a6,
      *((_WORD *)SpinLock + 12),
      *(_QWORD *)(v94 + 32),
      v123,
      v125,
      v146,
      v145[0]);
  }
LABEL_228:
  *v140 = v147;
  if ( (_DWORD)v18 == 259 )
    LODWORD(v18) = -1073741790;
  if ( (SpinLock[4] & 0x1000000) != 0 && !(_DWORD)v18 )
  {
    v132 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v132) )
      SpinLock[54] = v132;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( *((_QWORD *)&v149 + 1) )
    WfpPoolFree((char *)&v149 + 8);
  return (unsigned int)v18;
}
