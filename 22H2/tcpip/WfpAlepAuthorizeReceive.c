/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C001D190
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C001C5A0 (WfpAleAuthorizeReceive.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0017060 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C001E510 (IndicateDropAudit.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpPoolFree @ 0x1C00498F0 (WfpPoolFree.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C004C230 (WfpTraceFilterEngineEnabled.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C005C5A4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x1C005C760 (IppDereferenceLocalAddress.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C007BE40 (SetEndpointLocalOnlyFiltering.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C0095794 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     IndicateAleSuccessAudit @ 0x1C0129824 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0129F48 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C012DCFC (WfpAleTransferAleIpsecContext.c)
 *     AleSetFlowPreclassified @ 0x1C012FB74 (AleSetFlowPreclassified.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0130F30 (WfpAleMarshalFqbnValue.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C0135374 (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C01353F4 (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C013BD70 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013C244 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013D104 (WfpAleReleasePeerInformation.c)
 *     WPP_SF_sD @ 0x1C014ABE0 (WPP_SF_sD.c)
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
  unsigned __int64 v52; // r8
  __int64 v53; // r9
  PSLIST_ENTRY v54; // rdi
  PSLIST_ENTRY v55; // rsi
  __int64 v56; // rbx
  __int64 v57; // rcx
  __int64 v58; // rcx
  void *v59; // rcx
  __int64 v60; // rax
  int v61; // r8d
  int v62; // edx
  int v63; // eax
  int v64; // ecx
  int v65; // edx
  int v66; // ecx
  __int16 v67; // cx
  unsigned int ProfileIdFromPacketInbound; // r12d
  __int64 v69; // r8
  int **v70; // r14
  __int64 v71; // rcx
  int v72; // r14d
  int v73; // eax
  unsigned int v74; // r13d
  int ThreadObjectCompartmentId; // edi
  KIRQL v76; // si
  _QWORD **v77; // rcx
  _QWORD *v78; // rax
  _QWORD *v79; // rbx
  KIRQL v80; // si
  _QWORD *v81; // rax
  _QWORD *v82; // rdi
  int v83; // edi
  KIRQL v84; // si
  _QWORD **v85; // rcx
  _QWORD *v86; // rax
  _QWORD *v87; // rbx
  KIRQL v88; // si
  _QWORD *v89; // rax
  volatile signed __int32 *v90; // rdi
  bool v91; // cc
  __int64 v92; // r12
  int v93; // ecx
  bool v94; // zf
  int v95; // eax
  int *v96; // rax
  __int64 *v97; // r14
  int v98; // ecx
  __int64 v99; // rax
  __int64 v100; // rcx
  _QWORD *v101; // rcx
  __int64 v102; // rax
  PSLIST_ENTRY v103; // rdi
  __int64 v104; // r15
  __int64 v105; // rcx
  __int64 v106; // rax
  unsigned int v107; // eax
  __int64 v108; // rdx
  __int64 v109; // rcx
  __int64 v110; // rcx
  PDEVICE_OBJECT v111; // rcx
  unsigned __int16 v112; // si
  unsigned __int16 v113; // r14
  __int64 v114; // r12
  int v115; // r15d
  __int64 v116; // rax
  __int64 v117; // r15
  char v118; // si
  KSPIN_LOCK v119; // rcx
  __int64 v120; // rax
  PSLIST_ENTRY *v121; // rdi
  _QWORD *v123; // r8
  unsigned int v124; // eax
  unsigned int v125; // r8d
  __int64 v126; // r12
  __int16 v127; // r14
  int v128; // ecx
  int v129; // edx
  int v130; // r9d
  char v131; // r14
  __int128 *v132; // rcx
  char v133; // al
  char v134; // dl
  __int64 v135; // rdx
  __int64 v136; // rdi
  __int64 inserted; // rax
  volatile signed __int32 *v138; // rdx
  int v139; // ecx
  const void *v140; // rdx
  const void *v141; // rcx
  __int16 v142; // ax
  __int64 v143; // rax
  __int64 v144; // rcx
  unsigned int v145; // edx
  __int64 v146; // r8
  __int64 v147; // rax
  __int64 v148; // rbx
  _DWORD *v149; // rcx
  char *v150; // rdx
  int v151; // eax
  int v152; // eax
  __int16 v153; // ax
  __int64 v154; // rcx
  unsigned int v155; // eax
  __int64 v156; // rcx
  __int64 v157; // rax
  PKSPIN_LOCK v158; // rsi
  int v159; // eax
  __int64 v160; // rcx
  int v161; // eax
  __int128 *v162; // rcx
  __int64 v163; // rax
  __int64 v164; // rax
  void (__fastcall *v165)(__int64, _QWORD); // rax
  __int64 v166; // rax
  _OWORD *v167; // rcx
  _OWORD *v168; // rax
  __int128 v169; // xmm0
  __int128 v170; // xmm1
  __int128 v171; // xmm0
  __int128 v172; // xmm1
  __int128 v173; // xmm0
  __int128 v174; // xmm1
  __int128 v175; // xmm0
  __int128 v176; // xmm1
  __int128 v177; // xmm1
  __int64 v178; // r9
  unsigned int v179; // eax
  __int64 v180; // rcx
  __int64 v181; // rax
  int v182; // edx
  char v183; // dl
  unsigned int v184; // r8d
  __int64 v185; // r9
  __int64 v186; // rax
  __int64 v187; // rdi
  unsigned int v188; // r8d
  __int64 v189; // r9
  __int64 v190; // rax
  __int64 v191; // rdi
  _DWORD *v192; // rcx
  int v193; // [rsp+48h] [rbp-F8h]
  char v194; // [rsp+C0h] [rbp-80h]
  KIRQL v195; // [rsp+C1h] [rbp-7Fh]
  char v196; // [rsp+C2h] [rbp-7Eh]
  __int16 v197; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v200; // [rsp+D8h] [rbp-68h] BYREF
  __int16 v201; // [rsp+E0h] [rbp-60h]
  int v202; // [rsp+E8h] [rbp-58h]
  PSLIST_ENTRY ListEntry; // [rsp+F0h] [rbp-50h] BYREF
  int v204; // [rsp+F8h] [rbp-48h]
  __int64 v205; // [rsp+100h] [rbp-40h]
  unsigned int v206; // [rsp+108h] [rbp-38h]
  __int64 v207; // [rsp+110h] [rbp-30h]
  int **v208; // [rsp+118h] [rbp-28h]
  int v209; // [rsp+120h] [rbp-20h]
  int v210[3]; // [rsp+124h] [rbp-1Ch] BYREF
  __int64 v211; // [rsp+130h] [rbp-10h]
  PKSPIN_LOCK SpinLock; // [rsp+138h] [rbp-8h]
  __int64 v213; // [rsp+140h] [rbp+0h]
  __int128 v214; // [rsp+148h] [rbp+8h] BYREF
  int v215; // [rsp+158h] [rbp+18h] BYREF
  int v216; // [rsp+15Ch] [rbp+1Ch]
  int v217; // [rsp+160h] [rbp+20h]
  int v218; // [rsp+164h] [rbp+24h]
  __int64 v219; // [rsp+168h] [rbp+28h]
  __int64 v220; // [rsp+170h] [rbp+30h]
  _QWORD *v221; // [rsp+178h] [rbp+38h]
  int v222; // [rsp+180h] [rbp+40h] BYREF
  __int128 v223; // [rsp+188h] [rbp+48h] BYREF
  __int128 v224; // [rsp+198h] [rbp+58h] BYREF
  __int128 v225; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v226; // [rsp+1B8h] [rbp+78h]
  _QWORD *v227; // [rsp+1C0h] [rbp+80h]
  __int64 v228; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v229; // [rsp+1D0h] [rbp+90h]
  KSPIN_LOCK v230; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v231; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v232; // [rsp+1E8h] [rbp+A8h] BYREF
  _SLIST_ENTRY *v233; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v234; // [rsp+1F8h] [rbp+B8h] BYREF
  __int128 v235; // [rsp+208h] [rbp+C8h] BYREF
  __int128 v236; // [rsp+218h] [rbp+D8h] BYREF
  __int128 v237; // [rsp+228h] [rbp+E8h] BYREF
  __int128 v238; // [rsp+238h] [rbp+F8h] BYREF
  __int128 v239; // [rsp+248h] [rbp+108h] BYREF
  __int128 v240; // [rsp+258h] [rbp+118h] BYREF
  __int128 v241; // [rsp+268h] [rbp+128h] BYREF
  __int64 v242; // [rsp+278h] [rbp+138h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+140h] BYREF
  struct _KLOCK_QUEUE_HANDLE v244; // [rsp+298h] [rbp+158h] BYREF
  struct _KLOCK_QUEUE_HANDLE v245; // [rsp+2B0h] [rbp+170h] BYREF
  struct _KLOCK_QUEUE_HANDLE v246; // [rsp+2C8h] [rbp+188h] BYREF
  struct _KLOCK_QUEUE_HANDLE v247; // [rsp+2E0h] [rbp+1A0h] BYREF
  _DWORD v248[2]; // [rsp+2F8h] [rbp+1B8h] BYREF
  __int64 v249; // [rsp+300h] [rbp+1C0h]
  __int64 v250; // [rsp+308h] [rbp+1C8h]
  __int128 v251; // [rsp+310h] [rbp+1D0h]
  _BYTE Source2[80]; // [rsp+320h] [rbp+1E0h] BYREF
  _OWORD v253[41]; // [rsp+370h] [rbp+230h] BYREF
  __int128 v254; // [rsp+600h] [rbp+4C0h] BYREF

  v34 = 0LL;
  v35 = a23;
  v36 = a9;
  v37 = a25;
  v204 = a5;
  v40 = 0LL;
  v208 = a6;
  v213 = a7;
  v220 = a12;
  v201 = a14;
  v221 = a15;
  v211 = a1;
  v194 = a17;
  v226 = a34;
  v209 = a24;
  v41 = a33;
  v42 = a32;
  v242 = 0LL;
  LOBYTE(v202) = 0;
  v43 = a23;
  *a33 = 0LL;
  v197 = a9;
  v207 = v43;
  SpinLock = v37;
  v219 = v42;
  v227 = v41;
  v205 = 0LL;
  v229 = 0LL;
  v231 = 0LL;
  v232 = 0LL;
  v210[0] = 0;
  ListEntry = 0LL;
  v237 = 0LL;
  v200 = 0LL;
  v225 = 0LL;
  v196 = 0;
  v238 = 0LL;
  v195 = 0;
  v224 = 0LL;
  v217 = 0;
  v239 = 0LL;
  v233 = 0LL;
  v240 = 0LL;
  v214 = 0LL;
  v234 = 0LL;
  v241 = 0LL;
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
  v140 = **(const void ***)(v213 + 16);
  v141 = **(const void ***)(v34[37] + 16LL);
  if ( a4 == 2 )
  {
    if ( RtlCompareMemory(v141, v140, 4uLL) == 4 )
      goto LABEL_220;
    goto LABEL_219;
  }
  if ( RtlCompareMemory(v141, v140, 0x10uLL) != 16 )
LABEL_219:
    v213 = v34[37];
LABEL_220:
  v142 = *((_WORD *)v34 + 152);
  v40 = v34[39];
  v205 = v40;
  if ( v36 != v142 )
    v36 = v142;
  v143 = v34[37];
  v46 = 0;
  v197 = v36;
  v34[37] = 0LL;
  v34[39] = 0LL;
  _InterlockedDecrement(&gAleASyncCount);
  v229 = v143;
LABEL_7:
  if ( KeGetCurrentIrql() < 2u )
  {
    v47 = WfpRaiseIrqlToDispatchLevel();
    v195 = v47;
    v196 = 1;
  }
  else
  {
    v47 = 0;
  }
  LODWORD(v44) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v44 + 32) )
  {
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 3);
    v200 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + 9 * v44 + 2);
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
      v215 = 0;
      v230 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v51 = 0LL;
      v218 = 0;
      v236 = 0LL;
      if ( !(unsigned int)KfdIsLayerEmpty((unsigned __int16)v48) )
      {
        v52 = 0x1C0000000uLL;
        LOWORD(v236) = v48;
        v223 = 0LL;
        v150 = &aWfpaleinsertto[4 * v48];
        DWORD1(v236) = *(unsigned __int16 *)v150;
        *((_QWORD *)&v236 + 1) = &v223;
        switch ( v48 )
        {
          case 'R':
          case 'V':
            if ( !a8 )
              goto LABEL_15;
            v151 = 3;
            if ( a4 != 2 )
              v151 = 11;
            if ( *a8 != v151 )
              goto LABEL_15;
            *(&v223 + *((unsigned __int16 *)v150 + 1)) = *(_OWORD *)a8;
            break;
          case 'S':
          case 'W':
            if ( !v50 )
              goto LABEL_15;
            v152 = 3;
            if ( a4 != 2 )
              v152 = 11;
            if ( *v50 != v152 )
              goto LABEL_15;
            *(&v223 + *((unsigned __int16 *)v150 + 1)) = *(_OWORD *)v50;
            break;
          case 'T':
          case 'X':
            v153 = v197;
            goto LABEL_253;
          case 'U':
          case 'Y':
            v153 = v201;
LABEL_253:
            v154 = 2LL * *((unsigned __int16 *)v150 + 1);
            *((_DWORD *)&v223 + 2 * v154) = 2;
            *((_WORD *)&v223 + 4 * v154 + 4) = __ROR2__(v153, 8);
            break;
          default:
            __fastfail(0x25u);
        }
        v155 = KfdPreClassify((unsigned __int16)v48, &v236, &v230, v53);
        if ( v155 )
        {
          v157 = WfpReportSysErrorAsNtStatus(v156, "KfdPreClassify", v155);
          v51 = v157;
          if ( v157 )
            WfpReportError(v157, (int)"WfpAlePreClassifyForLayer");
        }
        else
        {
          v46 = 1;
          v218 = 1;
        }
      }
LABEL_15:
      if ( v51 )
        break;
      if ( v46 )
      {
        v158 = SpinLock;
        AleSetFlowPreclassified(SpinLock, v48, v52, v53);
        KfdGetLayerPreclassifyEpoch((unsigned __int16)v48, &v215);
        KeAcquireInStackQueuedSpinLock(v158, &LockHandle);
        while ( *((_DWORD *)v158 + 2) )
          ;
        v159 = (int)(v48 - 82) % 4;
        v158[v159 + 56] = v230;
        *((_DWORD *)v158 + v159 + 96) = v215;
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
      v54 = ListEntry;
      memset(ListEntry, 0, 0x270uLL);
      v55 = v200;
      memset(v200, 0, 0x290uLL);
      v56 = v211;
      *((_QWORD *)&v234 + 1) = &v234;
      *(_QWORD *)&v234 = &v234;
      v55[39].Next = (_SLIST_ENTRY *)&v234;
      v57 = *(_QWORD *)(v56 + 488);
      LOWORD(v214) = a2;
      DWORD1(v214) = *a3;
      *((_QWORD *)&v214 + 1) = v54;
      *((_QWORD *)&v237 + 1) = *(_QWORD *)(v57 + 16);
      LODWORD(v237) = *(unsigned __int16 *)(v57 + 10);
      LODWORD(v54[a3[1]].Next) = 12;
      *((_QWORD *)&v54[a3[1]].Next + 1) = &v237;
      v58 = *(_QWORD *)(v56 + 496);
      *((_QWORD *)&v238 + 1) = v58 + 200;
      LODWORD(v238) = *(_DWORD *)(v58 + 64);
      LODWORD(v54[a3[2]].Next) = 16;
      *((_QWORD *)&v54[a3[2]].Next + 1) = &v238;
      v59 = *(void **)(*(_QWORD *)(v56 + 496) + 256LL);
      if ( !v59 )
        v59 = &gAleNullSid;
      LODWORD(v54[a3[37]].Next) = 13;
      *((_QWORD *)&v54[a3[37]].Next + 1) = v59;
      v60 = *(_QWORD *)(*(_QWORD *)(v56 + 496) + 136LL);
      if ( !v60 )
      {
LABEL_23:
        v61 = v204;
        v62 = 0;
        LODWORD(v54[a3[38]].Next) = 12;
        *((_QWORD *)&v54[a3[38]].Next + 1) = &v225;
        v37 = SpinLock;
        v54[a3[3]] = *(PSLIST_ENTRY)a8;
        v54[a3[7]] = *(PSLIST_ENTRY)v50;
        LODWORD(v54[a3[41]].Next) = 20;
        *((_QWORD *)&v54[a3[41]].Next + 1) = v37 + 56;
        LODWORD(v54[a3[43]].Next) = 20;
        *((_QWORD *)&v54[a3[43]].Next + 1) = v37 + 57;
        LODWORD(v54[a3[6]].Next) = 1;
        *((_BYTE *)&v54[a3[6]].Next + 8) = v61;
        LODWORD(v54[a3[16]].Next) = 3;
        if ( v37 != (PKSPIN_LOCK)-136LL )
        {
          v63 = *((_DWORD *)v37 + 42);
          if ( (v63 & 1) != 0 )
            v62 = 2;
          if ( (v63 & 0x800) != 0 )
            v62 |= 0x10000u;
        }
        v64 = v62 | 1;
        if ( !v194 )
          v64 = v62;
        v65 = v64 | 0x10;
        if ( (*(_DWORD *)(v56 + 32) & 0x10) == 0 )
          v65 = v64;
        if ( a28 )
          v65 |= 0x400000u;
        v66 = v65 | 0x800000;
        if ( !a29 )
          v66 = v65;
        if ( a30 )
          v66 |= 0x1000000u;
        *((_DWORD *)&v54[a3[16]].Next + 2) = v66;
        if ( a4 == 2 )
        {
          if ( v61 != 1 )
          {
LABEL_40:
            LODWORD(v54[a3[5]].Next) = 2;
            *((_WORD *)&v54[a3[5]].Next + 4) = __ROR2__(v197, 8);
            v67 = __ROR2__(v201, 8);
            LODWORD(v54[a3[8]].Next) = 2;
            *((_WORD *)&v54[a3[8]].Next + 4) = v67;
            LODWORD(v54[a3[42]].Next) = 20;
            *((_QWORD *)&v54[a3[42]].Next + 1) = v37 + 58;
            LODWORD(v54[a3[44]].Next) = 20;
            *((_QWORD *)&v54[a3[44]].Next + 1) = v37 + 59;
            goto LABEL_41;
          }
        }
        else if ( v61 != 58 || a4 != 23 )
        {
          goto LABEL_40;
        }
        v123 = v221;
        LODWORD(v54[a3[5]].Next) = 2;
        *((_WORD *)&v54[a3[5]].Next + 4) = *((unsigned __int8 *)v123 + 4);
        LODWORD(v54[a3[8]].Next) = 2;
        *((_WORD *)&v54[a3[8]].Next + 4) = *((unsigned __int8 *)v123 + 5);
        LODWORD(v54[a3[34]].Next) = 2;
        *((_WORD *)&v54[a3[34]].Next + 4) = *((unsigned __int8 *)v123 + 4);
        v124 = *((unsigned __int8 *)v123 + 4);
        if ( a4 == 2 )
        {
          if ( (unsigned __int8)v124 > 0x12u || (v139 = 418049, !_bittest(&v139, v124)) )
          {
LABEL_41:
            ProfileIdFromPacketInbound = 0;
            v69 = v213;
            v70 = v208;
            LODWORD(v54[a3[4]].Next) = 1;
            *((_BYTE *)&v54[a3[4]].Next + 8) = a10;
            LODWORD(v54[a3[12]].Next) = 4;
            *((_QWORD *)&v54[a3[12]].Next + 1) = &a11;
            LODWORD(v54[a3[19]].Next) = 3;
            *((_DWORD *)&v54[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v69 + 8) + 8LL);
            LODWORD(v54[a3[13]].Next) = 3;
            *((_DWORD *)&v54[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v69 + 8) + 48LL) + 20LL);
            LODWORD(v54[a3[14]].Next) = 3;
            v71 = *(_QWORD *)(*(_QWORD *)(v69 + 8) + 48LL);
            *((_DWORD *)&v54[a3[14]].Next + 2) = *(_DWORD *)(v71 + 24);
            if ( v70[6][5] == 131 )
            {
              if ( v207 )
                ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v70);
            }
            else
            {
              if ( v207 )
              {
                v72 = *(_DWORD *)(v207 + 272);
                v73 = 0;
                v216 = 0;
                v74 = 0;
                v71 = 0LL;
                if ( !v72 )
                  goto LABEL_91;
                ThreadObjectCompartmentId = **v208;
                if ( !ThreadObjectCompartmentId )
                  ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v76 = KfRaiseIrql(2u);
                memset(&v244, 0, sizeof(v244));
                _InterlockedIncrement(&dword_1C01FD7F8);
                if ( !KeTestSpinLock(&qword_1C01FD7F0) )
                {
                  _InterlockedDecrement(&dword_1C01FD7F8);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &v244);
                  _InterlockedIncrement(&dword_1C01FD7F8);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v244);
                }
                v77 = (_QWORD **)(qword_1C01FD7E8
                                + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
                v78 = *v77;
                if ( *v77 == v77 )
                {
LABEL_268:
                  v79 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v79 = v78 - 6;
                    if ( *((_DWORD *)v78 - 12) == ThreadObjectCompartmentId )
                      break;
                    v78 = (_QWORD *)*v78;
                    if ( v78 == v77 )
                      goto LABEL_268;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v79 + 8);
                }
                _InterlockedDecrement(&dword_1C01FD7F8);
                KeLowerIrql(v76);
                if ( v79 )
                {
                  v80 = KfRaiseIrql(2u);
                  memset(&v245, 0, sizeof(v245));
                  _InterlockedIncrement((volatile signed __int32 *)v79 + 38);
                  if ( !KeTestSpinLock(v79 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v79 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v79 + 18, &v245);
                    _InterlockedIncrement((volatile signed __int32 *)v79 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v245);
                  }
                  v81 = (_QWORD *)v79[20];
                  if ( v81 == v79 + 20 )
                  {
LABEL_269:
                    v82 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v82 = v81 - 22;
                      if ( *((_DWORD *)v81 - 42) == v72 )
                        break;
                      v81 = (_QWORD *)*v81;
                      if ( v81 == v79 + 20 )
                        goto LABEL_269;
                    }
                    _InterlockedIncrement((volatile signed __int32 *)v82 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v79 + 38);
                  KeLowerIrql(v80);
                  if ( *((int *)v79 + 8) <= 0 )
                    goto LABEL_270;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v79 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v79[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v79);
                  if ( v82 )
                  {
                    ProfileIdFromPacketInbound = *((_DWORD *)v82 + 14);
                    v216 = 1;
                    if ( *((int *)v82 + 38) > 0 )
                    {
                      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v82 + 38, 0xFFFFFFFF) == 1 )
                        IoQueueWorkItem(
                          (PIO_WORKITEM)v82[18],
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          v82);
                      goto LABEL_66;
                    }
LABEL_270:
                    KeBugCheck(0x1Cu);
                  }
                }
LABEL_66:
                v83 = **v208;
                if ( !v83 )
                  v83 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
                v84 = KfRaiseIrql(2u);
                memset(&v246, 0, sizeof(v246));
                _InterlockedIncrement(dword_1C01F7D88);
                if ( !KeTestSpinLock(&qword_1C01F7D80) )
                {
                  _InterlockedDecrement(dword_1C01F7D88);
                  KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v246);
                  _InterlockedIncrement(dword_1C01F7D88);
                  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v246);
                }
                v85 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v83 & (unsigned int)(dword_1C01F7D74 - 1)));
                v86 = *v85;
                if ( *v85 == v85 )
                {
LABEL_272:
                  v87 = 0LL;
                }
                else
                {
                  while ( 1 )
                  {
                    v87 = v86 - 6;
                    if ( *((_DWORD *)v86 - 12) == v83 )
                      break;
                    v86 = (_QWORD *)*v86;
                    if ( v86 == v85 )
                      goto LABEL_272;
                  }
                  _InterlockedIncrement((volatile signed __int32 *)v87 + 8);
                }
                _InterlockedDecrement(dword_1C01F7D88);
                KeLowerIrql(v84);
                if ( v87 )
                {
                  v88 = KfRaiseIrql(2u);
                  memset(&v247, 0, sizeof(v247));
                  _InterlockedIncrement((volatile signed __int32 *)v87 + 38);
                  if ( !KeTestSpinLock(v87 + 18) )
                  {
                    _InterlockedDecrement((volatile signed __int32 *)v87 + 38);
                    KeAcquireInStackQueuedSpinLockAtDpcLevel(v87 + 18, &v247);
                    _InterlockedIncrement((volatile signed __int32 *)v87 + 38);
                    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v247);
                  }
                  v89 = (_QWORD *)v87[20];
                  if ( v89 == v87 + 20 )
                  {
LABEL_273:
                    v90 = 0LL;
                  }
                  else
                  {
                    while ( 1 )
                    {
                      v90 = (volatile signed __int32 *)(v89 - 22);
                      if ( *((_DWORD *)v89 - 42) == v72 )
                        break;
                      v89 = (_QWORD *)*v89;
                      if ( v89 == v87 + 20 )
                        goto LABEL_273;
                    }
                    _InterlockedIncrement(v90 + 38);
                  }
                  _InterlockedDecrement((volatile signed __int32 *)v87 + 38);
                  KeLowerIrql(v88);
                  if ( *((int *)v87 + 8) <= 0 )
                    goto LABEL_274;
                  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v87 + 8, 0xFFFFFFFF) == 1 )
                    IoQueueWorkItem((PIO_WORKITEM)v87[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v87);
                  if ( v90 )
                  {
                    v91 = *((_DWORD *)v90 + 38) <= 0;
                    v74 = *((_DWORD *)v90 + 14);
                    v71 = 1LL;
                    v206 = 1;
                    if ( !v91 )
                    {
                      if ( _InterlockedExchangeAdd(v90 + 38, 0xFFFFFFFF) == 1 )
                      {
                        IoQueueWorkItem(
                          *((PIO_WORKITEM *)v90 + 18),
                          (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
                          DelayedWorkQueue,
                          (PVOID)v90);
                        v71 = v206;
                      }
                      goto LABEL_88;
                    }
LABEL_274:
                    KeBugCheck(0x1Cu);
                  }
                }
                v71 = 0LL;
LABEL_88:
                v73 = v216;
                if ( v216 )
                {
                  if ( !(_DWORD)v71 )
                  {
                    v54 = ListEntry;
                    v55 = v200;
                    v56 = v211;
LABEL_92:
                    if ( v73 )
                    {
                      v70 = v208;
LABEL_94:
                      v37 = SpinLock;
                      goto LABEL_95;
                    }
LABEL_279:
                    v70 = v208;
                    if ( !(_DWORD)v71 )
                      ProfileIdFromPacketInbound = *((_DWORD *)v208 + 14);
                    goto LABEL_94;
                  }
                }
                else if ( (_DWORD)v71 )
                {
                  v54 = ListEntry;
                  ProfileIdFromPacketInbound = v74;
                  v55 = v200;
                  v56 = v211;
                  goto LABEL_279;
                }
                v54 = ListEntry;
                v55 = v200;
                v56 = v211;
                if ( ProfileIdFromPacketInbound < v74 )
                  goto LABEL_92;
LABEL_91:
                ProfileIdFromPacketInbound = v74;
                goto LABEL_92;
              }
              ProfileIdFromPacketInbound = *((_DWORD *)v70 + 14);
            }
