/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0048DF0
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C004A150 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpPoolFree @ 0x1C0006F9C (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0009798 (WfpTraceFilterEngineEnabled.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0020290 (SetEndpointLocalOnlyFiltering.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0046340 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C004AD40 (IndicateDropAudit.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C006B2D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C006B490 (IppDereferenceLocalAddress.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C008BFD4 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C012B2D8 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C012BA0C (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012F7BC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C0131634 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01329F4 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0136F84 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C0137004 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013D878 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013EBD8 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C014C490 (WPP_SF_sD.c)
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
        __int64 a12,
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
        _QWORD *a33,
        __int64 a34)
{
  _QWORD *v34; // rbx
  __int64 v35; // rsi
  __int16 v36; // di
  PKSPIN_LOCK v37; // r13
  __int64 v40; // r12
  _QWORD *v41; // rax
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
  __int64 v104; // rax
  __int64 v105; // rcx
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
  __int128 *v130; // rcx
  char v131; // al
  char v132; // dl
  __int64 v133; // rdi
  __int64 inserted; // rax
  volatile signed __int32 *v135; // rdx
  int v136; // ecx
  const void *v137; // rdx
  const void *v138; // rcx
  __int16 v139; // ax
  __int64 v140; // rax
  __int64 v141; // rcx
  unsigned int v142; // edx
  __int64 v143; // r8
  __int64 v144; // rax
  __int64 v145; // rbx
  _DWORD *v146; // rcx
  char *v147; // rdx
  int v148; // eax
  int v149; // eax
  __int16 v150; // ax
  __int64 v151; // rcx
  unsigned int v152; // eax
  __int64 v153; // rcx
  __int64 v154; // rax
  PKSPIN_LOCK v155; // rsi
  int v156; // eax
  __int64 v157; // rcx
  int v158; // eax
  __int128 *v159; // rcx
  __int64 v160; // rax
  __int64 v161; // rax
  void (__fastcall *v162)(__int64, _QWORD); // rax
  __int64 v163; // rax
  _OWORD *v164; // rcx
  _OWORD *v165; // rax
  __int128 v166; // xmm0
  __int128 v167; // xmm1
  __int128 v168; // xmm0
  __int128 v169; // xmm1
  __int128 v170; // xmm0
  __int128 v171; // xmm1
  __int128 v172; // xmm0
  __int128 v173; // xmm1
  unsigned int v174; // eax
  __int64 v175; // rcx
  __int64 v176; // rax
  int v177; // edx
  char v178; // dl
  unsigned int v179; // r8d
  __int64 v180; // r9
  __int64 v181; // rax
  __int64 v182; // rdi
  unsigned int v183; // r8d
  __int64 v184; // r9
  __int64 v185; // rax
  __int64 v186; // rdi
  _DWORD *v187; // rcx
  int v188; // [rsp+48h] [rbp-F8h]
  char v189; // [rsp+C0h] [rbp-80h]
  KIRQL v190; // [rsp+C1h] [rbp-7Fh]
  char v191; // [rsp+C2h] [rbp-7Eh]
  __int16 v192; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v195; // [rsp+D8h] [rbp-68h] BYREF
  __int16 v196; // [rsp+E0h] [rbp-60h]
  int v197; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v199; // [rsp+F8h] [rbp-48h]
  __int64 v200; // [rsp+100h] [rbp-40h]
  unsigned int v201; // [rsp+108h] [rbp-38h]
  __int64 v202; // [rsp+110h] [rbp-30h]
  int **v203; // [rsp+118h] [rbp-28h]
  int v204; // [rsp+120h] [rbp-20h]
  int v205[3]; // [rsp+124h] [rbp-1Ch] BYREF
  __int64 v206; // [rsp+130h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp-8h]
  __int64 v208; // [rsp+140h] [rbp+0h]
  __int128 v209; // [rsp+148h] [rbp+8h] BYREF
  int v210; // [rsp+158h] [rbp+18h] BYREF
  int v211; // [rsp+15Ch] [rbp+1Ch]
  int v212; // [rsp+160h] [rbp+20h]
  int v213; // [rsp+164h] [rbp+24h]
  __int64 v214; // [rsp+168h] [rbp+28h]
  __int64 v215; // [rsp+170h] [rbp+30h]
  _QWORD *v216; // [rsp+178h] [rbp+38h]
  int v217; // [rsp+180h] [rbp+40h] BYREF
  __int128 v218; // [rsp+188h] [rbp+48h] BYREF
  __int128 v219; // [rsp+198h] [rbp+58h] BYREF
  __int128 v220; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v221; // [rsp+1B8h] [rbp+78h]
  _QWORD *v222; // [rsp+1C0h] [rbp+80h]
  __int64 v223; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v224; // [rsp+1D0h] [rbp+90h]
  KSPIN_LOCK v225; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v226; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v227; // [rsp+1E8h] [rbp+A8h] BYREF
  _SLIST_ENTRY *v228; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v229; // [rsp+1F8h] [rbp+B8h] BYREF
  __int128 v230; // [rsp+208h] [rbp+C8h] BYREF
  __int128 v231; // [rsp+218h] [rbp+D8h] BYREF
  __int128 v232; // [rsp+228h] [rbp+E8h] BYREF
  __int128 v233; // [rsp+238h] [rbp+F8h] BYREF
  __int128 v234; // [rsp+248h] [rbp+108h] BYREF
  __int128 v235; // [rsp+258h] [rbp+118h] BYREF
  __int128 v236; // [rsp+268h] [rbp+128h] BYREF
  __int64 v237; // [rsp+278h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v239; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v240; // [rsp+2B0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v241; // [rsp+2C8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v242; // [rsp+2E0h] [rbp+1A0h] BYREF
  _DWORD v243[2]; // [rsp+2F8h] [rbp+1B8h] BYREF
  __int64 v244; // [rsp+300h] [rbp+1C0h]
  __int64 v245; // [rsp+308h] [rbp+1C8h]
  __int128 v246; // [rsp+310h] [rbp+1D0h]
  _BYTE Source2[80]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v248[40]; // [rsp+370h] [rbp+230h] BYREF
  __int128 v249; // [rsp+5F0h] [rbp+4B0h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a9;
  v37 = a25;
  v199 = a5;
  v40 = 0LL;
  v203 = a6;
  v208 = a7;
  v215 = a12;
  v196 = a14;
  v216 = a15;
  v206 = a1;
  v189 = a17;
  v221 = a34;
  v204 = a24;
  v41 = a33;
  v42 = a32;
  v237 = 0LL;
  LOBYTE(v197) = 0;
  v43 = a23;
  *a33 = 0LL;
  v192 = a9;
  v202 = v43;
  SpinLock = v37;
  v214 = v42;
  v222 = v41;
  v200 = 0LL;
  v224 = 0LL;
  v226 = 0LL;
  v227 = 0LL;
  v205[0] = 0;
  ListEntry = 0LL;
  v232 = 0LL;
  v195 = 0LL;
  v220 = 0LL;
  v191 = 0;
  v233 = 0LL;
  v190 = 0;
  v219 = 0LL;
  v212 = 0;
  v234 = 0LL;
  v228 = 0LL;
  v235 = 0LL;
  v209 = 0LL;
  v229 = 0LL;
  v236 = 0LL;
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
  v137 = **(const void ***)(v208 + 16);
  v138 = **(const void ***)(v34[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v138, v137, 4uLL) == 4 )
      goto LABEL_220;
    goto LABEL_219;
  }
  if ( RtlCompareMemory(v138, v137, 0x10uLL) != 16 )
LABEL_219:
    v208 = v34[37];
LABEL_220:
  v139 = *((_WORD *)v34 + 152);
  v40 = v34[39];
  v200 = v40;
  if ( v36 != v139 )
    v36 = v139;
  v140 = v34[37];
  v46 = 0;
  v192 = v36;
  v34[37] = 0LL;
  v34[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
  v224 = v140;
LABEL_7:
  if ( KeGetCurrentIrql() < 2u )
  {
    v47 = WfpRaiseIrqlToDispatchLevel();
    v190 = v47;
    v191 = 1;
  }
  else
  {
    v47 = 0;
  }
  LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v44 + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 3);
    v195 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 2);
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
      v210 = 0;
      v225 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v51 = 0LL;
      v213 = 0;
      v231 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v48) )
      {
        LOWORD(v231) = v48;
        v218 = 0LL;
        v147 = &aWfpaleplookupp_0[4 * v48];
        DWORD1(v231) = *(unsigned __int16 *)v147;
        *((_QWORD *)&v231 + 1) = &v218;
        switch ( v48 )
        {
          case 'R':
          case 'V':
            if ( !a8 )
              goto LABEL_15;
            v148 = 3;
            if ( a4 != 2 )
              v148 = 11;
            if ( *a8 != v148 )
              goto LABEL_15;
            *(&v218 + *((unsigned __int16 *)v147 + 1)) = *(_OWORD *)a8;
            break;
          case 'S':
          case 'W':
            if ( !v50 )
              goto LABEL_15;
            v149 = 3;
            if ( a4 != 2 )
              v149 = 11;
            if ( *v50 != v149 )
              goto LABEL_15;
            *(&v218 + *((unsigned __int16 *)v147 + 1)) = *(_OWORD *)v50;
            break;
          case 'T':
          case 'X':
            v150 = v192;
            goto LABEL_253;
          case 'U':
          case 'Y':
            v150 = v196;
LABEL_253:
            v151 = 2LL * *((unsigned __int16 *)v147 + 1);
            *((_DWORD *)&v218 + 2 * v151) = 2;
            *((_WORD *)&v218 + 4 * v151 + 4) = __ROR2__(v150, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v152 = KfdPreClassify((unsigned __int16)v48, &v231, &v225);
        if ( v152 )
        {
          v154 = WfpReportSysErrorAsNtStatus(v153, "KfdPreClassify", v152);
          v51 = v154;
          if ( v154 )
            WfpReportError(v154, "WfpAlePreClassifyForLayer");
        }
        else
        {
          v46 = 1;
          v213 = 1;
        }
      }
LABEL_15:
      if ( v51 )
        break;
      if ( v46 )
      {
        v155 = SpinLock;
        AleSetFlowPreclassified(SpinLock, v48);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v48, &v210);
        KeAcquireInStackQueuedSpinLock(v155, &LockHandle);
        while ( *((_DWORD *)v155 + 2) )
          ;
        v156 = (int)(v48 - 82) % 4;
        v155[v156 + 56] = v225;
        *((_DWORD *)v155 + v156 + 96) = v210;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( (int)++v48 > v49 )
        goto LABEL_19;
      v46 = 0;
    }
    WfpReportError(v51, "WfpAlePreClassify");
LABEL_19:
    if ( !v51 )
    {
      v52 = ListEntry;
      memset(ListEntry, 0, 0x270uLL);
      v53 = v195;
      memset(v195, 0, 0x280uLL);
      v54 = v206;
      *((_QWORD *)&v229 + 1) = &v229;
      *(_QWORD *)&v229 = &v229;
      v53[39].Next = (_SLIST_ENTRY *)&v229;
      v55 = *(_QWORD *)(v54 + 488);
      LOWORD(v209) = a2;
      DWORD1(v209) = *a3;
      *((_QWORD *)&v209 + 1) = v52;
      *((_QWORD *)&v232 + 1) = *(_QWORD *)(v55 + 16);
      LODWORD(v232) = *(unsigned __int16 *)(v55 + 10);
      LODWORD(v52[a3[1]].Next) = 12;
      *((_QWORD *)&v52[a3[1]].Next + 1) = &v232;
      v56 = *(_QWORD *)(v54 + 496);
      *((_QWORD *)&v233 + 1) = v56 + 136;
      LODWORD(v233) = *(_DWORD *)(v56 + 48);
      LODWORD(v52[a3[2]].Next) = 16;
      *((_QWORD *)&v52[a3[2]].Next + 1) = &v233;
      v57 = *(void **)(*(_QWORD *)(v54 + 496) + 200LL);
      if ( !v57 )
        v57 = &gAleNullSid;
      LODWORD(v52[a3[37]].Next) = 13;
      *((_QWORD *)&v52[a3[37]].Next + 1) = v57;
      v58 = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 96LL);
      if ( !v58 )
      {
LABEL_23:
        v59 = v199;
        v60 = 0;
        LODWORD(v52[a3[38]].Next) = 12;
        *((_QWORD *)&v52[a3[38]].Next + 1) = &v220;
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
        if ( !v189 )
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
            *((_WORD *)&v52[a3[5]].Next + 4) = __ROR2__(v192, 8);
            v65 = __ROR2__(v196, 8);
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
        v121 = v216;
        LODWORD(v52[a3[5]].Next) = 2;
        *((_WORD *)&v52[a3[5]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        LODWORD(v52[a3[8]].Next) = 2;
        *((_WORD *)&v52[a3[8]].Next + 4) = *((unsigned __int8 *)v121 + 5);
        LODWORD(v52[a3[34]].Next) = 2;
        *((_WORD *)&v52[a3[34]].Next + 4) = *((unsigned __int8 *)v121 + 4);
        v122 = *((unsigned __int8 *)v121 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v122 > 0x12u || (v136 = 418049, !_bittest(&v136, v122)) )
          {
LABEL_41:
            ProfileIdFromPacketInbound = 0;
            v67 = v208;
            v68 = (unsigned int **)v203;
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
              if ( v202 )
                ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v68, v69, v202);
            }
            else
            {
              if ( v202 )
              {
                v71 = *(_DWORD *)(v202 + 272);
                v72 = 0;
                v211 = 0;
                v73 = 0;
                v70 = 0LL;
                if ( !v71 )
                  goto LABEL_91;
                ThreadObjectCompartmentId = **v203;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v75 = KfRaiseIrql(2u);
                memset(&v239, 0, sizeof(v239));
                _InterlockedIncrement(&dword_1C01FD780);
                if ( !KeTestSpinLock(&qword_1C01FD778) )
                {
                  _InterlockedDecrement(&dword_1C01FD780);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v239);
                  _InterlockedIncrement(&dword_1C01FD780);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v239);
                }
                v76 = (_QWORD **)(qword_1C01FD770
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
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
                _InterlockedDecrement(&dword_1C01FD780);
                KeLowerIrql(v75);
                if ( v78 )
                {
                  v79 = KfRaiseIrql(2u);
                  memset(&v240, 0, sizeof(v240));
                  _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                  if ( !KeTestSpinLock(v78 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v78 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v78 + 18, &v240);
                    _InterlockedIncrement((volatile signed __int32 *)v78 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v240);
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
                    v211 = 1;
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
                v82 = **v203;
                if ( !v82 )
                  v82 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v83 = KfRaiseIrql(2u);
                memset(&v241, 0, sizeof(v241));
                _InterlockedIncrement(&dword_1C01F8550);
                if ( !KeTestSpinLock(&qword_1C01F8548) )
                {
                  _InterlockedDecrement(&dword_1C01F8550);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v241);
                  _InterlockedIncrement(&dword_1C01F8550);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v241);
                }
                v84 = (_QWORD **)(qword_1C01F8540 + 16LL * (v82 & (unsigned int)(dword_1C01F853C - 1)));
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
                _InterlockedDecrement(&dword_1C01F8550);
                KeLowerIrql(v83);
                if ( v86 )
                {
                  v87 = KfRaiseIrql(2u);
                  memset(&v242, 0, sizeof(v242));
                  _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
                  if ( !KeTestSpinLock(v86 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v86 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v86 + 18, &v242);
                    _InterlockedIncrement((volatile signed __int32 *)v86 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v242);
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
                    v201 = 1;
                    if ( !v90 )
                    {
                      if ( _InterlockedExchangeAdd(v89 + 38, 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v89 + 18),
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v89);
                        v70 = v201;
                      }
                      goto LABEL_88;
                    }
LABEL_274:
                    KeBugCheck(0x1Cu);
                  }
                }
                v70 = 0LL;
LABEL_88:
                v72 = v211;
                if ( v211 )
                {
                  if ( !(_DWORD)v70 )
                  {
                    v52 = ListEntry;
                    v53 = v195;
                    v54 = v206;
LABEL_92:
                    if ( v72 )
                    {
                      v68 = (unsigned int **)v203;
LABEL_94:
                      v37 = SpinLock;
                      goto LABEL_95;
                    }
LABEL_279:
                    v68 = (unsigned int **)v203;
                    if ( !(_DWORD)v70 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v203 + 14);
                    goto LABEL_94;
                  }
                }
                else if ( (_DWORD)v70 )
                {
                  v52 = ListEntry;
                  ProfileIdFromPacketInbound = v73;
                  v53 = v195;
                  v54 = v206;
                  goto LABEL_279;
                }
                v52 = ListEntry;
                v53 = v195;
                v54 = v206;
                if ( ProfileIdFromPacketInbound < v73 )
                  goto LABEL_92;
LABEL_91:
                ProfileIdFromPacketInbound = v73;
                goto LABEL_92;
              }
              ProfileIdFromPacketInbound = *((_DWORD *)v68 + 14);
            }
LABEL_95:
            v188 = ProfileIdFromPacketInbound;
            v91 = v202;
            AlepFillEdgeInterfaceRelatedFields(v70, a3, (int **)v68, v202, 0LL, 0LL, 0LL, a21, 0, v188, 0, (__int64)v52);
            LODWORD(v52[a3[35]].Next) = 4;
            *((_QWORD *)&v52[a3[35]].Next + 1) = v68 + 10;
            if ( v37[27] )
            {
              WfpAleQueryPeerTokenInformation(v37, &v227, &v226);
              if ( v226 )
              {
                *((_QWORD *)&v219 + 1) = v226 + 136;
                LODWORD(v219) = *(_DWORD *)(v226 + 48);
                LODWORD(v52[a3[9]].Next) = 16;
                *((_QWORD *)&v52[a3[9]].Next + 1) = &v219;
              }
              if ( v227 )
              {
                *((_QWORD *)&v234 + 1) = v227 + 136;
                v159 = &v234;
                LODWORD(v234) = *(_DWORD *)(v227 + 48);
                LODWORD(v52[a3[10]].Next) = 16;
                v160 = a3[10];
                goto LABEL_286;
              }
            }
            else if ( v189 && a31 )
            {
              v157 = *(_QWORD *)(a31 + 496);
              *((_QWORD *)&v219 + 1) = v157 + 136;
              v158 = *(_DWORD *)(v157 + 48);
              v159 = &v219;
              LODWORD(v219) = v158;
              LODWORD(v52[a3[9]].Next) = 16;
              v160 = a3[9];
LABEL_286:
              *((_QWORD *)&v52[v160].Next + 1) = v159;
            }
            v92 = v204;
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
            *(_QWORD *)&v236 = v37;
            BYTE8(v236) = 0;
            if ( v93 )
              HIDWORD(v53->Next) |= 0x80000u;
            LODWORD(v53->Next) |= 0x80u;
            *((_QWORD *)&v53->Next + 1) = &v236;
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
            *((_QWORD *)&v235 + 1) = *(_QWORD *)(v99 + 16);
            LODWORD(v235) = *(unsigned __int16 *)(v99 + 10);
            LODWORD(v53->Next) |= 8u;
            v53[3].Next = (_SLIST_ENTRY *)&v235;
            LODWORD(v53->Next) |= 0x10u;
            LODWORD(v98) = a22;
            *((_QWORD *)&v53[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v54 + 496) + 40LL);
            *((_DWORD *)&v53[17].Next + 2) = v98;
            *(_WORD *)(v54 + 400) = a2;
            KfdGetLayerCacheEpoch(a2, v54 + 376);
            if ( (*(_DWORD *)(v54 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v54 + 32), 0x40u);
              v53 = v195;
            }
            KfdGetLayerCacheEpoch(a2, v205);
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
            v101 = KfdAleAcquireFlowHandleForFlow(v54, v37, &v228);
            v102 = v195;
            if ( !v101 )
            {
              LODWORD(v195->Next) |= 2u;
              v102[2].Next = v228;
              KfdAleReleaseFlowHandleForFlow(v54);
            }
            v103 = v214;
            LOBYTE(v102[37].Next) = *(_BYTE *)(*(_QWORD *)(v54 + 496) + 104LL);
            *(PSLIST_ENTRY)((char *)v102 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v54 + 496) + 112LL);
            v104 = *(_QWORD *)(v54 + 496);
            v51 = 0LL;
            v105 = *(_QWORD *)(v104 + 128);
            *((_QWORD *)&v102[38].Next + 1) = v105;
            if ( a18 )
            {
              *(_DWORD *)v103 = 4097;
              v161 = WfpReportSysErrorAsNtStatus(v105, "WfpAleClassify", -1073741790LL);
            }
            else
            {
              v106 = KfdClassify((unsigned __int16)v209, &v209, v102, v91, 0LL, v103);
              if ( v106 )
              {
                v161 = WfpReportSysErrorAsNtStatus(v107, "KfdClassify", v106);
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
                    WPP_SF_sD(
                      *((_QWORD *)WPP_GLOBAL_Control + 3),
                      10,
                      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
                      (unsigned int)"WfpAleClassify",
                      34);
                  }
LABEL_120:
                  if ( (_DWORD)v51 != 259 )
                  {
                    v110 = v209;
                    *(_QWORD *)&v230 = 2LL;
                    v111 = 0;
                    v112 = 5LL;
                    *((_QWORD *)&v230 + 1) = *(_QWORD *)(v103 + 16);
                    if ( (unsigned __int16)v209 == 44 )
                    {
                      v111 = 45;
                    }
                    else if ( (unsigned __int16)v209 == 46 )
                    {
                      v111 = 47;
                    }
                    else
                    {
                      switch ( (__int16)v209 )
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
                          v163 = WfpReportSysErrorAsNtStatus(v109, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v163 )
                            WfpReportError(v163, "DetermineDiscardLayerId");
                          break;
                      }
                    }
                    v113 = *(_DWORD *)(v103 + 32);
                    v243[1] = 0;
                    v246 = 0LL;
                    memset(v248, 0, sizeof(v248));
                    if ( v202 )
                      v114 = *(_QWORD *)(v202 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v114 = *((_QWORD *)&v102[31].Next + 1);
                    IndicateDropAudit(v110, (unsigned int)&v209, (_DWORD)v102, (unsigned int)&v230, v114);
                    if ( (v113 & 0x10000000) != 0 )
                      IndicateVetoAudit(v110, &v209, v248, &v230);
                    if ( (unsigned int)KfdIsLayerEmpty(v111) )
                    {
                      v115 = v202;
                    }
                    else
                    {
                      v243[0] = 4097;
                      HIDWORD(v102->Next) &= ~1u;
                      v164 = v248;
                      v244 = 0LL;
                      v165 = v102;
                      v245 = 0LL;
                      do
                      {
                        v164 += 8;
                        v166 = *v165;
                        v167 = v165[1];
                        v165 += 8;
                        *(v164 - 8) = v166;
                        v168 = *(v165 - 6);
                        *(v164 - 7) = v167;
                        v169 = *(v165 - 5);
                        *(v164 - 6) = v168;
                        v170 = *(v165 - 4);
                        *(v164 - 5) = v169;
                        v171 = *(v165 - 3);
                        *(v164 - 4) = v170;
                        v172 = *(v165 - 2);
                        *(v164 - 3) = v171;
                        v173 = *(v165 - 1);
                        *(v164 - 2) = v172;
                        *(v164 - 1) = v173;
                        --v112;
                      }
                      while ( v112 );
                      v115 = v202;
                      LODWORD(v248[0]) |= 1u;
                      v248[1] = v230;
                      LOWORD(v209) = v111;
                      v174 = KfdClassify(v111, &v209, v248, v202, 0LL, v243);
                      if ( v174 )
                        WfpReportSysErrorAsNtStatus(v175, "KfdClassify", v174);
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
                      v176 = *(_QWORD *)(v91 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v176 = *((_QWORD *)&v102[31].Next + 1);
                    IndicateAleSuccessAudit(
                      (unsigned __int16)v209,
                      (unsigned int)&v209,
                      (_DWORD)v102,
                      *(_QWORD *)(v214 + 16),
                      v176);
                  }
LABEL_129:
                  if ( v51
                    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                  {
                    WPP_SF_sD(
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
                      v124 = v206;
                      v125 = v196;
                      if ( *(_WORD *)(v206 + 40) == 2 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                        {
                          WPP_SF__IPV4_d_IPV4_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            (unsigned __int16)__ROR2__(v196, 8),
                            (_DWORD)WPP_GLOBAL_Control,
                            **(_QWORD **)(v208 + 16),
                            (unsigned __int16)__ROR2__(v192, 8),
                            v215);
                        }
                      }
                      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      {
                        v177 = (unsigned __int16)__ROR2__(v196, 8);
                        WPP_SF__IPV6_d_IPV6_dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          v177,
                          (_DWORD)WPP_GLOBAL_Control,
                          **(_QWORD **)(v208 + 16),
                          __ROR2__(v192, 8),
                          v215,
                          v177,
                          v199);
                      }
                      if ( v200 && v200 != v124 )
                        v124 = v200;
                      v126 = *(_DWORD *)(v208 + 24);
                      if ( v126 == 1 )
                      {
                        if ( LODWORD(v102[21].Next) )
                          v128 = *((_DWORD *)&v102[21].Next + 2);
                        else
                          v128 = v212;
                        LOBYTE(v127) = v197;
                        if ( LODWORD(v102[20].Next) )
                        {
                          v127 = (unsigned __int8)v197;
                          if ( *((_DWORD *)&v102[20].Next + 2) == 1 )
                            v127 = 1;
                          v197 = v127;
                        }
                      }
                      else
                      {
                        LOBYTE(v127) = v197;
                        v128 = v212;
                      }
                      if ( (*(_DWORD *)(v124 + 32) & 0x40) != 0 && v126 == 1 && !(_BYTE)v127 )
                      {
                        if ( LODWORD(v102[21].Next) )
                          v128 = *((_DWORD *)&v102[21].Next + 2);
                        v133 = (__int64)v222;
                        inserted = WfpAleInsertRemoteEndpoint(
                                     v124,
                                     a4,
                                     v199,
                                     (_DWORD)v203,
                                     v208,
                                     v192,
                                     v215,
                                     v125,
                                     v189,
                                     (__int64)v216,
                                     a2,
                                     v205[0],
                                     0,
                                     0LL,
                                     v115,
                                     (__int64)v37,
                                     v128,
                                     v204,
                                     1,
                                     0,
                                     0LL,
                                     (__int64)v222,
                                     v221);
                        v40 = v200;
                        v51 = inserted;
                        v116 = 1;
                        if ( !inserted )
                        {
                          v135 = *(volatile signed __int32 **)(a26 + 16);
                          *(_QWORD *)(*(_QWORD *)v133 + 256LL) = v135;
                          _InterlockedIncrement(v135);
                        }
                        goto LABEL_135;
                      }
                      v129 = v197;
                      if ( (unsigned int)(v126 - 3) <= 1 || (_BYTE)v197 )
                      {
                        v130 = &v249;
                        v217 = 0;
                        v223 = *v216;
                        if ( a4 == 2 )
                          v130 = (__int128 *)&v217;
                        v249 = 0LL;
                        if ( LODWORD(v102[22].Next) )
                          v128 = *((_DWORD *)&v102[22].Next + 2);
                        LODWORD(v223) = 0;
                        if ( (_BYTE)v197 )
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
                                v124,
                                a4,
                                v199,
                                (_DWORD)v203,
                                v208,
                                v192,
                                (__int64)v130,
                                0,
                                v189,
                                (__int64)&v223,
                                a2,
                                v205[0],
                                0,
                                0LL,
                                v115,
                                (__int64)v37,
                                v128,
                                v204,
                                v132,
                                v131,
                                0LL,
                                (__int64)v222,
                                v221);
                        if ( !v51 )
                        {
                          if ( (*(_DWORD *)(v124 + 32) & 0x80u) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v124 + 32), 0x80u);
                          if ( v129 )
                          {
                            SetEndpointLocalOnlyFiltering(v124, 1);
                            v116 = v178;
                            goto LABEL_134;
                          }
                        }
                      }
LABEL_133:
                      v116 = 1;
LABEL_134:
                      v40 = v200;
                      goto LABEL_135;
                    }
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x8000000u);
                  }
                  v102 = v195;
                  goto LABEL_172;
                }
                if ( !*(_DWORD *)(v108 + 8) )
                  v108 = *(_QWORD *)(v108 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v108 + 84), 0xFFFFFFFF) == 1 )
                {
                  v162 = *(void (__fastcall **)(__int64, _QWORD))(v108 + 24);
                  *(_BYTE *)(v108 + 81) = 0;
                  v162(v108, 0LL);
                }
                v161 = WfpReportSysErrorAsNtStatus(v108, "WfpAleClassify", 259LL);
                v102 = v195;
              }
            }
            v51 = v161;
            if ( !v161 )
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
      v51 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 32LL), &v220);
      if ( !v51 )
      {
        v54 = v206;
        goto LABEL_23;
      }
    }
    v37 = SpinLock;
    goto LABEL_133;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v195) )
      goto LABEL_11;
    v142 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v143 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v144 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v142 < *(_DWORD *)gIncomingValuesLookasideList )
      v144 = v142;
    v145 = *(_QWORD *)(v143 + 8 * v144);
    if ( !*(_BYTE *)(v145 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v143 + 8 * v144));
    ++*(_DWORD *)(v145 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v145) < *(_WORD *)(v145 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v145, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v145 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v145 + 56))(ListEntry, v145);
    }
    v47 = v190;
  }
  ListEntry = 0LL;
  v195 = 0LL;
  if ( v191 )
  {
    if ( gWfpPerProContext )
    {
      v146 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v146 - 4) <= 1 )
        *v146 = 0;
    }
    KeLowerIrql(v47);
  }
  v116 = 0;
  v51 = WfpReportSysErrorAsNtStatus(v141, "WfpAlepAuthorizeReceive", 3221225626LL);
