/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C00716E0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0070AF0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpPoolFree @ 0x1C001C9D0 (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C001F310 (WfpTraceFilterEngineEnabled.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0030548 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C0030704 (IppDereferenceLocalAddress.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C006B5B0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C0072A60 (IndicateDropAudit.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0078680 (SetEndpointLocalOnlyFiltering.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0097644 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012AFD4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012B6F8 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F55C (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131474 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0132830 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0136CD4 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0136D54 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D770 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DC98 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013EA58 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sd @ 0x1C014C44C (WPP_SF_sd.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _DWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        _SLIST_ENTRY *a12,
        _DWORD *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        KSPIN_LOCK *a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        PSLIST_ENTRY *a33,
        _BYTE *a34)
{
  _QWORD *v34; // rbx
  __int64 v35; // rsi
  __int16 v36; // di
  PKSPIN_LOCK v37; // r13
  __int64 v40; // r12
  PSLIST_ENTRY *v41; // rax
  __int64 v42; // r9
  __int64 v43; // rcx
  __int64 v44; // rcx
  _QWORD *v45; // rdx
  int v46; // esi
  KIRQL v47; // bl
  unsigned int v48; // edi
  int v49; // r14d
  _DWORD *v50; // r12
  __int64 v51; // rbx
  PSLIST_ENTRY v52; // rdi
  PSLIST_ENTRY v53; // rsi
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rcx
  void *v57; // rcx
  __int64 v58; // rax
  int v59; // r8d
  int v60; // edx
  int v61; // eax
  int v62; // ecx
  int v63; // edx
  int v64; // ecx
  __int16 v65; // cx
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v67; // r8
  unsigned int **v68; // r14
  __int64 v69; // rdx
  __int64 v70; // rcx
  int v71; // r14d
  int v72; // eax
  unsigned int v73; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v75; // si
  _QWORD **v76; // rcx
  _QWORD *v77; // rax
  _QWORD *v78; // rbx
  KIRQL v79; // si
  _QWORD *v80; // rax
  _QWORD *v81; // rdi
  int v82; // edi
  KIRQL v83; // si
  _QWORD **v84; // rcx
  _QWORD *v85; // rax
  _QWORD *v86; // rbx
  KIRQL v87; // si
  _QWORD *v88; // rax
  volatile signed __int32 *v89; // rdi
  bool v90; // cc
  __int64 v91; // r12
  int v92; // ecx
  bool v93; // zf
  int v94; // eax
  unsigned int *v95; // rax
  __int64 *v96; // r14
  unsigned int v97; // ecx
  __int64 v98; // rax
  __int64 v99; // rcx
  _QWORD *v100; // rcx
  __int64 v101; // rax
  PSLIST_ENTRY v102; // rdi
  __int64 v103; // r15
  __int64 v104; // rcx
  __int64 v105; // rax
  unsigned int v106; // eax
  __int64 v107; // rcx
  __int64 v108; // rcx
  PDEVICE_OBJECT v109; // rcx
  unsigned __int16 v110; // si
  unsigned __int16 v111; // r14
  __int64 v112; // r12
  int v113; // r15d
  __int64 v114; // rax
  __int64 v115; // r15
  char v116; // si
  KSPIN_LOCK v117; // rcx
  __int64 v118; // rax
  PSLIST_ENTRY *v119; // rdi
  _QWORD *v121; // r8
  unsigned int v122; // eax
  unsigned int v123; // r8d
  __int64 v124; // r12
  __int16 v125; // r14
  int v126; // ecx
  int v127; // edx
  int v128; // r9d
  char v129; // r14
  _SLIST_ENTRY *v130; // rcx
  char v131; // al
  char v132; // dl
  __int64 v133; // rdx
  PSLIST_ENTRY *v134; // rdi
  __int64 inserted; // rax
  volatile signed __int32 *v136; // rdx
  int v137; // ecx
  const void *v138; // rdx
  const void *v139; // rcx
  __int16 v140; // ax
  __int64 v141; // rax
  __int64 v142; // rcx
  unsigned int v143; // edx
  __int64 v144; // r8
  __int64 v145; // rax
  __int64 v146; // rbx
  _DWORD *v147; // rcx
  char *v148; // rdx
  int v149; // eax
  int v150; // eax
  __int16 v151; // ax
  __int64 v152; // rcx
  unsigned int v153; // eax
  __int64 v154; // rcx
  __int64 v155; // rax
  PKSPIN_LOCK v156; // rsi
  int v157; // eax
  __int64 v158; // rcx
  int v159; // eax
  __int128 *v160; // rcx
  __int64 v161; // rax
  __int64 v162; // rax
  void (__fastcall *v163)(__int64, _QWORD); // rax
  __int64 v164; // rax
  _OWORD *v165; // rcx
  _OWORD *v166; // rax
  __int128 v167; // xmm0
  __int128 v168; // xmm1
  __int128 v169; // xmm0
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  __int128 v175; // xmm1
  __int64 v176; // r9
  unsigned int v177; // eax
  __int64 v178; // rcx
  __int64 v179; // rax
  int v180; // edx
  char v181; // dl
  unsigned int v182; // r8d
  __int64 v183; // r9
  __int64 v184; // rax
  __int64 v185; // rdi
  unsigned int v186; // r8d
  __int64 v187; // r9
  __int64 v188; // rax
  __int64 v189; // rdi
  _DWORD *v190; // rcx
  int v191; // [rsp+48h] [rbp-F8h]
  char v192; // [rsp+C0h] [rbp-80h]
  KIRQL v193; // [rsp+C1h] [rbp-7Fh]
  char v194; // [rsp+C2h] [rbp-7Eh]
  __int16 v195; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v198; // [rsp+D8h] [rbp-68h] BYREF
  __int16 v199; // [rsp+E0h] [rbp-60h]
  int v200; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v202; // [rsp+F8h] [rbp-48h]
  __int64 v203; // [rsp+100h] [rbp-40h]
  unsigned int v204; // [rsp+108h] [rbp-38h]
  __int64 v205; // [rsp+110h] [rbp-30h]
  int **v206; // [rsp+118h] [rbp-28h]
  int v207; // [rsp+120h] [rbp-20h]
  int v208[3]; // [rsp+124h] [rbp-1Ch] BYREF
  __int64 v209; // [rsp+130h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp-8h]
  __int64 v211; // [rsp+140h] [rbp+0h]
  __int128 v212; // [rsp+148h] [rbp+8h] BYREF
  int v213; // [rsp+158h] [rbp+18h] BYREF
  int v214; // [rsp+15Ch] [rbp+1Ch]
  int v215; // [rsp+160h] [rbp+20h]
  int v216; // [rsp+164h] [rbp+24h]
  __int64 v217; // [rsp+168h] [rbp+28h]
  _SLIST_ENTRY *v218; // [rsp+170h] [rbp+30h]
  _QWORD *v219; // [rsp+178h] [rbp+38h]
  int v220; // [rsp+180h] [rbp+40h] BYREF
  __int128 v221; // [rsp+188h] [rbp+48h] BYREF
  __int128 v222; // [rsp+198h] [rbp+58h] BYREF
  __int128 v223; // [rsp+1A8h] [rbp+68h] BYREF
  _BYTE *v224; // [rsp+1B8h] [rbp+78h]
  PSLIST_ENTRY *v225; // [rsp+1C0h] [rbp+80h]
  __int64 v226; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v227; // [rsp+1D0h] [rbp+90h]
  KSPIN_LOCK v228; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v229; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v230; // [rsp+1E8h] [rbp+A8h] BYREF
  _SLIST_ENTRY *v231; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v232; // [rsp+1F8h] [rbp+B8h] BYREF
  __int128 v233; // [rsp+208h] [rbp+C8h] BYREF
  __int128 v234; // [rsp+218h] [rbp+D8h] BYREF
  __int128 v235; // [rsp+228h] [rbp+E8h] BYREF
  __int128 v236; // [rsp+238h] [rbp+F8h] BYREF
  __int128 v237; // [rsp+248h] [rbp+108h] BYREF
  __int128 v238; // [rsp+258h] [rbp+118h] BYREF
  __int128 v239; // [rsp+268h] [rbp+128h] BYREF
  __int64 v240; // [rsp+278h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v242; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v243; // [rsp+2B0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+2C8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+2E0h] [rbp+1A0h] BYREF
  _DWORD v246[2]; // [rsp+2F8h] [rbp+1B8h] BYREF
  __int64 v247; // [rsp+300h] [rbp+1C0h]
  __int64 v248; // [rsp+308h] [rbp+1C8h]
  __int128 v249; // [rsp+310h] [rbp+1D0h]
  _BYTE Source2[80]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v251[41]; // [rsp+370h] [rbp+230h] BYREF
  __int128 v252; // [rsp+600h] [rbp+4C0h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a9;
  v37 = a25;
  v202 = a5;
  v40 = 0LL;
  v206 = a6;
  v211 = a7;
  v218 = a12;
  v199 = a14;
  v219 = a15;
  v209 = a1;
  v192 = a17;
  v224 = a34;
  v207 = a24;
  v41 = a33;
  v42 = a32;
  v240 = 0LL;
  LOBYTE(v200) = 0;
  v43 = a23;
  *a33 = 0LL;
  v195 = a9;
  v205 = v43;
  SpinLock = v37;
  v217 = v42;
  v225 = v41;
  v203 = 0LL;
  v227 = 0LL;
  v229 = 0LL;
  v230 = 0LL;
  v208[0] = 0;
  ListEntry = 0LL;
  v235 = 0LL;
  v198 = 0LL;
  v223 = 0LL;
  v194 = 0;
  v236 = 0LL;
  v193 = 0;
  v222 = 0LL;
  v215 = 0;
  v237 = 0LL;
  v231 = 0LL;
  v238 = 0LL;
  v212 = 0LL;
  v232 = 0LL;
  v239 = 0LL;
  v44 = WfpNblInfoGet(v43);
  if ( !v44 || (v45 = MmBadPointer, (PVOID)v44 == MmBadPointer) )
  {
    v45 = MmBadPointer;
    if ( (PVOID)v44 == MmBadPointer )
      v34 = MmBadPointer;
  }
  else
  {
    v34 = *(_QWORD **)(v44 + 8);
  }
  if ( !v35 || !v34 || v34 == v45 )
    goto LABEL_6;
  memset(Source2, 0, sizeof(Source2));
  if ( RtlCompareMemory(v34 + 22, Source2, 0x50uLL) != 80 )
  {
    WfpAleTransferAleIpsecContext(v34 + 22, v37 + 17);
    _InterlockedDecrement(&gAleASyncCount);
    v36 = a9;
  }
  if ( !v34[39] )
  {
LABEL_6:
    v46 = 0;
    goto LABEL_7;
  }
  v138 = **(const void ***)(v211 + 16);
  v139 = **(const void ***)(v34[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v139, v138, 4uLL) == 4 )
      goto LABEL_220;
    goto LABEL_219;
  }
  if ( RtlCompareMemory(v139, v138, 0x10uLL) != 16 )
LABEL_219:
    v211 = v34[37];
LABEL_220:
  v140 = *((_WORD *)v34 + 152);
  v40 = v34[39];
  v203 = v40;
  if ( v36 != v140 )
    v36 = v140;
  v141 = v34[37];
  v46 = 0;
  v195 = v36;
  v34[37] = 0LL;
  v34[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
  v227 = v141;
LABEL_7:
  if ( KeGetCurrentIrql() < 2u )
  {
    v47 = WfpRaiseIrqlToDispatchLevel();
    v193 = v47;
    v194 = 1;
  }
  else
  {
    v47 = 0;
  }
  LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v44 + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 3);
    v198 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 2);
    *((_BYTE *)gPerProcessorContext + 72 * v44 + 32) = 1;
LABEL_11:
    if ( a4 == 2 )
    {
      v48 = 82;
      v49 = 85;
    }
    else
    {
      v48 = 86;
      v49 = 89;
    }
    v50 = a13;
    while ( 1 )
    {
      v213 = 0;
      v228 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v51 = 0LL;
      v216 = 0;
      v234 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v48) )
      {
        LOWORD(v234) = v48;
        v221 = 0LL;
        v148 = &aWfpaleplookupt_0[4 * v48 + 16];
        DWORD1(v234) = *(unsigned __int16 *)v148;
        *((_QWORD *)&v234 + 1) = &v221;
        switch ( v48 )
        {
          case 'R':
          case 'V':
            if ( !a8 )
              goto LABEL_15;
            v149 = 3;
            if ( a4 != 2 )
              v149 = 11;
            if ( *a8 != v149 )
              goto LABEL_15;
            *(&v221 + *((unsigned __int16 *)v148 + 1)) = *(_OWORD *)a8;
            break;
          case 'S':
          case 'W':
            if ( !v50 )
              goto LABEL_15;
            v150 = 3;
            if ( a4 != 2 )
              v150 = 11;
            if ( *v50 != v150 )
              goto LABEL_15;
            *(&v221 + *((unsigned __int16 *)v148 + 1)) = *(_OWORD *)v50;
            break;
          case 'T':
          case 'X':
            v151 = v195;
            goto LABEL_253;
          case 'U':
          case 'Y':
            v151 = v199;
LABEL_253:
            v152 = 2LL * *((unsigned __int16 *)v148 + 1);
            *((_DWORD *)&v221 + 2 * v152) = 2;
            *((_WORD *)&v221 + 4 * v152 + 4) = __ROR2__(v151, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v153 = KfdPreClassify((unsigned __int16)v48, &v234, &v228);
        if ( v153 )
        {
          v155 = WfpReportSysErrorAsNtStatus(v154, "KfdPreClassify", v153);
          v51 = v155;
          if ( v155 )
            WfpReportError(v155, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v46 = 1;
          v216 = 1;
        }
      }
LABEL_15:
      if ( v51 )
        break;
      if ( v46 )
      {
        v156 = SpinLock;
        AleSetFlowPreclassified(SpinLock, v48);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v48, &v213);
        KeAcquireInStackQueuedSpinLock(v156, &LockHandle);
        while ( *((_DWORD *)v156 + 2) )
          ;
        v157 = (int)(v48 - 82) % 4;
        v156[v157 + 56] = v228;
        *((_DWORD *)v156 + v157 + 96) = v213;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( (int)++v48 > v49 )
        goto LABEL_19;
      v46 = 0;
    }
    WfpReportError(v51, (int)"WfpAlePreClassify");
LABEL_19:
    if ( !v51 )
    {
      v52 = ListEntry;
      memset(ListEntry, 0, 0x270uLL);
      v53 = v198;
      memset(v198, 0, 0x290uLL);
      v54 = v209;
      *((_QWORD *)&v232 + 1) = &v232;
      *(_QWORD *)&v232 = &v232;
      v53[39].Next = (_SLIST_ENTRY *)&v232;
      v55 = *(_QWORD *)(v54 + 488);
      LOWORD(v212) = a2;
      DWORD1(v212) = *a3;
      *((_QWORD *)&v212 + 1) = v52;
      *((_QWORD *)&v235 + 1) = *(_QWORD *)(v55 + 16);
      LODWORD(v235) = *(unsigned __int16 *)(v55 + 10);
      LODWORD(v52[a3[1]].Next) = 12;
      *((_QWORD *)&v52[a3[1]].Next + 1) = &v235;
      v56 = *(_QWORD *)(v54 + 496);
      *((_QWORD *)&v236 + 1) = v56 + 200;
      LODWORD(v236) = *(_DWORD *)(v56 + 64);
      LODWORD(v52[a3[2]].Next) = 16;
      *((_QWORD *)&v52[a3[2]].Next + 1) = &v236;
      v57 = *(void **)(*(_QWORD *)(v54 + 496) + 256LL);
      if ( !v57 )
        v57 = &gAleNullSid;
      LODWORD(v52[a3[37]].Next) = 13;
      *((_QWORD *)&v52[a3[37]].Next + 1) = v57;
      v58 = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 136LL);
      if ( !v58 )
      {
LABEL_23:
        v59 = v202;
        v60 = 0;
        LODWORD(v52[a3[38]].Next) = 12;
        *((_QWORD *)&v52[a3[38]].Next + 1) = &v223;
        v37 = SpinLock;
        v52[a3[3]] = *(PSLIST_ENTRY)a8;
        v52[a3[7]] = *(PSLIST_ENTRY)v50;
        LODWORD(v52[a3[41]].Next) = 20;
        *((_QWORD *)&v52[a3[41]].Next + 1) = v37 + 56;
        LODWORD(v52[a3[43]].Next) = 20;
        *((_QWORD *)&v52[a3[43]].Next + 1) = v37 + 57;
        LODWORD(v52[a3[6]].Next) = 1;
        *((_BYTE *)&v52[a3[6]].Next + 8) = v59;
        LODWORD(v52[a3[16]].Next) = 3;
        if ( v37 != (PKSPIN_LOCK)-136LL )
        {
          v61 = *((_DWORD *)v37 + 42);
          if ( (v61 & 1) != 0 )
            v60 = 2;
          if ( (v61 & 0x800) != 0 )
            v60 |= 0x10000u;
        }
        v62 = v60 | 1;
        if ( !v192 )
          v62 = v60;
        v63 = v62 | 0x10;
        if ( (*(_DWORD *)(v54 + 32) & 0x10) == 0 )
          v63 = v62;
        if ( a28 )
          v63 |= 0x400000u;
        v64 = v63 | 0x800000;
        if ( !a29 )
          v64 = v63;
        if ( a30 )
          v64 |= 0x1000000u;
        *((_DWORD *)&v52[a3[16]].Next + 2) = v64;
        if ( a4 == 2 )
        {
          if ( v59 != 1 )
          {
LABEL_40:
            LODWORD(v52[a3[5]].Next) = 2;
            *((_WORD *)&v52[a3[5]].Next + 4) = __ROR2__(v195, 8);
            v65 = __ROR2__(v199, 8);
            LODWORD(v52[a3[8]].Next) = 2;
            *((_WORD *)&v52[a3[8]].Next + 4) = v65;
            LODWORD(v52[a3[42]].Next) = 20;
            *((_QWORD *)&v52[a3[42]].Next + 1) = v37 + 58;
            LODWORD(v52[a3[44]].Next) = 20;
            *((_QWORD *)&v52[a3[44]].Next + 1) = v37 + 59;
            goto LABEL_41;
          }
        }
        else if ( v59 != 58 || a4 != 23 )
        {
          goto LABEL_40;
        }
        v121 = v219;
        LODWORD(v52[a3[5]].Next) = 2;
        *((_WORD *)&v52[a3[5]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        LODWORD(v52[a3[8]].Next) = 2;
        *((_WORD *)&v52[a3[8]].Next + 4) = *((unsigned __int8 *)v121 + 5);
        LODWORD(v52[a3[34]].Next) = 2;
        *((_WORD *)&v52[a3[34]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        v122 = *((unsigned __int8 *)v121 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v122 > 0x12u || (v137 = 418049, !_bittest(&v137, v122)) )
          {
LABEL_41:
            ProfileIdFromPacketInbound = 0;
            v67 = v211;
            v68 = (unsigned int **)v206;
            LODWORD(v52[a3[4]].Next) = 1;
            *((_BYTE *)&v52[a3[4]].Next + 8) = a10;
            LODWORD(v52[a3[12]].Next) = 4;
            *((_QWORD *)&v52[a3[12]].Next + 1) = &a11;
            LODWORD(v52[a3[19]].Next) = 3;
            *((_DWORD *)&v52[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v67 + 8) + 8LL);
            LODWORD(v52[a3[13]].Next) = 3;
            *((_DWORD *)&v52[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL) + 20LL);
            LODWORD(v52[a3[14]].Next) = 3;
            v69 = 2LL * a3[14];
            v70 = *(_QWORD *)(*(_QWORD *)(v67 + 8) + 48LL);
            *((_DWORD *)&v52[a3[14]].Next + 2) = *(_DWORD *)(v70 + 24);
            if ( v68[6][5] == 131 )
            {
              if ( v205 )
                ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v68, v69, v205);
            }
            else
            {
              if ( v205 )
              {
                v71 = *(_DWORD *)(v205 + 272);
                v72 = 0;
                v214 = 0;
                v73 = 0;
                v70 = 0LL;
                if ( !v71 )
                  goto LABEL_91;
                ThreadObjectCompartmentId = **v206;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v75 = KfRaiseIrql(2u);
                memset(&v242, 0, sizeof(v242));
                _InterlockedIncrement(&dword_1C01FE7F8);
                if ( !KeTestSpinLock(&qword_1C01FE7F0) )
                {
                  _InterlockedDecrement(&dword_1C01FE7F8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v242);
                  _InterlockedIncrement(&dword_1C01FE7F8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v242);
                }
                v76 = (_QWORD **)(qword_1C01FE7E8
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
                v77 = *v76;
                if ( *v76 == v76 )
                {
LABEL_268:
                  v78 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v78 = v77 - 6;
                    if ( *((_DWORD *)v77 - 12) == ThreadObjectCompartmentId )
                      break;
                    v77 = (_QWORD *)*v77;
                    if ( v77 == v76 )
                      goto LABEL_268;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v78 + 8);
                }
                _InterlockedDecrement(&dword_1C01FE7F8);
                KeLowerIrql(v75);
                if ( v78 )
                {
                  v79 = KfRaiseIrql(2u);
                  memset(&v243, 0, sizeof(v243));
                  _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                  if ( !KeTestSpinLock(v78 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v78 + 18, &v243);
                    _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v243);
                  }
                  v80 = (_QWORD *)v78[20];
                  if ( v80 == v78 + 20 )
                  {
LABEL_269:
                    v81 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v81 = v80 - 22;
                      if ( *((_DWORD *)v80 - 42) == v71 )
                        break;
                      v80 = (_QWORD *)*v80;
                      if ( v80 == v78 + 20 )
                        goto LABEL_269;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v81 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
                  KeLowerIrql(v79);
                  if ( *((int *)v78 + 8) <= 0 )
                    goto LABEL_270;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v78 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v78[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v78);
                  if ( v81 )
                  {
                    ProfileIdFromPacketInbound = *((_DWORD *)v81 + 14);
                    v214 = 1;
                    if ( *((int *)v81 + 38) > 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v81 + 38, 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          (PIO_WORKITEM)v81[18],
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          v81);
                      goto LABEL_66;
                    }
LABEL_270:
                    KeBugCheck(0x1Cu);
                  }
                }
LABEL_66:
                v82 = **v206;
                if ( !v82 )
                  v82 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v83 = KfRaiseIrql(2u);
                memset(&v244, 0, sizeof(v244));
                _InterlockedIncrement(dword_1C01F8D88);
                if ( !KeTestSpinLock(&qword_1C01F8D80) )
                {
                  _InterlockedDecrement(dword_1C01F8D88);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8D80, &v244);
                  _InterlockedIncrement(dword_1C01F8D88);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
                }
                v84 = (_QWORD **)(qword_1C01F8D78 + 16LL * (v82 & (unsigned int)(dword_1C01F8D74 - 1)));
                v85 = *v84;
                if ( *v84 == v84 )
                {
LABEL_272:
                  v86 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v86 = v85 - 6;
                    if ( *((_DWORD *)v85 - 12) == v82 )
                      break;
                    v85 = (_QWORD *)*v85;
                    if ( v85 == v84 )
                      goto LABEL_272;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v86 + 8);
                }
                _InterlockedDecrement(dword_1C01F8D88);
                KeLowerIrql(v83);
                if ( v86 )
                {
                  v87 = KfRaiseIrql(2u);
                  memset(&v245, 0, sizeof(v245));
                  _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
                  if ( !KeTestSpinLock(v86 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v86 + 18, &v245);
                    _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
                  }
                  v88 = (_QWORD *)v86[20];
                  if ( v88 == v86 + 20 )
                  {
LABEL_273:
                    v89 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v89 = (volatile signed __int32 *)(v88 - 22);
                      if ( *((_DWORD *)v88 - 42) == v71 )
                        break;
                      v88 = (_QWORD *)*v88;
                      if ( v88 == v86 + 20 )
                        goto LABEL_273;
                    }
                    _InterlockedIncrement(v89 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
                  KeLowerIrql(v87);
                  if ( *((int *)v86 + 8) <= 0 )
                    goto LABEL_274;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v86 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v86[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v86);
                  if ( v89 )
                  {
                    v90 = *((_DWORD *)v89 + 38) <= 0;
                    v73 = *((_DWORD *)v89 + 14);
                    v70 = 1LL;
                    v204 = 1;
                    if ( !v90 )
                    {
                      if ( _InterlockedExchangeAdd(v89 + 38, 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v89 + 18),
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v89);
                        v70 = v204;
                      }
                      goto LABEL_88;
                    }
LABEL_274:
                    KeBugCheck(0x1Cu);
                  }
                }
                v70 = 0LL;
LABEL_88:
                v72 = v214;
                if ( v214 )
                {
                  if ( !(_DWORD)v70 )
                  {
                    v52 = ListEntry;
                    v53 = v198;
                    v54 = v209;
LABEL_92:
                    if ( v72 )
                    {
                      v68 = (unsigned int **)v206;
LABEL_94:
                      v37 = SpinLock;
                      goto LABEL_95;
                    }
LABEL_279:
                    v68 = (unsigned int **)v206;
                    if ( !(_DWORD)v70 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v206 + 14);
                    goto LABEL_94;
                  }
                }
                else if ( (_DWORD)v70 )
                {
                  v52 = ListEntry;
                  ProfileIdFromPacketInbound = v73;
                  v53 = v198;
                  v54 = v209;
                  goto LABEL_279;
                }
                v52 = ListEntry;
                v53 = v198;
                v54 = v209;
                if ( ProfileIdFromPacketInbound < v73 )
                  goto LABEL_92;
LABEL_91:
                ProfileIdFromPacketInbound = v73;
                goto LABEL_92;
              }
              ProfileIdFromPacketInbound = *((_DWORD *)v68 + 14);
            }
LABEL_95:
            v191 = ProfileIdFromPacketInbound;
            v91 = v205;
            AlepFillEdgeInterfaceRelatedFields(v70, a3, (int **)v68, v205, 0LL, 0LL, 0LL, a21, 0, v191, 0, (__int64)v52);
            LODWORD(v52[a3[35]].Next) = 4;
            *((_QWORD *)&v52[a3[35]].Next + 1) = v68 + 10;
            if ( v37[27] )
            {
              WfpAleQueryPeerTokenInformation(v37, &v230, &v229);
              if ( v229 )
              {
                *((_QWORD *)&v222 + 1) = v229 + 200;
                LODWORD(v222) = *(_DWORD *)(v229 + 64);
                LODWORD(v52[a3[9]].Next) = 16;
                *((_QWORD *)&v52[a3[9]].Next + 1) = &v222;
              }
              if ( v230 )
              {
                *((_QWORD *)&v237 + 1) = v230 + 200;
                v160 = &v237;
                LODWORD(v237) = *(_DWORD *)(v230 + 64);
                LODWORD(v52[a3[10]].Next) = 16;
                v161 = a3[10];
                goto LABEL_286;
              }
            }
            else if ( v192 && a31 )
            {
              v158 = *(_QWORD *)(a31 + 496);
              *((_QWORD *)&v222 + 1) = v158 + 200;
              v159 = *(_DWORD *)(v158 + 64);
              v160 = &v222;
              LODWORD(v222) = v159;
              LODWORD(v52[a3[9]].Next) = 16;
              v161 = a3[9];
LABEL_286:
              *((_QWORD *)&v52[v161].Next + 1) = v160;
            }
            v92 = v207;
            LODWORD(v52[a3[18]].Next) = 3;
            *((_DWORD *)&v52[a3[18]].Next + 2) = v92;
            if ( (*(_DWORD *)(v54 + 32) & 0x2000) != 0 )
            {
              LODWORD(v52[a3[17]].Next) = 3;
              *((_DWORD *)&v52[a3[17]].Next + 2) = *(_DWORD *)(v54 + 516);
            }
            LODWORD(v52[a3[40]].Next) = 3;
            *((_DWORD *)&v52[a3[40]].Next + 2) = **v68;
            v93 = *(_DWORD *)(v54 + 688) == 1;
            *(_QWORD *)&v239 = v37;
            BYTE8(v239) = 0;
            if ( v93 )
              HIDWORD(v53->Next) |= 0x80000u;
            LODWORD(v53->Next) |= 0x80u;
            *((_QWORD *)&v53->Next + 1) = &v239;
            LODWORD(v53->Next) |= 0x20u;
            v94 = a19;
            v53[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v54 + 488) + 32LL);
            LODWORD(v53->Next) |= 4u;
            *((_DWORD *)&v53[2].Next + 2) = v94;
            LODWORD(v53->Next) |= 0x400u;
            *((_DWORD *)&v53[2].Next + 3) = a20;
            LODWORD(v53->Next) |= 0x800u;
            v95 = *v68;
            v96 = (__int64 *)(&v53[6].Next + 1);
            v97 = *v95;
            v98 = a16;
            LODWORD(v53[5].Next) = v97;
            LODWORD(v53->Next) |= 0x4000u;
            *((_QWORD *)&v53[6].Next + 1) = v98;
            v99 = *(_QWORD *)(v54 + 488);
            *((_QWORD *)&v238 + 1) = *(_QWORD *)(v99 + 16);
            LODWORD(v238) = *(unsigned __int16 *)(v99 + 10);
            LODWORD(v53->Next) |= 8u;
            v53[3].Next = (_SLIST_ENTRY *)&v238;
            LODWORD(v53->Next) |= 0x10u;
            LODWORD(v98) = a22;
            *((_QWORD *)&v53[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 56LL);
            *((_DWORD *)&v53[17].Next + 2) = v98;
            *(_WORD *)(v54 + 400) = a2;
            KfdGetLayerCacheEpoch(a2, v54 + 376);
            if ( (*(_DWORD *)(v54 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v54 + 32), 0x40u);
              v53 = v198;
            }
            KfdGetLayerCacheEpoch(a2, v208);
            LODWORD(v53->Next) |= 0x8000u;
            v100 = a27;
            v53[7].Next = (_SLIST_ENTRY *)*a27;
            if ( v100[6] )
            {
              LODWORD(v53->Next) |= 0x4000000u;
              v53[12].Next = (_SLIST_ENTRY *)v100[6];
            }
            if ( *((_DWORD *)v100 + 2) )
            {
              LODWORD(v53->Next) |= 0x20000u;
              *((_DWORD *)&v53[7].Next + 2) = *((_DWORD *)v100 + 2);
            }
            if ( v100[2] )
            {
              LODWORD(v53->Next) |= 0x10000u;
              v53[8].Next = (_SLIST_ENTRY *)v100[2];
              *((_DWORD *)&v53[8].Next + 2) = *((_DWORD *)v100 + 6);
            }
            if ( v100[4] )
            {
              LODWORD(v53->Next) |= 0x800000u;
              v53[9].Next = (_SLIST_ENTRY *)v100[4];
              *((_DWORD *)&v53[9].Next + 2) = *((_DWORD *)v100 + 10);
            }
            *((_DWORD *)v37 + 26) = 1;
            SpinLock = v37 + 13;
            *((_WORD *)v37 + 54) = 256;
            v37[14] = 0LL;
            v37[15] = 0LL;
            *((_DWORD *)v37 + 26) += 4;
            KfdAleInitializeFlowTable(v37 + 6, 0LL);
            v101 = KfdAleAcquireFlowHandleForFlow(v54, v37, &v231);
            v102 = v198;
            if ( !v101 )
            {
              LODWORD(v198->Next) |= 2u;
              v102[2].Next = v231;
              KfdAleReleaseFlowHandleForFlow(v54);
            }
            v103 = v217;
            LOBYTE(v102[37].Next) = *(_BYTE *)(*(_QWORD *)(v54 + 496) + 144LL);
            *(PSLIST_ENTRY)((char *)v102 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v54 + 496) + 152LL);
            v104 = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 168LL);
            *((_QWORD *)&v102[38].Next + 1) = v104;
            v105 = *(_QWORD *)(v54 + 496);
            v51 = 0LL;
            v102[40] = *(PSLIST_ENTRY)(v105 + 184);
            if ( a18 )
            {
              *(_DWORD *)v103 = 4097;
              v162 = WfpReportSysErrorAsNtStatus(v104, "WfpAleClassify", -1073741790LL);
            }
            else
            {
              v106 = KfdClassify((unsigned __int16)v212, &v212, v102, v91, 0LL, v103);
              if ( v106 )
              {
                v162 = WfpReportSysErrorAsNtStatus(v107, "KfdClassify", v106);
              }
              else
              {
                v108 = *v96;
                if ( !*v96 || !*(_BYTE *)(v108 + 81) )
                {
                  if ( *(_DWORD *)v103 != 4097 )
                    goto LABEL_165;
                  v109 = WPP_GLOBAL_Control;
                  v51 = -1073741790LL;
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10,
                      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      34);
                  }
LABEL_120:
                  if ( (_DWORD)v51 != 259 )
                  {
                    v110 = v212;
                    *(_QWORD *)&v233 = 2LL;
                    v111 = 0;
                    v112 = 5LL;
                    *((_QWORD *)&v233 + 1) = *(_QWORD *)(v103 + 16);
                    if ( (unsigned __int16)v212 == 44 )
                    {
                      v111 = 45;
                    }
                    else if ( (unsigned __int16)v212 == 46 )
                    {
                      v111 = 47;
                    }
                    else
                    {
                      switch ( (__int16)v212 )
                      {
                        case 0:
                          v111 = 1;
                          break;
                        case 2:
                          v111 = 3;
                          break;
                        case 4:
                          v111 = 5;
                          break;
                        case 6:
                          v111 = 7;
                          break;
                        case 8:
                          v111 = 9;
                          break;
                        case 10:
                          v111 = 11;
                          break;
                        case 12:
                          v111 = 13;
                          break;
                        case 14:
                          v111 = 15;
                          break;
                        case 16:
                          v111 = 17;
                          break;
                        case 18:
                          v111 = 19;
                          break;
                        case 20:
                          v111 = 21;
                          break;
                        case 22:
                          v111 = 23;
                          break;
                        case 24:
                          v111 = 25;
                          break;
                        case 26:
                          v111 = 27;
                          break;
                        case 28:
                          v111 = 29;
                          break;
                        case 30:
                          v111 = 31;
                          break;
                        case 32:
                          v111 = 33;
                          break;
                        case 34:
                          v111 = 35;
                          break;
                        case 36:
                          v111 = 37;
                          break;
                        case 38:
                          v111 = 39;
                          break;
                        case 40:
                          v111 = 41;
                          break;
                        case 42:
                          v111 = 43;
                          break;
                        case 48:
                          v111 = 49;
                          break;
                        case 50:
                          v111 = 51;
                          break;
                        case 52:
                          v111 = 53;
                          break;
                        case 54:
                          v111 = 55;
                          break;
                        default:
                          v164 = WfpReportSysErrorAsNtStatus(v109, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v164 )
                            WfpReportError(v164, (int)"DetermineDiscardLayerId");
                          break;
                      }
                    }
                    v113 = *(_DWORD *)(v103 + 32);
                    v246[1] = 0;
                    v249 = 0LL;
                    memset(v251, 0, sizeof(v251));
                    if ( v205 )
                      v114 = *(_QWORD *)(v205 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v114 = *((_QWORD *)&v102[31].Next + 1);
                    IndicateDropAudit(v110, (unsigned int)&v212, (_DWORD)v102, (unsigned int)&v233, v114);
                    if ( (v113 & 0x10000000) != 0 )
                      IndicateVetoAudit(v110, &v212, v251, &v233);
                    if ( (unsigned int)KfdIsLayerEmpty(v111) )
                    {
                      v115 = v205;
                    }
                    else
                    {
                      v246[0] = 4097;
                      HIDWORD(v102->Next) &= ~1u;
                      v165 = v251;
                      v247 = 0LL;
                      v166 = v102;
                      v248 = 0LL;
                      do
                      {
                        v165 += 8;
                        v167 = *v166;
                        v168 = v166[1];
                        v166 += 8;
                        *(v165 - 8) = v167;
                        v169 = *(v166 - 6);
                        *(v165 - 7) = v168;
                        v170 = *(v166 - 5);
                        *(v165 - 6) = v169;
                        v171 = *(v166 - 4);
                        *(v165 - 5) = v170;
                        v172 = *(v166 - 3);
                        *(v165 - 4) = v171;
                        v173 = *(v166 - 2);
                        *(v165 - 3) = v172;
                        v174 = *(v166 - 1);
                        *(v165 - 2) = v173;
                        *(v165 - 1) = v174;
                        --v112;
                      }
                      while ( v112 );
                      v115 = v205;
                      v175 = v233;
                      v176 = v205;
                      *v165 = *v166;
                      LODWORD(v251[0]) |= 1u;
                      v251[1] = v175;
                      LOWORD(v212) = v111;
                      v177 = KfdClassify(v111, &v212, v251, v176, 0LL, v246);
                      if ( v177 )
                        WfpReportSysErrorAsNtStatus(v178, "KfdClassify", v177);
                    }
                    goto LABEL_129;
                  }
LABEL_165:
                  if ( !WfpTraceFilterEngineEnabled(5u) )
                    v123 = 16;
                  v115 = v91;
                  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v123) )
                  {
                    if ( v91 )
                      v179 = *(_QWORD *)(v91 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v179 = *((_QWORD *)&v102[31].Next + 1);
                    IndicateAleSuccessAudit(
                      (unsigned __int16)v212,
                      (unsigned int)&v212,
                      (_DWORD)v102,
                      *(_QWORD *)(v217 + 16),
                      v179);
                  }
LABEL_129:
                  if ( v51
                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sd(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      15,
                      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      v51);
                  }
                  if ( v51 )
                    goto LABEL_133;
                  if ( a28 )
                  {
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x4000000u);
                  }
                  else
                  {
                    if ( !a29 )
                    {
LABEL_172:
                      v124 = v209;
                      v125 = v199;
                      if ( *(_WORD *)(v209 + 40) == 2 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                        {
                          WPP_SF__IPV4_d_IPV4_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            (unsigned __int16)__ROR2__(v199, 8),
                            (_DWORD)WPP_GLOBAL_Control,
                            **(_QWORD **)(v211 + 16),
                            (unsigned __int16)__ROR2__(v195, 8),
                            (__int64)v218);
                        }
                      }
                      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      {
                        v180 = (unsigned __int16)__ROR2__(v199, 8);
                        WPP_SF__IPV6_d_IPV6_dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          v180,
                          (_DWORD)WPP_GLOBAL_Control,
                          **(_QWORD **)(v211 + 16),
                          __ROR2__(v195, 8),
                          (__int64)v218,
                          v180,
                          v202);
                      }
                      if ( v203 && v203 != v124 )
                        v124 = v203;
                      v126 = *(_DWORD *)(v211 + 24);
                      if ( v126 == 1 )
                      {
                        if ( LODWORD(v102[21].Next) )
                          v128 = *((_DWORD *)&v102[21].Next + 2);
                        else
                          v128 = v215;
                        LOBYTE(v127) = v200;
                        if ( LODWORD(v102[20].Next) )
                        {
                          v127 = (unsigned __int8)v200;
                          if ( *((_DWORD *)&v102[20].Next + 2) == 1 )
                            v127 = 1;
                          v200 = v127;
                        }
                      }
                      else
                      {
                        LOBYTE(v127) = v200;
                        v128 = v215;
                      }
                      if ( (*(_DWORD *)(v124 + 32) & 0x40) != 0 && v126 == 1 && !(_BYTE)v127 )
                      {
                        if ( LODWORD(v102[21].Next) )
                          v128 = *((_DWORD *)&v102[21].Next + 2);
                        v134 = v225;
                        inserted = WfpAleInsertRemoteEndpoint(
                                     (KSPIN_LOCK *)v124,
                                     a4,
                                     v202,
                                     (__int64)v206,
                                     v211,
                                     v195,
                                     v218,
                                     v125,
                                     v192,
                                     (__int64)v219,
                                     a2,
                                     v208[0],
                                     0,
                                     0LL,
                                     v115,
                                     (__int64)v37,
                                     v128,
                                     v207,
                                     1,
                                     0,
                                     0LL,
                                     v225,
                                     v224);
                        v40 = v203;
                        v51 = inserted;
                        v116 = 1;
                        if ( !inserted )
                        {
                          v136 = *(volatile signed __int32 **)(a26 + 16);
                          (*v134)[16].Next = (_SLIST_ENTRY *)v136;
                          _InterlockedIncrement(v136);
                        }
                        goto LABEL_135;
                      }
                      v129 = v200;
                      if ( (unsigned int)(v126 - 3) <= 1 || (_BYTE)v200 )
                      {
                        v130 = (_SLIST_ENTRY *)&v252;
                        v220 = 0;
                        v226 = *v219;
                        if ( a4 == 2 )
                          v130 = (_SLIST_ENTRY *)&v220;
                        v252 = 0LL;
                        if ( LODWORD(v102[22].Next) )
                          v128 = *((_DWORD *)&v102[22].Next + 2);
                        LODWORD(v226) = 0;
                        if ( (_BYTE)v200 )
                        {
                          v131 = 2;
                          v132 = 1;
                        }
                        else
                        {
                          v131 = 0;
                          v132 = 4;
                        }
                        v51 = WfpAleInsertRemoteEndpoint(
                                (KSPIN_LOCK *)v124,
                                a4,
                                v202,
                                (__int64)v206,
                                v211,
                                v195,
                                v130,
                                0,
                                v192,
                                (__int64)&v226,
                                a2,
                                v208[0],
                                0,
                                0LL,
                                v115,
                                (__int64)v37,
                                v128,
                                v207,
                                v132,
                                v131,
                                0LL,
                                v225,
                                v224);
                        if ( !v51 )
                        {
                          if ( (*(_DWORD *)(v124 + 32) & 0x80u) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v124 + 32), 0x80u);
                          if ( v129 )
                          {
                            LOBYTE(v133) = 1;
                            SetEndpointLocalOnlyFiltering(v124, v133);
                            v116 = v181;
                            goto LABEL_134;
                          }
                        }
                      }
LABEL_133:
                      v116 = 1;
LABEL_134:
                      v40 = v203;
                      goto LABEL_135;
                    }
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x8000000u);
                  }
                  v102 = v198;
                  goto LABEL_172;
                }
                if ( !*(_DWORD *)(v108 + 8) )
                  v108 = *(_QWORD *)(v108 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 84), 0xFFFFFFFF) == 1 )
                {
                  v163 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
                  *(_BYTE *)(v108 + 81) = 0;
                  v163(v108, 0LL);
                }
                v162 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 259LL);
                v102 = v198;
              }
            }
            v51 = v162;
            if ( !v162 )
              goto LABEL_165;
            goto LABEL_120;
          }
        }
        else if ( (unsigned __int8)(v122 + 0x80) > 1u )
        {
          goto LABEL_41;
        }
        LODWORD(v53->Next) |= 0x8000000u;
        *((_DWORD *)&v53[12].Next + 2) = *(_DWORD *)v121;
        goto LABEL_41;
      }
      v51 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v223);
      if ( !v51 )
      {
        v54 = v209;
        goto LABEL_23;
      }
    }
    v37 = SpinLock;
    goto LABEL_133;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v198) )
      goto LABEL_11;
    v143 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v144 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v145 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v143 < *(_DWORD *)gIncomingValuesLookasideList )
      v145 = v143;
    v146 = *(_QWORD *)(v144 + 8 * v145);
    if ( !*(_BYTE *)(v146 + 112) )
      PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v144 + 8 * v145));
    ++*(_DWORD *)(v146 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v146) < *(_WORD *)(v146 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v146, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v146 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v146 + 56))(ListEntry, v146);
    }
    v47 = v193;
  }
  ListEntry = 0LL;
  v198 = 0LL;
  if ( v194 )
  {
    if ( gWfpPerProContext )
    {
      v147 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v147 - 4) <= 1 )
        *v147 = 0;
    }
    KeLowerIrql(v47);
  }
  v116 = 0;
  v51 = WfpReportSysErrorAsNtStatus(v142, "WfpAlepAuthorizeReceive", 3221225626LL);