LABEL_95:
            v193 = ProfileIdFromPacketInbound;
            v92 = v207;
            AlepFillEdgeInterfaceRelatedFields(v71, a3, v70, v207, 0LL, 0LL, 0LL, a21, 0, v193, 0, (__int64)v54);
            LODWORD(v54[a3[35]].Next) = 4;
            *((_QWORD *)&v54[a3[35]].Next + 1) = v70 + 10;
            if ( v37[27] )
            {
              WfpAleQueryPeerTokenInformation(v37, &v232, &v231);
              if ( v231 )
              {
                *((_QWORD *)&v224 + 1) = v231 + 200;
                LODWORD(v224) = *(_DWORD *)(v231 + 64);
                LODWORD(v54[a3[9]].Next) = 16;
                *((_QWORD *)&v54[a3[9]].Next + 1) = &v224;
              }
              if ( v232 )
              {
                *((_QWORD *)&v239 + 1) = v232 + 200;
                v162 = &v239;
                LODWORD(v239) = *(_DWORD *)(v232 + 64);
                LODWORD(v54[a3[10]].Next) = 16;
                v163 = a3[10];
                goto LABEL_286;
              }
            }
            else if ( v194 && a31 )
            {
              v160 = *(_QWORD *)(a31 + 496);
              *((_QWORD *)&v224 + 1) = v160 + 200;
              v161 = *(_DWORD *)(v160 + 64);
              v162 = &v224;
              LODWORD(v224) = v161;
              LODWORD(v54[a3[9]].Next) = 16;
              v163 = a3[9];
LABEL_286:
              *((_QWORD *)&v54[v163].Next + 1) = v162;
            }
            v93 = v209;
            LODWORD(v54[a3[18]].Next) = 3;
            *((_DWORD *)&v54[a3[18]].Next + 2) = v93;
            if ( (*(_DWORD *)(v56 + 32) & 0x2000) != 0 )
            {
              LODWORD(v54[a3[17]].Next) = 3;
              *((_DWORD *)&v54[a3[17]].Next + 2) = *(_DWORD *)(v56 + 516);
            }
            LODWORD(v54[a3[40]].Next) = 3;
            *((_DWORD *)&v54[a3[40]].Next + 2) = **v70;
            v94 = *(_DWORD *)(v56 + 688) == 1;
            *(_QWORD *)&v241 = v37;
            BYTE8(v241) = 0;
            if ( v94 )
              HIDWORD(v55->Next) |= 0x80000u;
            LODWORD(v55->Next) |= 0x80u;
            *((_QWORD *)&v55->Next + 1) = &v241;
            LODWORD(v55->Next) |= 0x20u;
            v95 = a19;
            v55[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(v56 + 488) + 32LL);
            LODWORD(v55->Next) |= 4u;
            *((_DWORD *)&v55[2].Next + 2) = v95;
            LODWORD(v55->Next) |= 0x400u;
            *((_DWORD *)&v55[2].Next + 3) = a20;
            LODWORD(v55->Next) |= 0x800u;
            v96 = *v70;
            v97 = (__int64 *)(&v55[6].Next + 1);
            v98 = *v96;
            v99 = a16;
            LODWORD(v55[5].Next) = v98;
            LODWORD(v55->Next) |= 0x4000u;
            *((_QWORD *)&v55[6].Next + 1) = v99;
            v100 = *(_QWORD *)(v56 + 488);
            *((_QWORD *)&v240 + 1) = *(_QWORD *)(v100 + 16);
            LODWORD(v240) = *(unsigned __int16 *)(v100 + 10);
            LODWORD(v55->Next) |= 8u;
            v55[3].Next = (_SLIST_ENTRY *)&v240;
            LODWORD(v55->Next) |= 0x10u;
            LODWORD(v99) = a22;
            *((_QWORD *)&v55[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(v56 + 496) + 56LL);
            *((_DWORD *)&v55[17].Next + 2) = v99;
            *(_WORD *)(v56 + 400) = a2;
            KfdGetLayerCacheEpoch(a2, v56 + 376);
            if ( (*(_DWORD *)(v56 + 32) & 0x40) == 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v56 + 32), 0x40u);
              v55 = v200;
            }
            KfdGetLayerCacheEpoch(a2, v210);
            LODWORD(v55->Next) |= 0x8000u;
            v101 = a27;
            v55[7].Next = (_SLIST_ENTRY *)*a27;
            if ( v101[6] )
            {
              LODWORD(v55->Next) |= 0x4000000u;
              v55[12].Next = (_SLIST_ENTRY *)v101[6];
            }
            if ( *((_DWORD *)v101 + 2) )
            {
              LODWORD(v55->Next) |= 0x20000u;
              *((_DWORD *)&v55[7].Next + 2) = *((_DWORD *)v101 + 2);
            }
            if ( v101[2] )
            {
              LODWORD(v55->Next) |= 0x10000u;
              v55[8].Next = (_SLIST_ENTRY *)v101[2];
              *((_DWORD *)&v55[8].Next + 2) = *((_DWORD *)v101 + 6);
            }
            if ( v101[4] )
            {
              LODWORD(v55->Next) |= 0x800000u;
              v55[9].Next = (_SLIST_ENTRY *)v101[4];
              *((_DWORD *)&v55[9].Next + 2) = *((_DWORD *)v101 + 10);
            }
            *((_DWORD *)v37 + 26) = 1;
            SpinLock = v37 + 13;
            *((_WORD *)v37 + 54) = 256;
            v37[14] = 0LL;
            v37[15] = 0LL;
            *((_DWORD *)v37 + 26) += 4;
            KfdAleInitializeFlowTable(v37 + 6, 0LL);
            v102 = KfdAleAcquireFlowHandleForFlow(v56, v37, &v233);
            v103 = v200;
            if ( !v102 )
            {
              LODWORD(v200->Next) |= 2u;
              v103[2].Next = v233;
              KfdAleReleaseFlowHandleForFlow(v56);
            }
            v104 = v219;
            LOBYTE(v103[37].Next) = *(_BYTE *)(*(_QWORD *)(v56 + 496) + 144LL);
            *(PSLIST_ENTRY)((char *)v103 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v56 + 496) + 152LL);
            v105 = *(_QWORD *)(*(_QWORD *)(v56 + 496) + 168LL);
            *((_QWORD *)&v103[38].Next + 1) = v105;
            v106 = *(_QWORD *)(v56 + 496);
            v51 = 0LL;
            v103[40] = *(PSLIST_ENTRY)(v106 + 184);
            if ( a18 )
            {
              *(_DWORD *)v104 = 4097;
              v164 = WfpReportSysErrorAsNtStatus(v105, "WfpAleClassify", -1073741790LL);
            }
            else
            {
              v107 = KfdClassify((unsigned __int16)v214, &v214, v103, v92, 0LL, v104);
              if ( v107 )
              {
                v164 = WfpReportSysErrorAsNtStatus(v109, "KfdClassify", v107);
              }
              else
              {
                v110 = *v97;
                if ( !*v97 || !*(_BYTE *)(v110 + 81) )
                {
                  if ( *(_DWORD *)v104 != 4097 )
                    goto LABEL_165;
                  v111 = WPP_GLOBAL_Control;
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
                    v112 = v214;
                    *(_QWORD *)&v235 = 2LL;
                    v113 = 0;
                    v114 = 5LL;
                    *((_QWORD *)&v235 + 1) = *(_QWORD *)(v104 + 16);
                    if ( (unsigned __int16)v214 == 44 )
                    {
                      v113 = 45;
                    }
                    else if ( (unsigned __int16)v214 == 46 )
                    {
                      v113 = 47;
                    }
                    else
                    {
                      switch ( (__int16)v214 )
                      {
                        case 0:
                          v113 = 1;
                          break;
                        case 2:
                          v113 = 3;
                          break;
                        case 4:
                          v113 = 5;
                          break;
                        case 6:
                          v113 = 7;
                          break;
                        case 8:
                          v113 = 9;
                          break;
                        case 10:
                          v113 = 11;
                          break;
                        case 12:
                          v113 = 13;
                          break;
                        case 14:
                          v113 = 15;
                          break;
                        case 16:
                          v113 = 17;
                          break;
                        case 18:
                          v113 = 19;
                          break;
                        case 20:
                          v113 = 21;
                          break;
                        case 22:
                          v113 = 23;
                          break;
                        case 24:
                          v113 = 25;
                          break;
                        case 26:
                          v113 = 27;
                          break;
                        case 28:
                          v113 = 29;
                          break;
                        case 30:
                          v113 = 31;
                          break;
                        case 32:
                          v113 = 33;
                          break;
                        case 34:
                          v113 = 35;
                          break;
                        case 36:
                          v113 = 37;
                          break;
                        case 38:
                          v113 = 39;
                          break;
                        case 40:
                          v113 = 41;
                          break;
                        case 42:
                          v113 = 43;
                          break;
                        case 48:
                          v113 = 49;
                          break;
                        case 50:
                          v113 = 51;
                          break;
                        case 52:
                          v113 = 53;
                          break;
                        case 54:
                          v113 = 55;
                          break;
                        default:
                          v166 = WfpReportSysErrorAsNtStatus(v111, "DetermineDiscardLayerId", 3221225485LL);
                          if ( v166 )
                            WfpReportError(v166, (int)"DetermineDiscardLayerId");
                          break;
                      }
                    }
                    v115 = *(_DWORD *)(v104 + 32);
                    v248[1] = 0;
                    v251 = 0LL;
                    memset(v253, 0, sizeof(v253));
                    if ( v207 )
                      v116 = *(_QWORD *)(v207 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v116 = *((_QWORD *)&v103[31].Next + 1);
                    IndicateDropAudit(v112, (unsigned int)&v214, (_DWORD)v103, (unsigned int)&v235, v116);
                    if ( (v115 & 0x10000000) != 0 )
                      IndicateVetoAudit(v112, &v214, v253, &v235);
                    if ( (unsigned int)KfdIsLayerEmpty(v113) )
                    {
                      v117 = v207;
                    }
                    else
                    {
                      v248[0] = 4097;
                      HIDWORD(v103->Next) &= ~1u;
                      v167 = v253;
                      v249 = 0LL;
                      v168 = v103;
                      v250 = 0LL;
                      do
                      {
                        v167 += 8;
                        v169 = *v168;
                        v170 = v168[1];
                        v168 += 8;
                        *(v167 - 8) = v169;
                        v171 = *(v168 - 6);
                        *(v167 - 7) = v170;
                        v172 = *(v168 - 5);
                        *(v167 - 6) = v171;
                        v173 = *(v168 - 4);
                        *(v167 - 5) = v172;
                        v174 = *(v168 - 3);
                        *(v167 - 4) = v173;
                        v175 = *(v168 - 2);
                        *(v167 - 3) = v174;
                        v176 = *(v168 - 1);
                        *(v167 - 2) = v175;
                        *(v167 - 1) = v176;
                        --v114;
                      }
                      while ( v114 );
                      v117 = v207;
                      v177 = v235;
                      v178 = v207;
                      *v167 = *v168;
                      LODWORD(v253[0]) |= 1u;
                      v253[1] = v177;
                      LOWORD(v214) = v113;
                      v179 = KfdClassify(v113, &v214, v253, v178, 0LL, v248);
                      if ( v179 )
                        WfpReportSysErrorAsNtStatus(v180, "KfdClassify", v179);
                    }
                    goto LABEL_129;
                  }
LABEL_165:
                  if ( !(unsigned int)WfpTraceFilterEngineEnabled(5LL, v108, 0LL) )
                    v125 = 16;
                  v117 = v92;
                  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v125) )
                  {
                    if ( v92 )
                      v181 = *(_QWORD *)(v92 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                    else
                      v181 = *((_QWORD *)&v103[31].Next + 1);
                    IndicateAleSuccessAudit(
                      (unsigned __int16)v214,
                      (unsigned int)&v214,
                      (_DWORD)v103,
                      *(_QWORD *)(v219 + 16),
                      v181);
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
                      v126 = v211;
                      v127 = v201;
                      if ( *(_WORD *)(v211 + 40) == 2 )
                      {
                        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                        {
                          WPP_SF__IPV4_d_IPV4_dd(
                            *((_QWORD *)WPP_GLOBAL_Control + 3),
                            (unsigned __int16)__ROR2__(v201, 8),
                            (_DWORD)WPP_GLOBAL_Control,
                            **(_QWORD **)(v213 + 16),
                            (unsigned __int16)__ROR2__(v197, 8),
                            v220);
                        }
                      }
                      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
                      {
                        v182 = (unsigned __int16)__ROR2__(v201, 8);
                        WPP_SF__IPV6_d_IPV6_dd(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          v182,
                          (_DWORD)WPP_GLOBAL_Control,
                          **(_QWORD **)(v213 + 16),
                          __ROR2__(v197, 8),
                          v220,
                          v182,
                          v204);
                      }
                      if ( v205 && v205 != v126 )
                        v126 = v205;
                      v128 = *(_DWORD *)(v213 + 24);
                      if ( v128 == 1 )
                      {
                        if ( LODWORD(v103[21].Next) )
                          v130 = *((_DWORD *)&v103[21].Next + 2);
                        else
                          v130 = v217;
                        LOBYTE(v129) = v202;
                        if ( LODWORD(v103[20].Next) )
                        {
                          v129 = (unsigned __int8)v202;
                          if ( *((_DWORD *)&v103[20].Next + 2) == 1 )
                            v129 = 1;
                          v202 = v129;
                        }
                      }
                      else
                      {
                        LOBYTE(v129) = v202;
                        v130 = v217;
                      }
                      if ( (*(_DWORD *)(v126 + 32) & 0x40) != 0 && v128 == 1 && !(_BYTE)v129 )
                      {
                        if ( LODWORD(v103[21].Next) )
                          v130 = *((_DWORD *)&v103[21].Next + 2);
                        v136 = (__int64)v227;
                        inserted = WfpAleInsertRemoteEndpoint(
                                     v126,
                                     a4,
                                     v204,
                                     (_DWORD)v208,
                                     v213,
                                     v197,
                                     v220,
                                     v127,
                                     v194,
                                     (__int64)v221,
                                     a2,
                                     v210[0],
                                     0,
                                     0LL,
                                     v117,
                                     (__int64)v37,
                                     v130,
                                     v209,
                                     1,
                                     0,
                                     0LL,
                                     (__int64)v227,
                                     v226);
                        v40 = v205;
                        v51 = inserted;
                        v118 = 1;
                        if ( !inserted )
                        {
                          v138 = *(volatile signed __int32 **)(a26 + 16);
                          *(_QWORD *)(*(_QWORD *)v136 + 256LL) = v138;
                          _InterlockedIncrement(v138);
                        }
                        goto LABEL_135;
                      }
                      v131 = v202;
                      if ( (unsigned int)(v128 - 3) <= 1 || (_BYTE)v202 )
                      {
                        v132 = &v254;
                        v222 = 0;
                        v228 = *v221;
                        if ( a4 == 2 )
                          v132 = (__int128 *)&v222;
                        v254 = 0LL;
                        if ( LODWORD(v103[22].Next) )
                          v130 = *((_DWORD *)&v103[22].Next + 2);
                        LODWORD(v228) = 0;
                        if ( (_BYTE)v202 )
                        {
                          v133 = 2;
                          v134 = 1;
                        }
                        else
                        {
                          v133 = 0;
                          v134 = 4;
                        }
                        v51 = WfpAleInsertRemoteEndpoint(
                                v126,
                                a4,
                                v204,
                                (_DWORD)v208,
                                v213,
                                v197,
                                (__int64)v132,
                                0,
                                v194,
                                (__int64)&v228,
                                a2,
                                v210[0],
                                0,
                                0LL,
                                v117,
                                (__int64)v37,
                                v130,
                                v209,
                                v134,
                                v133,
                                0LL,
                                (__int64)v227,
                                v226);
                        if ( !v51 )
                        {
                          if ( (*(_DWORD *)(v126 + 32) & 0x80u) == 0 )
                            _InterlockedOr((volatile signed __int32 *)(v126 + 32), 0x80u);
                          if ( v131 )
                          {
                            LOBYTE(v135) = 1;
                            SetEndpointLocalOnlyFiltering(v126, v135);
                            v118 = v183;
                            goto LABEL_134;
                          }
                        }
                      }
LABEL_133:
                      v118 = 1;
LABEL_134:
                      v40 = v205;
                      goto LABEL_135;
                    }
                    _InterlockedOr((volatile signed __int32 *)v37 + 8, 0x8000000u);
                  }
                  v103 = v200;
                  goto LABEL_172;
                }
                if ( !*(_DWORD *)(v110 + 8) )
                  v110 = *(_QWORD *)(v110 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v110 + 84), 0xFFFFFFFF) == 1 )
                {
                  v165 = *(void (__fastcall **)(__int64, _QWORD))(v110 + 24);
                  *(_BYTE *)(v110 + 81) = 0;
                  v165(v110, 0LL);
                }
                v164 = WfpReportSysErrorAsNtStatus(v110, "WfpAleClassify", 259LL);
                v103 = v200;
              }
            }
            v51 = v164;
            if ( !v164 )
              goto LABEL_165;
            goto LABEL_120;
          }
        }
        else if ( (unsigned __int8)(v124 + 0x80) > 1u )
        {
          goto LABEL_41;
        }
        LODWORD(v55->Next) |= 0x8000000u;
        *((_DWORD *)&v55[12].Next + 2) = *(_DWORD *)v123;
        goto LABEL_41;
      }
      v51 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v60 + 8) + 32LL), &v225);
      if ( !v51 )
      {
        v56 = v211;
        goto LABEL_23;
      }
    }
    v37 = SpinLock;
    goto LABEL_133;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v200) )
      goto LABEL_11;
    v145 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v146 = *((_QWORD *)gIncomingValuesLookasideList + 4);
    v147 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
    if ( v145 < *(_DWORD *)gIncomingValuesLookasideList )
      v147 = v145;
    v148 = *(_QWORD *)(v146 + 8 * v147);
    if ( !*(_BYTE *)(v148 + 112) )
      PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v146 + 8 * v147));
    ++*(_DWORD *)(v148 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v148) < *(_WORD *)(v148 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v148, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v148 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v148 + 56))(ListEntry, v148);
    }
    v47 = v195;
  }
  ListEntry = 0LL;
  v200 = 0LL;
  if ( v196 )
  {
    if ( gWfpPerProContext )
    {
      v149 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( (unsigned int)(*v149 - 4) <= 1 )
        *v149 = 0;
    }
    KeLowerIrql(v47);
  }
  v118 = 0;
  v51 = WfpReportSysErrorAsNtStatus(v144, "WfpAlepAuthorizeReceive", 3221225626LL);
