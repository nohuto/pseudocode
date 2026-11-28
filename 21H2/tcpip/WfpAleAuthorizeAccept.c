/*
 * XREFs of WfpAleAuthorizeAccept @ 0x1C00686A0
 * Callers:
 *     TcpListenerReceive @ 0x1C0067980 (TcpListenerReceive.c)
 *     InetInspectAccept @ 0x1C00F02E8 (InetInspectAccept.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C00193C4 (WfpAleAcquireEndpoint.c)
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0069E30 (WfpAlepAuthorizeAccept.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     CheckAcceptBypass @ 0x1C006C194 (CheckAcceptBypass.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C006C3C0 (CheckAcceptBypassOnListeningSocket.c)
 *     AleCacheAcceptBypass @ 0x1C006C554 (AleCacheAcceptBypass.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     InsertEventEntryInLookUpTable @ 0x1C009E080 (InsertEventEntryInLookUpTable.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_q @ 0x1C00F5D28 (WPP_SF_q.c)
 *     WPP_SF_S_IPV4_d_IPV4_dd @ 0x1C0132A58 (WPP_SF_S_IPV4_d_IPV4_dd.c)
 *     WPP_SF_S_IPV6_d_IPV6_dd @ 0x1C0132B34 (WPP_SF_S_IPV6_d_IPV6_dd.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x1C013D3D8 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAleAuditEvent @ 0x1C0140498 (WfpAleAuditEvent.c)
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
  __int64 v18; // rax
  __int64 v19; // r15
  KSPIN_LOCK v20; // rcx
  NTSTATUS v21; // ebx
  int v22; // ecx
  char v23; // dl
  bool v24; // bl
  unsigned int v25; // ebx
  __int64 v26; // rdx
  __int64 v27; // rcx
  bool v28; // zf
  unsigned int **v29; // rax
  int v30; // r8d
  int v31; // ecx
  int v32; // eax
  int v33; // edx
  int v34; // ecx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 *v39; // rax
  __int64 v40; // rcx
  int v41; // r8d
  int v42; // ecx
  int v43; // eax
  int v44; // edx
  int v45; // ecx
  int v46; // eax
  __int64 v47; // rcx
  __int64 v48; // rax
  char *v49; // r15
  unsigned __int64 v50; // r12
  int v51; // esi
  __int16 v52; // r13
  int v53; // r14d
  int v54; // ebx
  _QWORD *v55; // rbx
  unsigned __int64 v56; // rcx
  unsigned __int64 v57; // rax
  unsigned __int8 v59; // r9
  char *v60; // rax
  char v61; // cl
  char v63; // cl
  int v64; // r8d
  char v65; // cl
  char v66; // dl
  __int64 v67; // rcx
  __int64 v68; // r14
  __int16 v69; // r12
  __int16 v70; // si
  __int64 v71; // rbx
  KSPIN_LOCK v72; // r9
  __int64 v73; // rbx
  __int64 v74; // r8
  __int64 v75; // rdx
  UINT64 v76; // rax
  __int16 v77; // r12
  int **v78; // rsi
  unsigned int ProfileIdFromPacketInbound; // r14d
  int v80; // r12d
  unsigned int v81; // eax
  int v82; // edx
  int v83; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v85; // r13
  _QWORD **v86; // rcx
  _QWORD *v87; // rax
  _QWORD *v88; // rbx
  _QWORD *v89; // rax
  volatile signed __int32 *v90; // rsi
  int v91; // esi
  _QWORD **v92; // rcx
  _QWORD *v93; // rax
  _QWORD *v94; // rbx
  _QWORD *v95; // rax
  volatile signed __int32 *v96; // rsi
  KSPIN_LOCK v97; // rax
  KSPIN_LOCK v98; // r9
  int context; // [rsp+20h] [rbp-130h]
  __int64 v101; // [rsp+38h] [rbp-118h]
  NET_BUFFER_LIST *v102; // [rsp+90h] [rbp-C0h]
  __int64 v103; // [rsp+98h] [rbp-B8h]
  __int64 v104; // [rsp+B8h] [rbp-98h]
  char v105; // [rsp+D0h] [rbp-80h]
  KIRQL v106; // [rsp+D0h] [rbp-80h]
  KIRQL v107; // [rsp+D0h] [rbp-80h]
  KIRQL v108; // [rsp+D0h] [rbp-80h]
  char v109; // [rsp+D1h] [rbp-7Fh]
  char v110; // [rsp+D2h] [rbp-7Eh]
  char v111; // [rsp+D3h] [rbp-7Dh]
  unsigned __int16 v114; // [rsp+E0h] [rbp-70h]
  unsigned int v116; // [rsp+F8h] [rbp-58h]
  __int64 v117; // [rsp+100h] [rbp-50h]
  int v118; // [rsp+100h] [rbp-50h]
  int v119; // [rsp+100h] [rbp-50h]
  __int64 v120; // [rsp+108h] [rbp-48h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+110h] [rbp-40h]
  __int16 v122; // [rsp+118h] [rbp-38h] BYREF
  __int16 v123; // [rsp+11Ch] [rbp-34h] BYREF
  __int64 v124; // [rsp+120h] [rbp-30h]
  __int128 v125; // [rsp+128h] [rbp-28h] BYREF
  __int64 v126; // [rsp+138h] [rbp-18h]
  __int64 v127; // [rsp+140h] [rbp-10h] BYREF
  PVOID P; // [rsp+148h] [rbp-8h]
  __int64 v129; // [rsp+150h] [rbp+0h] BYREF
  int v130; // [rsp+158h] [rbp+8h] BYREF
  int v131; // [rsp+15Ch] [rbp+Ch] BYREF
  UINT64 v132; // [rsp+160h] [rbp+10h] BYREF
  __int64 v133[2]; // [rsp+168h] [rbp+18h] BYREF
  __int64 v134[2]; // [rsp+178h] [rbp+28h] BYREF
  int v135; // [rsp+188h] [rbp+38h] BYREF
  UINT64 v136; // [rsp+190h] [rbp+40h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+198h] [rbp+48h] BYREF
  __int64 v138; // [rsp+1A8h] [rbp+58h] BYREF
  __int64 v139; // [rsp+1B0h] [rbp+60h] BYREF
  __int64 v140; // [rsp+1B8h] [rbp+68h] BYREF
  unsigned __int64 v141; // [rsp+1C0h] [rbp+70h] BYREF
  unsigned __int64 v142; // [rsp+1C8h] [rbp+78h] BYREF
  unsigned __int64 v143; // [rsp+1D0h] [rbp+80h] BYREF
  _DWORD *v144; // [rsp+1D8h] [rbp+88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+1E0h] [rbp+90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v146; // [rsp+1F8h] [rbp+A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v147; // [rsp+210h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v148; // [rsp+228h] [rbp+D8h] BYREF
  __int64 v149[2]; // [rsp+240h] [rbp+F0h] BYREF
  __int128 v150; // [rsp+250h] [rbp+100h]
  __int64 v151; // [rsp+260h] [rbp+110h]
  _OWORD v152[5]; // [rsp+270h] [rbp+120h] BYREF
  __int128 v153; // [rsp+2C0h] [rbp+170h] BYREF
  void *UserData; // [rsp+2D0h] [rbp+180h] BYREF
  int v155; // [rsp+2D8h] [rbp+188h]
  int v156; // [rsp+2DCh] [rbp+18Ch]
  void *v157; // [rsp+2E0h] [rbp+190h]
  int v158; // [rsp+2E8h] [rbp+198h]
  int v159; // [rsp+2ECh] [rbp+19Ch]
  __int64 *v160; // [rsp+2F0h] [rbp+1A0h]
  _QWORD v161[17]; // [rsp+2F8h] [rbp+1A8h]

  v14 = a7 - a8;
  v15 = a2;
  v16 = 0;
  netBufferList = a11;
  v124 = a12;
  v144 = a13;
  v151 = 0LL;
  v126 = 0LL;
  v109 = 0;
  v110 = 0;
  v114 = 0;
  P = 0LL;
  v127 = 0LL;
  v129 = 0LL;
  v111 = 0;
  v120 = 0LL;
  v132 = 0LL;
  v138 = 0LL;
  *(_OWORD *)v134 = 0LL;
  *(_OWORD *)v133 = 0LL;
  memset(v152, 0, sizeof(v152));
  v153 = 0LL;
  *(_OWORD *)v149 = 0LL;
  v150 = 0LL;
  v125 = 0LL;
  if ( dword_1C01FF888 != 0 )
    v17 = KeQueryInterruptTimePrecise(&v138);
  else
    v17 = MEMORY[0xFFFFF78000000008];
  v117 = v17;
  v105 = *(_BYTE *)(v15 + 24);
  if ( !a5 )
    goto LABEL_30;
  if ( (SpinLock[4] & 0x200) == 0 )
  {
    v18 = InitializeEndpointContextFromParentContext(SpinLock, a2);
    LODWORD(v19) = v18;
    if ( v18 )
    {
LABEL_93:
      LODWORD(v149[0]) = 4097;
      goto LABEL_94;
    }
    v15 = a2;
  }
  _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x1000000u);
  v20 = SpinLock[62];
  if ( *(_QWORD *)(v20 + 256) && (*(_DWORD *)(v20 + 244) & 0x4000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x2000000u);
  v21 = FwpsNetBufferListRetrieveContext0(netBufferList, 4uLL, 1u, 0, &v132);
  if ( !v21 && v132 && (WfpAleAcquireEndpoint((_LIST_ENTRY *)v132, &v120), v120) )
  {
    v22 = (*(int *)(v120 + 36) >> 31) & 0x40000000;
    if ( (SpinLock[4] & 0x2000000) != 0
      && *(_DWORD *)(*(_QWORD *)(v120 + 496) + 248LL) == *(_DWORD *)(SpinLock[62] + 248) )
    {
      v109 = 1;
      goto LABEL_17;
    }
  }
  else
  {
    v22 = 0;
  }
  v109 = 0;
  if ( v21 == -1073741275 && (SpinLock[4] & 0x2000000) == 0 )
  {
    v23 = 1;
    goto LABEL_18;
  }
LABEL_17:
  v23 = 0;
LABEL_18:
  v24 = v120 && (SpinLock[4] & 0x2000000) == 0 && v22;
  v111 = v24;
  if ( v23 || (v110 = 0, v24) )
    v110 = 1;
LABEL_30:
  SpinLock[42] = 0LL;
  SpinLock[44] = 0LL;
  SpinLock[46] = 0LL;
  if ( *((_WORD *)SpinLock + 20) == 2 )
  {
    v25 = 44;
    *((_QWORD *)&v125 + 1) = &dword_1C02086F4;
    v114 = 44;
    *(_QWORD *)&v125 = &dword_1C02086F8;
    if ( (unsigned int)KfdIsLayerEmpty(44LL) )
    {
LABEL_32:
      *((_WORD *)SpinLock + 200) = v25;
      v27 = v25;
LABEL_33:
      KfdGetLayerCacheEpoch(v27, SpinLock + 47);
      _InterlockedIncrement((volatile signed __int32 *)&v125);
      v19 = 0LL;
      goto LABEL_90;
    }
    v28 = (SpinLock[4] & 0x200) == 0;
    v29 = *(unsigned int ***)(v15 + 16);
    LODWORD(v134[0]) = 3;
    LODWORD(v134[1]) = _byteswap_ulong(**v29);
    LODWORD(v133[0]) = 3;
    LODWORD(v133[1]) = _byteswap_ulong(*a4);
    if ( v28 )
    {
      v19 = InitializeEndpointContextFromParentContext(SpinLock, v26);
      if ( v19 )
        goto LABEL_90;
      v19 = CheckAcceptBypassOnListeningSocket(
              SpinLock[69],
              *((unsigned __int16 *)SpinLock + 20),
              v30,
              a3,
              context,
              (__int64)v149);
      if ( v19 )
        goto LABEL_90;
      if ( LODWORD(v149[0]) == 4098 )
      {
        v25 = 44;
        goto LABEL_32;
      }
      v31 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v31 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v31 |= 0x10000u;
      }
      v32 = v31 | 1;
      if ( !a5 )
        v32 = v31;
      v33 = v32 | 0x400000;
      if ( !v109 )
        v33 = v32;
      v34 = v33 | 0x800000;
      if ( !v110 )
        v34 = v33;
      v35 = v34 | 0x1000000;
      if ( !v111 )
        v35 = v34;
      v19 = CheckAcceptBypass(
              SpinLock[69],
              (_DWORD)SpinLock,
              2,
              a2,
              a3,
              6,
              (__int64)a9,
              v35,
              (__int64)v152,
              (__int64)v149);
      if ( v19 )
        goto LABEL_90;
      v16 = 1;
      if ( LODWORD(v149[0]) == 4097 )
      {
LABEL_52:
        WfpAlepAuthorizeAccept(
          SpinLock,
          (__int64)v134,
          a3,
          v105,
          *(_QWORD *)(a2 + 8),
          (__int64)a4,
          (__int64)v133,
          a6,
          v14,
          a8,
          (__int64)a9,
          a10,
          a5,
          1,
          0LL,
          (__int64)netBufferList,
          v124,
          v109,
          v110,
          v111,
          v120,
          (__int64)v149);
        v37 = WfpReportSysErrorAsNtStatus(v36, "WfpAleAuthorizeAccept", 3221225506LL);
LABEL_89:
        v19 = v37;
        goto LABEL_90;
      }
      if ( LODWORD(v149[0]) == 4098 )
      {
        v25 = 44;
        goto LABEL_32;
      }
    }
  }
  else
  {
    v25 = 46;
    *((_QWORD *)&v125 + 1) = &dword_1C0208718;
    v114 = 46;
    *(_QWORD *)&v125 = &dword_1C020871C;
    if ( (unsigned int)KfdIsLayerEmpty(46LL) )
      goto LABEL_32;
    v28 = (SpinLock[4] & 0x200) == 0;
    v39 = *(__int64 **)(v15 + 16);
    LODWORD(v134[0]) = 11;
    v40 = *v39;
    v133[1] = (__int64)a4;
    v134[1] = v40;
    LODWORD(v133[0]) = 11;
    if ( v28 )
    {
      v19 = InitializeEndpointContextFromParentContext(SpinLock, v38);
      if ( v19 )
        goto LABEL_90;
      v19 = CheckAcceptBypassOnListeningSocket(
              SpinLock[69],
              *((unsigned __int16 *)SpinLock + 20),
              v41,
              a3,
              context,
              (__int64)v149);
      if ( v19 )
        goto LABEL_90;
      if ( LODWORD(v149[0]) == 4098 )
        goto LABEL_60;
      v42 = 0;
      if ( SpinLock != (PKSPIN_LOCK)-136LL )
      {
        v42 = 2 * (SpinLock[21] & 1);
        if ( (SpinLock[21] & 0x800) != 0 )
          v42 |= 0x10000u;
      }
      v43 = v42 | 1;
      if ( !a5 )
        v43 = v42;
      v44 = v43 | 0x400000;
      if ( !v109 )
        v44 = v43;
      v45 = v44 | 0x800000;
      if ( !v110 )
        v45 = v44;
      v46 = v45 | 0x1000000;
      if ( !v111 )
        v46 = v45;
      v19 = CheckAcceptBypass(
              SpinLock[69],
              (_DWORD)SpinLock,
              23,
              a2,
              a3,
              6,
              (__int64)a9,
              v46,
              (__int64)v152,
              (__int64)v149);
      if ( v19 )
        goto LABEL_90;
      v16 = 1;
      if ( LODWORD(v149[0]) == 4097 )
        goto LABEL_52;
      if ( LODWORD(v149[0]) == 4098 )
      {
LABEL_60:
        v27 = 46LL;
        *((_WORD *)SpinLock + 200) = 46;
        goto LABEL_33;
      }
    }
  }
  v19 = 0LL;
  P = ExAllocatePoolWithTag((POOL_TYPE)512, 0x158uLL, 0x70707746u);
  if ( !P )
  {
    v48 = WfpReportSysErrorAsNtStatus(v47, "ExAllocatePoolWithTag", 3221225495LL);
    v19 = v48;
    if ( v48 )
      WfpReportError(v48, (int)"WfpPoolAllocNonPaged");
  }
  if ( !v19 )
  {
    v49 = (char *)P;
    memset(P, 0, 0x158uLL);
    *((_DWORD *)v49 + 3) = 3;
    *((_WORD *)v49 + 108) = *((_WORD *)SpinLock + 20);
    *((_QWORD *)v49 + 28) = a2;
    *((_WORD *)v49 + 116) = a3;
    if ( *((_WORD *)SpinLock + 20) == 2 )
      *(_DWORD *)(v49 + 234) = *a4;
    else
      *(_OWORD *)(v49 + 234) = *(_OWORD *)a4;
    *((_QWORD *)v49 + 9) = v117;
    *((_QWORD *)v49 + 3) = WfpAlepAuthorizeReceiveCompletion;
    v104 = v120;
    v103 = v124;
    v102 = netBufferList;
    *((_WORD *)v49 + 125) = a6;
    v49[80] = 1;
    *(_OWORD *)(v49 + 88) = *(_OWORD *)(SpinLock + 17);
    *(_OWORD *)(v49 + 104) = *(_OWORD *)(SpinLock + 19);
    *(_OWORD *)(v49 + 120) = *(_OWORD *)(SpinLock + 21);
    *(_OWORD *)(v49 + 136) = *(_OWORD *)(SpinLock + 23);
    *(_OWORD *)(v49 + 152) = *(_OWORD *)(SpinLock + 25);
    *(_OWORD *)(v49 + 168) = *(_OWORD *)(SpinLock + 27);
    *(_OWORD *)(v49 + 184) = *(_OWORD *)(SpinLock + 29);
    *((_QWORD *)v49 + 25) = SpinLock[31];
    v101 = *(_QWORD *)(a2 + 8);
    LODWORD(v149[0]) = 4097;
    v19 = WfpAlepAuthorizeAccept(
            SpinLock,
            (__int64)v134,
            a3,
            v105,
            v101,
            (__int64)a4,
            (__int64)v133,
            a6,
            v14,
            a8,
            (__int64)a9,
            a10,
            a5,
            0,
            (__int64)v49,
            (__int64)v102,
            v103,
            v109,
            v110,
            v111,
            v104,
            (__int64)v149);
    if ( !v19 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v125);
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
        v37 = AleCacheAcceptBypass((HIDWORD(v150) >> 4) & 1, v114, (_DWORD)SpinLock, a2, (__int64)a9, (__int64)v152);
        goto LABEL_89;
      }
    }
  }
LABEL_90:
  if ( v120 )
  {
    WfpAleDecrementWaitRef(v120 + 104);
    v120 = 0LL;
  }
  if ( v19 )
    goto LABEL_93;
LABEL_94:
  v50 = 0LL;
  v51 = 1;
  v52 = *((_WORD *)SpinLock + 20);
  v118 = v149[0];
  v139 = 0LL;
  if ( !dword_1C01FF888 )
    goto LABEL_126;
  v53 = 85;
  v54 = 82;
  if ( v52 != 2 )
  {
    v53 = 89;
    v54 = 86;
  }
  do
    v51 &= KfdIsLayerEmpty((unsigned __int16)v54++);
  while ( v54 <= v53 );
  v55 = P;
  if ( P )
  {
    if ( *((_BYTE *)P + 81) )
      goto LABEL_126;
    v56 = KeQueryInterruptTimePrecise(&v139);
    v57 = v55[9];
    if ( v56 > v57 )
      v50 = (v56 - v57) / 0xA;
  }
  if ( (unsigned int)dword_1C01FF888 > 5
    && (qword_1C01FF898 & 0x400000000000LL) != 0
    && (qword_1C01FF8A0 & 0x400000000000LL) == qword_1C01FF8A0 )
  {
    v161[0] = 8LL;
    v161[10] = 2LL;
    v160 = &v140;
    v161[12] = 2LL;
    v161[1] = &v141;
    v59 = 0;
    v140 = 1LL;
    v161[3] = &v142;
    v161[5] = &v143;
    v130 = v118;
    v161[7] = &v130;
    v161[9] = &v122;
    v161[11] = &v123;
    v161[13] = &v131;
    v161[15] = &v135;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1C01FF890;
    v141 = v50;
    v161[2] = 8LL;
    v142 = v50;
    v161[4] = 8LL;
    v143 = v50;
    v161[6] = 8LL;
    v161[8] = 4LL;
    v122 = v52;
    v123 = 1;
    v131 = 0;
    v161[14] = 4LL;
    v135 = v51;
    v161[16] = 4LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0x400000000000LL;
    v155 = *(unsigned __int16 *)off_1C01FF890;
    v157 = &unk_1C01CFC75;
    v156 = 2;
    v158 = 183;
    v159 = 1;
    if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_1C01FF8B0 == TlgAggregateInternalRegisteredProviderEtwCallback )
    {
      v60 = (char *)&unk_1C01CFC77;
      do
        v61 = *v60++;
      while ( v61 < 0 );
      while ( *v60++ )
        ;
      if ( v60 >= byte_1C01CFD2C )
        goto LABEL_125;
      while ( 1 )
      {
        do
          v63 = *v60++;
        while ( v63 );
        v64 = (unsigned __int8)*v60++;
        if ( (v64 & 0x80u) != 0 )
        {
          v63 = *v60;
          LOBYTE(v64) = v64 & 0x7F;
          ++v60;
        }
        if ( v63 >= 0 )
          break;
        v65 = *v60;
        v66 = *v60;
        if ( *v60 < 0 )
        {
          while ( v65 == (char)0x80 )
          {
            v65 = *++v60;
            v66 = v65;
            if ( v65 >= 0 )
              goto LABEL_120;
          }
          break;
        }
LABEL_120:
        if ( (_BYTE)v64 == 9 && (unsigned __int8)(v66 - 113) <= 2u )
        {
          v67 = v59++;
          BYTE5(v161[2 * v67]) = v66;
          if ( v60 < byte_1C01CFD2C )
            continue;
        }
        break;
      }
      if ( v59 )
      {
        LOBYTE(v64) = 11;
        InsertEventEntryInLookUpTable(
          (unsigned int)&dword_1C01FF888,
          (unsigned int)&EventDescriptor,
          v64,
          (unsigned int)&UserData,
          v59);
      }
      else
      {
LABEL_125:
        EtwWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 0xBu, (PEVENT_DATA_DESCRIPTOR)&UserData);
      }
    }
  }
LABEL_126:
  if ( LODWORD(v149[0]) == 4097 )
  {
    _InterlockedIncrement(*((volatile signed __int32 **)&v125 + 1));
    if ( *((_WORD *)SpinLock + 20) == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      {
        v68 = (__int64)a4;
        if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v69 = a6;
          v70 = a3;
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
          v71 = a2;
          goto LABEL_140;
        }
LABEL_138:
        v70 = a3;
        v69 = a6;
        goto LABEL_139;
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      v71 = a2;
      v68 = (__int64)a4;
      if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v69 = a6;
        v70 = a3;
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
        v70 = a3;
        v69 = a6;
      }
LABEL_140:
      if ( HIBYTE(auditInformation) )
      {
        WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v127, &v129);
        if ( (SpinLock[4] & 0x200) != 0 )
          v72 = SpinLock[61];
        else
          v72 = *(_QWORD *)(SpinLock[69] + 488);
        WfpAleAuditEvent(
          5157,
          16,
          v114,
          *(_QWORD *)(v72 + 16),
          *(unsigned __int16 *)(v72 + 10),
          *((_WORD *)SpinLock + 20),
          v71,
          v70,
          v68,
          v69,
          *((_WORD *)SpinLock + 12),
          *(_QWORD *)(v72 + 32),
          v127,
          v129,
          v150,
          v149[0]);
      }
      goto LABEL_228;
    }
    v68 = (__int64)a4;
    goto LABEL_138;
  }
  v73 = a2;
  SpinLock[60] = a2;
  v74 = *(_QWORD *)(a2 + 32);
  v75 = 2LL;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v74
                                    + (unsigned int)(*(_DWORD *)(v74 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v74 + 20)))),
          2uLL) & 1) != 0 )
    v75 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v74 + 24), 2uLL);
  v76 = v132;
  v77 = a3;
  *((_WORD *)SpinLock + 21) = a3;
  if ( v76 )
    SpinLock[93] = v76;
  if ( v109 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x4000000u);
  }
  else if ( v110 )
  {
    _InterlockedOr((volatile signed __int32 *)SpinLock + 8, 0x8000000u);
  }
  if ( v111 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x80000000);
  v78 = a9;
  ProfileIdFromPacketInbound = 0;
  if ( a9[6][5] == 131 )
  {
    if ( netBufferList )
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound((unsigned int **)a9, v75, (__int64)netBufferList);
    goto LABEL_223;
  }
  if ( netBufferList )
  {
    v80 = (int)netBufferList->NetBufferListInfo[16];
    v81 = 0;
    v82 = 0;
    v119 = 0;
    v83 = 0;
    if ( !v80 )
      goto LABEL_214;
    ThreadObjectCompartmentId = **a9;
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v85 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement(&dword_1C01FE7F8);
    if ( !KeTestSpinLock(&qword_1C01FE7F0) )
    {
      _InterlockedDecrement(&dword_1C01FE7F8);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &LockHandle);
      _InterlockedIncrement(&dword_1C01FE7F8);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v86 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
    v87 = *v86;
    if ( *v86 == v86 )
    {
LABEL_167:
      v88 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v88 = v87 - 6;
        if ( *((_DWORD *)v87 - 12) == ThreadObjectCompartmentId )
          break;
        v87 = (_QWORD *)*v87;
        if ( v87 == v86 )
          goto LABEL_167;
      }
      _InterlockedIncrement((volatile signed __int32 *)v88 + 8);
    }
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeLowerIrql(v85);
    if ( v88 )
    {
      v106 = KfRaiseIrql(2u);
      memset(&v146, 0, sizeof(v146));
      _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
      if ( !KeTestSpinLock(v88 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v88 + 18, &v146);
        _InterlockedIncrement((volatile signed __int32 *)v88 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v146);
      }
      v89 = (_QWORD *)v88[20];
      if ( v89 == v88 + 20 )
      {
LABEL_174:
        v90 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v90 = (volatile signed __int32 *)(v89 - 22);
          if ( *((_DWORD *)v89 - 42) == v80 )
            break;
          v89 = (_QWORD *)*v89;
          if ( v89 == v88 + 20 )
            goto LABEL_174;
        }
        _InterlockedIncrement(v90 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v88 + 38);
      KeLowerIrql(v106);
      if ( *((int *)v88 + 8) <= 0 )
        goto LABEL_206;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v88 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v88[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v88);
      if ( v90 )
      {
        ProfileIdFromPacketInbound = *((_DWORD *)v90 + 14);
        v119 = 1;
        if ( *((int *)v90 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v90 + 38, 0xFFFFFFFF) == 1 )
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v90 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v90);
          goto LABEL_182;
        }
LABEL_206:
        KeBugCheck(0x1Cu);
      }
    }
LABEL_182:
    v91 = **a9;
    if ( !v91 )
      v91 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    v107 = KfRaiseIrql(2u);
    memset(&v147, 0, sizeof(v147));
    _InterlockedIncrement(dword_1C01F8D88);
    if ( !KeTestSpinLock(&qword_1C01F8D80) )
    {
      _InterlockedDecrement(dword_1C01F8D88);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8D80, &v147);
      _InterlockedIncrement(dword_1C01F8D88);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v147);
    }
    v92 = (_QWORD **)(qword_1C01F8D78 + 16LL * (v91 & (unsigned int)(dword_1C01F8D74 - 1)));
    v93 = *v92;
    if ( *v92 == v92 )
    {
LABEL_189:
      v94 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v94 = v93 - 6;
        if ( *((_DWORD *)v93 - 12) == v91 )
          break;
        v93 = (_QWORD *)*v93;
        if ( v93 == v92 )
          goto LABEL_189;
      }
      _InterlockedIncrement((volatile signed __int32 *)v94 + 8);
    }
    _InterlockedDecrement(dword_1C01F8D88);
    KeLowerIrql(v107);
    if ( v94 )
    {
      v108 = KfRaiseIrql(2u);
      memset(&v148, 0, sizeof(v148));
      _InterlockedIncrement((volatile signed __int32 *)v94 + 38);
      if ( !KeTestSpinLock(v94 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v94 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v94 + 18, &v148);
        _InterlockedIncrement((volatile signed __int32 *)v94 + 38);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v148);
      }
      v95 = (_QWORD *)v94[20];
      if ( v95 == v94 + 20 )
      {
LABEL_196:
        v96 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v96 = (volatile signed __int32 *)(v95 - 22);
          if ( *((_DWORD *)v95 - 42) == v80 )
            break;
          v95 = (_QWORD *)*v95;
          if ( v95 == v94 + 20 )
            goto LABEL_196;
        }
        _InterlockedIncrement(v96 + 38);
      }
      _InterlockedDecrement((volatile signed __int32 *)v94 + 38);
      KeLowerIrql(v108);
      if ( *((int *)v94 + 8) <= 0 )
        goto LABEL_209;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v94 + 8, 0xFFFFFFFF) == 1 )
        IoQueueWorkItem((PIO_WORKITEM)v94[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v94);
      if ( v96 )
      {
        v83 = 1;
        v81 = *((_DWORD *)v96 + 14);
        v116 = v81;
        if ( *((int *)v96 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd(v96 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem(
              *((PIO_WORKITEM *)v96 + 18),
              (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
              DelayedWorkQueue,
              (PVOID)v96);
            v81 = v116;
            v83 = 1;
          }
LABEL_211:
          v82 = v119;
          if ( v119 )
          {
            if ( !v83 )
              goto LABEL_215;
          }
          else if ( v83 )
          {
            ProfileIdFromPacketInbound = v81;
            goto LABEL_216;
          }
          if ( ProfileIdFromPacketInbound < v81 )
          {
LABEL_215:
            if ( v82 )
            {
              v78 = a9;
LABEL_221:
              v73 = a2;
              v77 = a3;
              goto LABEL_223;
            }
LABEL_216:
            v78 = a9;
            if ( !v83 )
            {
              ProfileIdFromPacketInbound = *((_DWORD *)a9 + 14);
              v73 = a2;
              v77 = a3;
              goto LABEL_223;
            }
            goto LABEL_221;
          }
LABEL_214:
          ProfileIdFromPacketInbound = v81;
          goto LABEL_215;
        }
LABEL_209:
        KeBugCheck(0x1Cu);
      }
    }
    v81 = 0;
    v83 = 0;
    goto LABEL_211;
  }
  ProfileIdFromPacketInbound = *((_DWORD *)a9 + 14);
LABEL_223:
  v97 = (KSPIN_LOCK)v78[2];
  SpinLock[35] = 0LL;
  SpinLock[36] = 0LL;
  SpinLock[37] = 0LL;
  SpinLock[38] = 0LL;
  *((_WORD *)SpinLock + 144) = 257;
  SpinLock[34] = v97;
  *((_DWORD *)SpinLock + 73) = ProfileIdFromPacketInbound;
  *((_DWORD *)SpinLock + 75) = ProfileIdFromPacketInbound;
  LODWORD(v97) = *((_DWORD *)SpinLock + 94);
  *((_BYTE *)SpinLock + 296) |= 1u;
  v28 = (_BYTE)auditInformation == 0;
  *((_DWORD *)SpinLock + 76) = v97;
  if ( !v28 )
  {
    WfpAleGetPrimarySidsFromPeerTokens(SpinLock, &v127, &v129);
    if ( (SpinLock[4] & 0x200) != 0 )
      v98 = SpinLock[61];
    else
      v98 = *(_QWORD *)(SpinLock[69] + 488);
    WfpAleAuditEvent(
      5156,
      8,
      v114,
      *(_QWORD *)(v98 + 16),
      *(unsigned __int16 *)(v98 + 10),
      *((_WORD *)SpinLock + 20),
      v73,
      v77,
      (__int64)a4,
      a6,
      *((_WORD *)SpinLock + 12),
      *(_QWORD *)(v98 + 32),
      v127,
      v129,
      v150,
      v149[0]);
  }
LABEL_228:
  *v144 = v151;
  if ( (_DWORD)v19 == 259 )
    LODWORD(v19) = -1073741790;
  if ( (SpinLock[4] & 0x1000000) != 0 && !(_DWORD)v19 )
  {
    v136 = 0LL;
    if ( !FwpsNetBufferListRetrieveContext0(netBufferList, 5uLL, 1u, 0, &v136) )
      SpinLock[54] = v136;
  }
  if ( netBufferList )
    netBufferList->Flags &= ~0x800000u;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( *((_QWORD *)&v153 + 1) )
    WfpPoolFree((void **)&v153 + 1);
  return (unsigned int)v19;
}