LABEL_135:
  if ( *((_QWORD *)&v223 + 1) )
  {
    WfpPoolFree((void **)&v223 + 1);
    *((_QWORD *)&v223 + 1) = 0LL;
    LODWORD(v223) = 0;
  }
  if ( v37[27] )
    WfpAlepFreePeerTokenInformation(v37 + 27);
  v117 = v37[28];
  if ( v117 )
  {
    if ( *(_BYTE *)(v117 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v117);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v117 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v117);
    }
    v37[28] = 0LL;
  }
  if ( v37[9] )
    KfdAleNotifyFlowDeletion(v37 + 6);
  if ( v40 )
    WfpAleDecrementWaitRef(v40 + 104);
  HIDWORD(v118) = HIDWORD(v227);
  if ( v227 )
    v118 = IppDereferenceLocalAddress(v227);
  if ( v116 )
  {
    LODWORD(v118) = HIDWORD(KeGetPcr()[1].LockArray);
    v119 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v118);
    KfdReleaseTerminatingFilters(v198[39].Next);
    if ( ListEntry == v119[3] )
    {
      *((_BYTE *)v119 + 32) = 0;
    }
    else
    {
      v182 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v183 = *((_QWORD *)gMetadataLookasideList + 4);
      v184 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v182 < *(_DWORD *)gMetadataLookasideList )
        v184 = v182;
      v185 = *(_QWORD *)(v183 + 8 * v184);
      if ( !*(_BYTE *)(v185 + 112) )
        PplpLazyInitializeLookasideList((__int64)gMetadataLookasideList, *(_QWORD *)(v183 + 8 * v184));
      ++*(_DWORD *)(v185 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v185) < *(_WORD *)(v185 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v185, v198);
      }
      else
      {
        ++*(_DWORD *)(v185 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v185 + 56))(v198, v185);
      }
      v186 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v187 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v188 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v186 < *(_DWORD *)gIncomingValuesLookasideList )
        v188 = v186;
      v189 = *(_QWORD *)(v187 + 8 * v188);
      if ( !*(_BYTE *)(v189 + 112) )
        PplpLazyInitializeLookasideList((__int64)gIncomingValuesLookasideList, *(_QWORD *)(v187 + 8 * v188));
      ++*(_DWORD *)(v189 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v189) < *(_WORD *)(v189 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v189, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v189 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v189 + 56))(ListEntry, v189);
      }
    }
    if ( v194 )
    {
      if ( gWfpPerProContext )
      {
        v190 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v190 - 4) <= 1 )
          *v190 = 0;
      }
      KeLowerIrql(v193);
    }
  }
  if ( v51
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sd(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v51);
  }
  return v51;
}