LABEL_135:
  if ( *((_QWORD *)&v225 + 1) )
  {
    WfpPoolFree((char *)&v225 + 8);
    *((_QWORD *)&v225 + 1) = 0LL;
    LODWORD(v225) = 0;
  }
  if ( v37[27] )
    WfpAlepFreePeerTokenInformation();
  v119 = v37[28];
  if ( v119 )
  {
    if ( *(_BYTE *)(v119 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v119);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v119 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v119);
    }
    v37[28] = 0LL;
  }
  if ( v37[9] )
    KfdAleNotifyFlowDeletion(v37 + 6);
  if ( v40 )
    WfpAleDecrementWaitRef(v40 + 104);
  HIDWORD(v120) = HIDWORD(v229);
  if ( v229 )
    v120 = IppDereferenceLocalAddress(v229);
  if ( v118 )
  {
    LODWORD(v120) = HIDWORD(KeGetPcr()[1].LockArray);
    v121 = (PSLIST_ENTRY *)((char *)gPerProcessorContext + 72 * v120);
    KfdReleaseTerminatingFilters(v200[39].Next);
    if ( ListEntry == v121[3] )
    {
      *((_BYTE *)v121 + 32) = 0;
    }
    else
    {
      v184 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v185 = *((_QWORD *)gMetadataLookasideList + 4);
      v186 = (unsigned int)(*(_DWORD *)gMetadataLookasideList - 1);
      if ( v184 < *(_DWORD *)gMetadataLookasideList )
        v186 = v184;
      v187 = *(_QWORD *)(v185 + 8 * v186);
      if ( !*(_BYTE *)(v187 + 112) )
        PplpLazyInitializeLookasideList(gMetadataLookasideList, *(_QWORD *)(v185 + 8 * v186));
      ++*(_DWORD *)(v187 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v187) < *(_WORD *)(v187 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v187, v200);
      }
      else
      {
        ++*(_DWORD *)(v187 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v187 + 56))(v200, v187);
      }
      v188 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
      v189 = *((_QWORD *)gIncomingValuesLookasideList + 4);
      v190 = (unsigned int)(*(_DWORD *)gIncomingValuesLookasideList - 1);
      if ( v188 < *(_DWORD *)gIncomingValuesLookasideList )
        v190 = v188;
      v191 = *(_QWORD *)(v189 + 8 * v190);
      if ( !*(_BYTE *)(v191 + 112) )
        PplpLazyInitializeLookasideList(gIncomingValuesLookasideList, *(_QWORD *)(v189 + 8 * v190));
      ++*(_DWORD *)(v191 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v191) < *(_WORD *)(v191 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v191, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v191 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v191 + 56))(ListEntry, v191);
      }
    }
    if ( v196 )
    {
      if ( gWfpPerProContext )
      {
        v192 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v192 - 4) <= 1 )
          *v192 = 0;
      }
      KeLowerIrql(v195);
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