LABEL_135:
  if ( *((_QWORD *)&v220 + 1) )
  {
    WfpPoolFree((void **)&v220 + 1);
    *((_QWORD *)&v220 + 1) = 0LL;
    LODWORD(v220) = 0;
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
  HIDWORD(v118) = HIDWORD(v224);
  if ( v224 )
    v118 = IppDereferenceLocalAddress(v224);
  if ( v116 )
  {
    LODWORD(v118) = HIDWORD(KeGetPcr()[1].LockArray);
    v119 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v118);
    KfdReleaseTerminatingFilters(v195[39].Next);
    if ( ListEntry == v119[3] )
    {
      *((_BYTE *)v119 + 32) = 0;
    }
    else
    {
      v179 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v180 = *((_QWORD *)gMetadataLookasideList + 4);
      v181 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v179 < *(_DWORD *)gMetadataLookasideList )
        v181 = v179;
      v182 = *(_QWORD *)(v180 + 8 * v181);
      if ( !*(_BYTE *)(v182 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v180 + 8 * v181));
      ++*(_DWORD *)(v182 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v182) < *(_WORD *)(v182 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v182, v195);
      }
      else
      {
        ++*(_DWORD *)(v182 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v182 + 56))(v195, v182);
      }
      v183 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v184 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v185 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v183 < *(_DWORD *)gIncomingValuesLookasideList )
        v185 = v183;
      v186 = *(_QWORD *)(v184 + 8 * v185);
      if ( !*(_BYTE *)(v186 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v184 + 8 * v185));
      ++*(_DWORD *)(v186 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v186) < *(_WORD *)(v186 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v186, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v186 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v186 + 56))(ListEntry, v186);
      }
    }
    if ( v191 )
    {
      if ( gWfpPerProContext )
      {
        v187 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v187 - 4) <= 1 )
          *v187 = 0;
      }
      KeLowerIrql(v190);
    }
  }
  if ( v51
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v51);
  }
  return v51;
}
