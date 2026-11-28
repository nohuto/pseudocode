/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C003F0E0
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C00433D0 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C005FFF4 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpReportError @ 0x1C0010E44 (WfpReportError.c)
 *     WfpReleaseFastWriteLock @ 0x1C0012610 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0012780 (WfpAcquireFastReadLock.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C0017AB0 (WfpAleInitializeEpochContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0018F60 (ProcessALEForTransportPacket.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C002AA84 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpUpdateConnectionContext @ 0x1C0041F6C (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0042370 (WfpAleMatchStatefulEndpoint.c)
 *     WfpAcquireFastWriteLock @ 0x1C0046790 (WfpAcquireFastWriteLock.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C004B0F4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C004C418 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleDecrementWaitRef @ 0x1C0052C34 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0059E74 (WfpAleInsertRemoteEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005C6B4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00801EC (WfpAleIncrementWaitRefEx.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0080E70 (IpSecTlPacketsInProcessing.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C008519C (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0087420 (WfpAlepFreePeerInformation.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C00938AC (WfpPreprocessInboundTransportIndication.c)
 *     WfpRestructureHashtable @ 0x1C0096314 (WfpRestructureHashtable.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0096364 (WfpAleQueryEndpointHandle.c)
 *     WfpHashtableInsert @ 0x1C0096390 (WfpHashtableInsert.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     WPP_SF_Dd @ 0x1C00EFEF0 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C011FC28 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C011FCD4 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C01201C8 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0120400 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0123508 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C01253B8 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0125A1C (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0126044 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01260CC (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0127010 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0127F1C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012A180 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012A234 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013C244 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013D104 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017CBE0 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C017D254 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C0180CAC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0180FE0 (WPP_SF_qdddd_ea_1C0180FE0.c)
 *     IPSecFireDiagEvent @ 0x1C01827E8 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249290 (IPSecIsInboundContextTunnel.c)
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        int a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        void *a6,
        unsigned int **a7,
        int a8,
        char a9,
        int a10,
        int a11,
        int a12,
        __int64 a13,
        int a14,
        __int64 a15,
        __int64 a16,
        KSPIN_LOCK *a17)
{
  __int64 v17; // r15
  int v18; // r14d
  char v19; // bl
  unsigned __int16 v20; // r13
  __int64 v21; // rsi
  __int64 v22; // r12
  int LockArray_high; // eax
  unsigned int v24; // edx
  unsigned int v25; // ecx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // rdi
  _SLIST_ENTRY *v29; // rax
  __int64 v30; // rdx
  __int64 (__fastcall *v31)(__int64, __int64, __int64, __int64); // rax
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // edi
  unsigned __int64 v36; // rdx
  _QWORD *v37; // rcx
  int v38; // esi
  int v39; // r13d
  unsigned __int16 v40; // ax
  unsigned int v41; // ecx
  int v42; // eax
  _QWORD *v43; // rcx
  int v44; // edi
  int v45; // r15d
  unsigned int v46; // r12d
  int v47; // r13d
  int v48; // ecx
  int ThreadObjectCompartmentId; // esi
  KIRQL v50; // r14
  _QWORD **v51; // rcx
  _QWORD *v52; // rax
  _QWORD *v53; // rdi
  KIRQL v54; // r14
  _QWORD *v55; // rax
  volatile signed __int32 *v56; // rsi
  int v57; // esi
  KIRQL v58; // r14
  _QWORD **v59; // rcx
  _QWORD *v60; // rax
  _QWORD *v61; // rdi
  KIRQL v62; // r14
  _QWORD *v63; // rax
  volatile signed __int32 *v64; // rsi
  PKSPIN_LOCK v65; // r13
  __int64 v66; // r8
  int v67; // r14d
  unsigned int v68; // edi
  __int64 v69; // r9
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rsi
  int v73; // r14d
  int v74; // r10d
  int v75; // edi
  int v76; // esi
  int v77; // edx
  int v78; // esi
  __int64 v79; // rax
  int v80; // ecx
  PKSPIN_LOCK v81; // rdi
  PKSPIN_LOCK v82; // rdi
  unsigned __int16 v83; // si
  char v84; // r12
  unsigned int v85; // ecx
  PKSPIN_LOCK v86; // rdi
  unsigned __int16 v87; // si
  unsigned __int16 v88; // r14
  PKSPIN_LOCK v89; // rdi
  bool v90; // r14
  int v91; // r15d
  unsigned int *v92; // rsi
  unsigned int v93; // ecx
  int v94; // esi
  __int64 v95; // rdi
  int v96; // edi
  unsigned int v97; // r12d
  PKSPIN_LOCK v98; // rdi
  int v99; // esi
  int v100; // eax
  __int64 v101; // rdx
  KSPIN_LOCK *v102; // rsi
  __int64 v103; // rdi
  char *v104; // rbx
  int v105; // edx
  _DWORD *v106; // rcx
  PKSPIN_LOCK v107; // rax
  unsigned __int16 v108; // bx
  bool v109; // zf
  unsigned int v110; // eax
  PKSPIN_LOCK v111; // rdi
  int v112; // esi
  __int64 v113; // r13
  PKSPIN_LOCK v114; // rdi
  PKSPIN_LOCK v115; // rdi
  char v116; // r9
  unsigned __int32 v117; // ecx
  int v118; // eax
  __int64 v119; // rcx
  _SLIST_ENTRY *v120; // rdi
  unsigned int v121; // r8d
  __int64 v122; // r9
  __int64 v123; // rax
  __int64 v124; // rbx
  KSPIN_LOCK v126; // rcx
  int v127; // edi
  int v128; // esi
  int v129; // r14d
  _QWORD *v130; // rax
  int v131; // ecx
  __int64 v132; // rax
  __int64 v133; // r12
  int v134; // r15d
  struct _NET_BUFFER *v135; // rcx
  unsigned __int8 *v136; // rdx
  int v137; // r14d
  unsigned int v138; // ecx
  unsigned __int16 v139; // bx
  __int64 v140; // rax
  __int64 v141; // rax
  __int64 v142; // rcx
  int v143; // eax
  __int64 v144; // rax
  __int64 SAForTLShimEpoch; // rsi
  unsigned __int16 v146; // r15
  unsigned int v147; // r14d
  PNDIS_RW_LOCK_EX *v148; // rcx
  unsigned __int16 v149; // r12
  unsigned int v150; // esi
  int IsLayerEmpty; // eax
  int v152; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  int v156; // eax
  signed __int32 v157; // eax
  signed __int32 v158; // ett
  int v159; // eax
  _QWORD *v160; // rax
  unsigned __int16 v161; // si
  __int64 v162; // rdi
  __int64 v163; // rdx
  unsigned __int8 v164; // al
  _DWORD *v165; // rdi
  __int64 v166; // rdx
  __int64 v167; // rcx
  int v168; // esi
  __int64 v169; // rax
  int v170; // r8d
  __int64 v171; // rax
  char v172; // cl
  unsigned __int16 v173; // si
  unsigned int v174; // edi
  __int64 v175; // rdx
  _DWORD **v176; // rax
  unsigned __int16 v177; // bx
  int v178; // r14d
  int v179; // edx
  unsigned __int16 v180; // si
  unsigned int v181; // eax
  __int64 v182; // rdx
  int v183; // r9d
  __int64 v184; // rax
  __int64 v185; // r15
  __int64 v186; // r8
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v188; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v190; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v191; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v192; // [rsp+E8h] [rbp-68h] BYREF
  int v193; // [rsp+ECh] [rbp-64h]
  int v194; // [rsp+F0h] [rbp-60h]
  unsigned int v195; // [rsp+F4h] [rbp-5Ch]
  unsigned __int16 v196; // [rsp+F8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  unsigned int v198; // [rsp+108h] [rbp-48h]
  int v199; // [rsp+110h] [rbp-40h] BYREF
  __int64 v200; // [rsp+118h] [rbp-38h]
  __int64 v201; // [rsp+120h] [rbp-30h]
  int v202[2]; // [rsp+128h] [rbp-28h]
  int v203; // [rsp+130h] [rbp-20h]
  int v204; // [rsp+134h] [rbp-1Ch]
  void *Buf1; // [rsp+138h] [rbp-18h]
  __int64 v206; // [rsp+140h] [rbp-10h] BYREF
  __int64 v207; // [rsp+148h] [rbp-8h]
  __int64 v208; // [rsp+150h] [rbp+0h] BYREF
  unsigned int **v209; // [rsp+158h] [rbp+8h]
  __int64 v210; // [rsp+160h] [rbp+10h] BYREF
  struct _LOCK_STATE_EX v211; // [rsp+168h] [rbp+18h] BYREF
  struct _LOCK_STATE_EX v212; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v213[3]; // [rsp+174h] [rbp+24h] BYREF
  PKSPIN_LOCK v214; // [rsp+180h] [rbp+30h]
  int v215; // [rsp+188h] [rbp+38h] BYREF
  int v216; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v217; // [rsp+190h] [rbp+40h] BYREF
  int v218; // [rsp+194h] [rbp+44h] BYREF
  int v219; // [rsp+198h] [rbp+48h]
  int v220; // [rsp+19Ch] [rbp+4Ch] BYREF
  __int64 EndpointHandle; // [rsp+1A0h] [rbp+50h]
  KSPIN_LOCK *v222; // [rsp+1A8h] [rbp+58h] BYREF
  KSPIN_LOCK *v223; // [rsp+1B0h] [rbp+60h]
  PSLIST_ENTRY ListEntry; // [rsp+1B8h] [rbp+68h]
  int v225; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v226; // [rsp+1C8h] [rbp+78h] BYREF
  void *v227; // [rsp+1D0h] [rbp+80h] BYREF
  __int64 v228; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v229; // [rsp+1E0h] [rbp+90h] BYREF
  KSPIN_LOCK *v230; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v231; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v232; // [rsp+1F8h] [rbp+A8h]
  unsigned __int16 v233; // [rsp+200h] [rbp+B0h] BYREF
  int v234; // [rsp+202h] [rbp+B2h]
  __int16 v235; // [rsp+206h] [rbp+B6h]
  __int64 v236; // [rsp+208h] [rbp+B8h]
  PKSPIN_LOCK v237; // [rsp+210h] [rbp+C0h]
  __int64 v238; // [rsp+218h] [rbp+C8h]
  __int64 v239; // [rsp+220h] [rbp+D0h]
  unsigned __int16 v240; // [rsp+228h] [rbp+D8h]
  unsigned __int16 v241; // [rsp+22Ah] [rbp+DAh]
  unsigned __int16 v242; // [rsp+22Ch] [rbp+DCh]
  __int16 v243; // [rsp+22Eh] [rbp+DEh]
  unsigned int v244; // [rsp+230h] [rbp+E0h]
  __int64 v245; // [rsp+234h] [rbp+E4h]
  int v246; // [rsp+23Ch] [rbp+ECh]
  int v247; // [rsp+240h] [rbp+F0h]
  __int64 v248; // [rsp+244h] [rbp+F4h]
  int v249; // [rsp+24Ch] [rbp+FCh]
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+2C8h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v258; // [rsp+310h] [rbp+1C0h] BYREF
  __int64 v259; // [rsp+328h] [rbp+1D8h] BYREF
  __int128 v260; // [rsp+330h] [rbp+1E0h]
  __int128 v261; // [rsp+340h] [rbp+1F0h]
  __int128 v262; // [rsp+350h] [rbp+200h]
  __int64 v263; // [rsp+360h] [rbp+210h] BYREF
  __int128 v264; // [rsp+368h] [rbp+218h]
  __int128 v265; // [rsp+378h] [rbp+228h]
  __int128 v266; // [rsp+388h] [rbp+238h]
  _BYTE v267[64]; // [rsp+3A0h] [rbp+250h] BYREF
  __int64 v268; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 Storage; // [rsp+3E8h] [rbp+298h] BYREF
  __int128 v270; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int128 v271; // [rsp+400h] [rbp+2B0h]
  __int64 v272; // [rsp+410h] [rbp+2C0h]
  int v273; // [rsp+4B8h] [rbp+368h]

  v273 = a10 - a12;
  v17 = a15;
  v18 = a11;
  v194 = a1;
  v19 = *(_BYTE *)(a13 + 17);
  *(_QWORD *)v202 = a5;
  v199 = a12;
  v191 = a4;
  Buf1 = a6;
  v190 = a3;
  v207 = a13;
  v20 = 0;
  v21 = 0LL;
  v192 = 1;
  v210 = 0LL;
  v22 = 0LL;
  SpinLock = 0LL;
  v206 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v219 = 1;
  v209 = a7;
  v223 = a17;
  v214 = a17;
  v24 = LockArray_high + 1;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v232 = 0LL;
  v204 = 0;
  v196 = 0;
  v26 = v25 - 1;
  EndpointHandle = 0LL;
  if ( v24 < v25 )
    v26 = v24;
  v195 = 0;
  v200 = 0LL;
  v27 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v193 = a11;
  v201 = a15;
  v208 = 0LL;
  v28 = *(_QWORD *)(v27 + 8 * v26);
  if ( !*(_BYTE *)(v28 + 112) )
    PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v27 + 8 * v26));
  ++*(_DWORD *)(v28 + 20);
  v29 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v28);
  ListEntry = v29;
  if ( !v29 )
  {
    v30 = *(unsigned int *)(v28 + 44);
    v31 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(v28 + 48);
    v32 = *(unsigned int *)(v28 + 40);
    v33 = *(unsigned int *)(v28 + 36);
    ++*(_DWORD *)(v28 + 24);
    v29 = (_SLIST_ENTRY *)v31(v33, v30, v32, v28);
    ListEntry = v29;
    if ( !v29 )
    {
      v141 = WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v141 )
      {
        WfpReportError(v141, (int)"WfpAllocateFromPerProcessorLookasideList");
        v108 = a2;
        v192 = 0;
        goto LABEL_190;
      }
      v29 = ListEntry;
    }
  }
  memset(v29, 0, 0x280uLL);
  v35 = 0;
  v37 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v37 && v37 != MmBadPointer )
    v21 = v37[3];
  if ( v194 != 258
    || !v21
    || !(unsigned int)IPSecIsInboundContextTunnel(v21)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    goto LABEL_11;
  }
  v143 = *(_DWORD *)(v21 + 480);
  if ( v143 != 4 && v143 != 41 )
  {
    v144 = WfpReportSysErrorAsNtStatus(v142, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
    v35 = v144;
    if ( v144 )
    {
      memset(v267, 0, sizeof(v267));
      IPsecFillPkt5Tuple((_DWORD)Buf1, a2, v190, v191, *(__int64 *)v202, (__int64)Buf1, (__int64)v267);
      IPSecFireDiagEvent((unsigned int)v267, 0, 0, 1, 0, v35, a15);
    }
LABEL_11:
    v38 = v194;
    goto LABEL_12;
  }
  v38 = *(_DWORD *)(v21 + 480);
  v194 = v143;
LABEL_12:
  if ( v35 < 0 )
  {
    v108 = a2;
    v192 = 0;
    goto LABEL_190;
  }
  if ( gPortDbg && (v190 == 0xFFFF || v191 == 0xFFFF) )
    __debugbreak();
  v39 = 0;
  v203 = 0;
  if ( *(_DWORD *)(*(_QWORD *)v202 + 24LL) == 3
    && v38 == 17
    && (v40 = __ROL2__(v190, 8),
        v36 = (unsigned __int64)v40 >> 5,
        v41 = v40 & 0x1F,
        v42 = ExemptUDPPortRangeMap[v36],
        _bittest(&v42, v41)) )
  {
    v203 = 1;
  }
  else
  {
    if ( !a15 )
      goto LABEL_22;
    v215 = 0;
    v216 = 0;
    v203 = 0;
    v43 = (_QWORD *)WfpNblInfoGet(a15);
    if ( v43 )
    {
      if ( v43 != MmBadPointer )
      {
        v36 = v43[3];
        if ( v36 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a15, v36, 0LL);
          if ( SAForTLShimEpoch )
          {
            *(_WORD *)&v211.OldIrql = 0;
            v211.Flags = 0;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v211);
            v146 = *(_WORD *)(SAForTLShimEpoch + 992);
            v147 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v148 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
            v149 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v150 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastWriteLock(v148, &v211);
            if ( !v147 || !v150 || !(unsigned int)KfdGetLayerCacheEpoch(v146, &v215) )
              goto LABEL_323;
            if ( v147 != v215 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                  v147,
                  v215);
              }
              goto LABEL_315;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(v149, &v216) )
            {
              if ( v150 != v216 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                    v150,
                    v216);
                  v17 = v201;
                  v18 = v193;
                  v22 = 0LL;
                  v203 = 0;
LABEL_22:
                  v44 = gIPSecRequireSecurityConnectionCount;
                  if ( a2 == 2 )
                  {
                    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
                    {
                      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                      {
                        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
                        {
                          IsLayerEmpty = KfdIsLayerEmpty(52LL);
                          if ( IsLayerEmpty
                            && (unsigned int)KfdIsLayerEmpty(24LL)
                            && (unsigned int)KfdIsLayerEmpty(70LL)
                            && (*(_DWORD *)(v17 + 136) & 0x400000) == 0
                            && !v44 )
                          {
                            v39 = 1;
LABEL_338:
                            v203 = v39;
                          }
                        }
                      }
                    }
                  }
                  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
                  {
                    if ( (unsigned int)KfdIsLayerEmpty(78LL) )
                    {
                      if ( (unsigned int)KfdIsLayerEmpty(46LL) )
                      {
                        v152 = KfdIsLayerEmpty(54LL);
                        if ( v152
                          && (unsigned int)KfdIsLayerEmpty(26LL)
                          && (unsigned int)KfdIsLayerEmpty(71LL)
                          && (*(_DWORD *)(v17 + 136) & 0x400000) == 0 )
                        {
                          if ( !v44 )
                            v39 = 1;
                          goto LABEL_338;
                        }
                      }
                    }
                  }
                  if ( !v39 )
                    goto LABEL_26;
                  goto LABEL_304;
                }
LABEL_315:
                v17 = v201;
                v18 = v193;
                v22 = 0LL;
                v203 = 0;
                goto LABEL_22;
              }
              v22 = v200;
              v39 = 1;
              v203 = 1;
            }
            else
            {
LABEL_323:
              v22 = 0LL;
            }
            v17 = v201;
            v18 = v193;
          }
        }
      }
    }
    if ( !v39 )
      goto LABEL_22;
  }
LABEL_304:
  if ( (*(_BYTE *)(v207 + 16) & 0x10) == 0 )
    goto LABEL_305;
LABEL_26:
  v36 = (unsigned __int64)v209;
  v198 = 0;
  if ( v209[6][5] == 131 )
  {
    if ( !v17 )
      goto LABEL_80;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v209, (__int64)v209, v17);
LABEL_357:
    v198 = ProfileIdFromPacketInbound;
    goto LABEL_80;
  }
  if ( !v17 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v209 + 14);
    goto LABEL_357;
  }
  v45 = *(_DWORD *)(v17 + 272);
  v46 = 0;
  v198 = 0;
  v47 = 0;
  v48 = 0;
  if ( !v45 )
  {
LABEL_77:
    v198 = v46;
    goto LABEL_78;
  }
  ThreadObjectCompartmentId = **v209;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v50 = KfRaiseIrql(2u);
  memset(&v250, 0, sizeof(v250));
  _InterlockedIncrement(&dword_1C01FD7F8);
  if ( !KeTestSpinLock(&qword_1C01FD7F0) )
  {
    _InterlockedDecrement(&dword_1C01FD7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD7F0, &v250);
    _InterlockedIncrement(&dword_1C01FD7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
  }
  v51 = (_QWORD **)(qword_1C01FD7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD7E4 - 1)));
  v52 = *v51;
  if ( *v51 == v51 )
  {
LABEL_342:
    v53 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v53 = v52 - 6;
      if ( *((_DWORD *)v52 - 12) == ThreadObjectCompartmentId )
        break;
      v52 = (_QWORD *)*v52;
      if ( v52 == v51 )
        goto LABEL_342;
    }
    _InterlockedIncrement((volatile signed __int32 *)v53 + 8);
  }
  _InterlockedDecrement(&dword_1C01FD7F8);
  KeLowerIrql(v50);
  if ( !v53 )
    goto LABEL_51;
  v54 = KfRaiseIrql(2u);
  memset(&v251, 0, sizeof(v251));
  _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
  if ( !KeTestSpinLock(v53 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v251);
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v251);
  }
  v55 = (_QWORD *)v53[20];
  if ( v55 == v53 + 20 )
  {
LABEL_343:
    v56 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v56 = (volatile signed __int32 *)(v55 - 22);
      if ( *((_DWORD *)v55 - 42) == v45 )
        break;
      v55 = (_QWORD *)*v55;
      if ( v55 == v53 + 20 )
        goto LABEL_343;
    }
    _InterlockedIncrement(v56 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
  KeLowerIrql(v54);
  if ( *((int *)v53 + 8) <= 0 )
    goto LABEL_344;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v53 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v53[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v53);
  if ( !v56 )
    goto LABEL_51;
  v47 = 1;
  v198 = *((_DWORD *)v56 + 14);
  if ( *((int *)v56 + 38) <= 0 )
LABEL_344:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v56 + 38, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)v56 + 18),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v56);
LABEL_51:
  v57 = **v209;
  if ( !v57 )
    v57 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v58 = KfRaiseIrql(2u);
  memset(&v252, 0, sizeof(v252));
  _InterlockedIncrement(dword_1C01F7D88);
  if ( !KeTestSpinLock(&qword_1C01F7D80) )
  {
    _InterlockedDecrement(dword_1C01F7D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7D80, &v252);
    _InterlockedIncrement(dword_1C01F7D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v252);
  }
  v59 = (_QWORD **)(qword_1C01F7D78 + 16LL * (v57 & (unsigned int)(dword_1C01F7D74 - 1)));
  v60 = *v59;
  if ( *v59 == v59 )
  {
LABEL_346:
    v61 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v61 = v60 - 6;
      if ( *((_DWORD *)v60 - 12) == v57 )
        break;
      v60 = (_QWORD *)*v60;
      if ( v60 == v59 )
        goto LABEL_346;
    }
    _InterlockedIncrement((volatile signed __int32 *)v61 + 8);
  }
  _InterlockedDecrement(dword_1C01F7D88);
  KeLowerIrql(v58);
  if ( !v61 )
    goto LABEL_349;
  v62 = KfRaiseIrql(2u);
  memset(&v253, 0, sizeof(v253));
  _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
  if ( !KeTestSpinLock(v61 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v253);
    _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
  }
  v63 = (_QWORD *)v61[20];
  if ( v63 == v61 + 20 )
  {
LABEL_347:
    v64 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v64 = (volatile signed __int32 *)(v63 - 22);
      if ( *((_DWORD *)v63 - 42) == v45 )
        break;
      v63 = (_QWORD *)*v63;
      if ( v63 == v61 + 20 )
        goto LABEL_347;
    }
    _InterlockedIncrement(v64 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
  KeLowerIrql(v62);
  if ( *((int *)v61 + 8) <= 0 )
LABEL_348:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v61 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v61[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v61);
  if ( !v64 )
  {
LABEL_349:
    v48 = 0;
    goto LABEL_73;
  }
  v48 = 1;
  v46 = *((_DWORD *)v64 + 14);
  if ( *((int *)v64 + 38) <= 0 )
    goto LABEL_348;
  if ( _InterlockedExchangeAdd(v64 + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)v64 + 18),
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)v64);
    v48 = 1;
  }
LABEL_73:
  if ( v47 )
  {
    if ( !v48 )
    {
      v18 = v193;
      v36 = (unsigned __int64)v209;
      goto LABEL_78;
    }
  }
  else if ( v48 )
  {
    v18 = v193;
    v36 = (unsigned __int64)v209;
    v198 = v46;
LABEL_353:
    if ( !v48 )
      v198 = *(_DWORD *)(v36 + 56);
    goto LABEL_79;
  }
  v18 = v193;
  if ( v198 >= v46 )
  {
    v36 = (unsigned __int64)v209;
    goto LABEL_77;
  }
  v36 = (unsigned __int64)v209;
LABEL_78:
  if ( !v47 )
    goto LABEL_353;
LABEL_79:
  v17 = v201;
  v22 = v200;
LABEL_80:
  v65 = v214;
  if ( v214 && (v214[4] & 0x10) != 0 )
  {
    v140 = WfpPreprocessInboundTransportIndication(v17, v194, v18, v273, (__int64)&v199, (__int64)&v190, (__int64)&v191);
    v200 = v140;
    v22 = v140;
    if ( v140 )
    {
      v17 = v140;
      v201 = v140;
      goto LABEL_82;
    }
    v192 = 0;
LABEL_305:
    v20 = v196;
    v108 = a2;
    goto LABEL_190;
  }
LABEL_82:
  v66 = *(_QWORD *)v202;
  v67 = v199;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v202 + 24LL) - 1) > 1 && !v22 )
  {
    v68 = v199 + v273;
    NetioRetreatNetBufferList(v17, (unsigned int)(v199 + v273), 0LL);
    LOBYTE(v69) = 1;
    v70 = NetioAllocateAndReferenceCloneNetBufferListEx(v17, WfpShimCloneNblComplete, 0LL, v69);
    v200 = v70;
    v22 = v70;
    if ( v70 )
    {
      NetioAdvanceNetBufferList(v70, v68);
      v71 = *(_DWORD *)(v17 + 136);
      if ( (v71 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v22 + 136) |= 0x2000000u;
        v71 = *(_DWORD *)(v17 + 136);
      }
      if ( (v71 & 0x100000) != 0 )
      {
        *(_DWORD *)(v22 + 136) |= 0x100000u;
        v71 = *(_DWORD *)(v17 + 136);
      }
      if ( (v71 & 0x1000000) != 0 )
        *(_DWORD *)(v22 + 136) |= 0x1000000u;
    }
    NetioAdvanceNetBufferList(v17, v68);
    if ( !v22 )
    {
      v20 = v196;
      v108 = a2;
      v192 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v202;
    v17 = v22;
    v201 = v22;
  }
  v72 = v207;
  if ( (*(_BYTE *)(v207 + 16) & 0x10) != 0 && v65 && (v65[4] & 0x10) != 0 )
  {
    v108 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v65, v207, v17, v273, v67, (__int64)&v192);
    v20 = v196;
    goto LABEL_190;
  }
  if ( v203 )
    goto LABEL_305;
  if ( v65 && (v65[4] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext((__int64)v65) )
    {
      v20 = v196;
      v108 = a2;
      v192 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v202;
  }
  v73 = v194;
  v74 = 418049;
  v75 = *(_DWORD *)(v72 + 40);
  v76 = *(_DWORD *)(v66 + 24);
  if ( v194 == 6 && (!v65 || (v65[4] & 0x10) == 0) )
    goto LABEL_105;
  if ( v65 && (*(_DWORD *)(v17 + 136) & 0x100000) != 0 && (v65[4] & 0x10) != 0 )
    v204 = 1;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v194 != 1 )
      goto LABEL_103;
  }
  else if ( v194 != 58 || a2 != 23 )
  {
    goto LABEL_103;
  }
  v132 = a16;
  v133 = v201;
  v134 = 0;
  if ( !a16 )
  {
    v134 = 1;
    NetioRetreatNetBufferList(v201, 8LL, 0LL);
    v132 = 0LL;
    LODWORD(v66) = v202[0];
    v74 = 418049;
  }
  v135 = *(struct _NET_BUFFER **)(v133 + 8);
  v136 = (unsigned __int8 *)v132;
  Storage = 0LL;
  v137 = 1;
  v268 = 0LL;
  if ( v132 )
    goto LABEL_257;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v135->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_373;
    }
  }
  else if ( v135->DataLength >= 8 )
  {
    p_Storage = &v268;
LABEL_373:
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v135, 8u, p_Storage, 4u, 0);
    LODWORD(v66) = v202[0];
    v136 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_261;
    v74 = 418049;
LABEL_257:
    v138 = *v136;
    if ( a2 == 2 )
    {
      if ( (((_BYTE)v138 - 3) & 0xF6) == 0 )
        goto LABEL_260;
      v137 = 0;
      if ( (unsigned __int8)v138 > 0x12u || !_bittest(&v74, v138) )
        goto LABEL_260;
    }
    else
    {
      if ( (unsigned __int8)(v138 - 1) <= 3u )
        goto LABEL_260;
      v137 = 0;
      if ( (unsigned __int8)(v138 + 0x80) > 1u )
        goto LABEL_260;
    }
    LODWORD(v206) = *((_DWORD *)v136 + 1);
LABEL_260:
    BYTE4(v206) = v138;
    BYTE5(v206) = v136[1];
LABEL_261:
    v77 = a2;
  }
  if ( v134 )
  {
    NetioAdvanceNetBufferList(v133, 8LL);
    v77 = a2;
    LODWORD(v66) = v202[0];
  }
  v109 = v137 == 0;
  v73 = v194;
  if ( !v109 )
  {
    v78 = 1;
    v204 = 1;
    goto LABEL_106;
  }
LABEL_103:
  if ( v65 )
  {
    WfpAleMatchStatefulEndpoint(
      (_DWORD)v65,
      v77,
      v73,
      v66,
      v190,
      (__int64)Buf1,
      v191,
      a9,
      (__int64)&v206,
      v76,
      0,
      v75,
      0LL,
      (__int64)&v208);
    LODWORD(v66) = v202[0];
LABEL_105:
    v78 = v204;
    goto LABEL_106;
  }
  v78 = 1;
  v204 = 1;
LABEL_106:
  v232 = v208;
  WfpUpdateConnectionContext(
    a2,
    v73,
    v66,
    v190,
    Buf1,
    v191,
    (__int64)v65,
    (__int64)&v208,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( v65 )
  {
    if ( *((_DWORD *)v65 + 6) == 6 )
    {
      v156 = *((_DWORD *)v65 + 8);
      if ( (v156 & 0x10) == 0 )
      {
        if ( (v156 & 0x1000) == 0 )
        {
          memset(&v254, 0, sizeof(v254));
          KeAcquireInStackQueuedSpinLock(v65, &v254);
          while ( *((_DWORD *)v65 + 2) )
            ;
          _m_prefetchw(v65 + 4);
          v157 = *((_DWORD *)v65 + 8);
          do
          {
            v158 = v157;
            v157 = _InterlockedCompareExchange((volatile signed __int32 *)v65 + 8, v157 | 0x1000, v157);
          }
          while ( v158 != v157 );
          v65 = v214;
          if ( (v157 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, v73, 0, 0, 0, 0LL, (__int64)(v214 + 41));
          KeReleaseInStackQueuedSpinLock(&v254);
        }
        v79 = (__int64)(v65 + 41);
        goto LABEL_110;
      }
    }
    if ( v208 )
    {
      v79 = v208 + 328;
LABEL_110:
      v210 = v79;
    }
  }
  v17 = v201;
  v80 = 14;
  if ( a2 == 2 )
    LOWORD(v80) = 12;
  v193 = v80;
  if ( (*(_DWORD *)(v201 + 136) & 0x2000000) != 0 )
  {
    v219 = 0;
    if ( (v19 & 8) != 0 )
    {
      v192 = 0;
      v20 = v80;
      v108 = a2;
      goto LABEL_189;
    }
  }
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v65 && (v65[4] & 0x40000000) != 0 )
  {
    v192 = 0;
    v20 = v80;
LABEL_409:
    v108 = a2;
    goto LABEL_189;
  }
  if ( v78 )
    goto LABEL_128;
  v222 = 0LL;
  v217 = 0;
  if ( v73 == 6 )
  {
    if ( !SpinLock )
      goto LABEL_128;
    if ( (SpinLock[4] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, v36, &v222);
      v82 = v222;
      if ( v222 )
        goto LABEL_124;
      goto LABEL_224;
    }
  }
  v81 = SpinLock;
  if ( *((_BYTE *)SpinLock + 626) )
    goto LABEL_224;
  if ( *((_DWORD *)SpinLock + 6) != 6 || (v159 = *((_DWORD *)SpinLock + 8), (v159 & 0x10) != 0) )
  {
    v81 = SpinLock;
  }
  else if ( (v159 & 0x1000) == 0 )
  {
    goto LABEL_224;
  }
  v82 = v81 + 41;
  v222 = v82;
  if ( !v82 )
  {
LABEL_224:
    v84 = 1;
    v85 = 1;
    v195 = 1;
    goto LABEL_130;
  }
LABEL_124:
  v83 = *((_WORD *)v82 + 36);
  if ( ((v83 - 44) & 0xFFF9) != 0 )
    goto LABEL_224;
  KfdGetLayerCacheEpoch(v83, &v217);
  if ( !(unsigned int)KfdIsLayerEmpty(v83) && v217 != *((_DWORD *)v82 + 12) )
    goto LABEL_224;
  v78 = v204;
LABEL_128:
  v84 = 0;
  if ( v78 )
    goto LABEL_152;
  v85 = v195;
LABEL_130:
  if ( !SpinLock )
    goto LABEL_148;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v84 = 1;
    v195 = v85 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
    v65 = v214;
  }
  v86 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  v87 = 82;
  v88 = 85;
  if ( *((_WORD *)SpinLock + 20) != 2 )
  {
    v87 = 86;
    v88 = 89;
  }
  if ( v87 <= v88 )
  {
    while ( 1 )
    {
      v218 = 0;
      KfdGetLayerPreclassifyEpoch(v87, &v218);
      if ( v218 != *((_DWORD *)v86 + (v87 - 82) % 4 + 96) )
        break;
      if ( ++v87 > v88 )
        goto LABEL_139;
    }
    v195 |= 0x8000u;
    v84 = 1;
  }
LABEL_139:
  v89 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  if ( (SpinLock[4] & 0x100000) != 0 )
    goto LABEL_148;
  v213[0] = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v210 + 72), v213) )
    goto LABEL_148;
  v90 = 0;
  v91 = v213[0];
  memset(&v255, 0, sizeof(v255));
  v92 = v209[2];
  if ( (v89[37] & 1) == 0 )
  {
LABEL_230:
    v84 = 1;
    v17 = v201;
    v93 = v195 | 2;
    v195 |= 2u;
    goto LABEL_149;
  }
  if ( *((_DWORD *)v89 + 76) == v213[0]
    && (unsigned int *)v89[34] == v92
    && *((_BYTE *)v89 + 288)
    && *((_DWORD *)v89 + 76) == v213[0] )
  {
    goto LABEL_147;
  }
  KeAcquireInStackQueuedSpinLock(v89, &v255);
  while ( *((_DWORD *)v89 + 2) )
    ;
  if ( *((_DWORD *)v89 + 76) == v91 )
  {
    if ( (unsigned int *)v89[34] != v92 )
    {
      v160 = (_QWORD *)v89[35];
      if ( !v160 )
        goto LABEL_228;
      while ( (unsigned int *)*(v160 - 1) != v92 )
      {
        v160 = (_QWORD *)*v160;
        if ( !v160 )
          goto LABEL_228;
      }
    }
    v90 = *((_BYTE *)v89 + 288) != 0;
  }
LABEL_228:
  KeReleaseInStackQueuedSpinLock(&v255);
  if ( !v90 )
  {
    v65 = v214;
    goto LABEL_230;
  }
LABEL_147:
  v65 = v214;
  v17 = v201;
LABEL_148:
  v93 = v195;
LABEL_149:
  if ( v208 && (*(_BYTE *)(v208 + 500) & 4) != 0 )
  {
    v84 = 1;
    v195 = v93 | 0x100;
  }
LABEL_152:
  if ( !SpinLock )
    goto LABEL_154;
  if ( !SpinLock[39] )
    goto LABEL_154;
  v161 = v193;
  v226 = TlShimLookupLayerCache(SpinLock, (unsigned __int16)v193, v198);
  v162 = v226;
  if ( !v226 )
    goto LABEL_154;
  KfdGetLayerCacheEpoch(v161, v210 + 16);
  if ( *(_DWORD *)(v210 + 16) != *(_DWORD *)(v162 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v226);
LABEL_154:
    v94 = v199;
    goto LABEL_155;
  }
  v94 = v199;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)SpinLock,
                           a2,
                           v162,
                           v194,
                           v190,
                           v191,
                           v207,
                           0LL,
                           v199,
                           v84,
                           0,
                           (__int64)&v192) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v226);
LABEL_155:
    v95 = v210;
    if ( (*(_DWORD *)(v17 + 136) & 0x2000000) != 0 )
    {
      v96 = 0;
      goto LABEL_158;
    }
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v193) )
    {
      v96 = 0;
      goto LABEL_158;
    }
    if ( v95 )
    {
      v164 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v193, v95 + 16);
      v96 = v164;
      if ( !v164 )
      {
LABEL_158:
        *(_DWORD *)(v17 + 136) |= 0x2000000u;
        if ( !v96 )
        {
          v97 = v194;
          goto LABEL_160;
        }
        v228 = 0LL;
        v227 = 0LL;
        if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v228, &v227, 0LL, 0LL) )
        {
          v192 = 0;
          goto LABEL_408;
        }
        v165 = v227;
        memset(v227, 0, 0x290uLL);
        *v165 |= 4u;
        v165[10] = v273;
        *v165 |= 0x400u;
        v165[11] = v94;
        if ( v65 )
        {
          if ( v208 || *((_DWORD *)v65 + 6) == 6 && (v65[4] & 0x10) == 0 )
          {
            *v165 |= 0x40u;
            v165[1] |= 1u;
          }
          if ( *((_DWORD *)v65 + 172) == 1 )
            v165[1] |= 0x80000u;
        }
        *v165 |= 0x880u;
        v166 = *(_QWORD *)v202;
        v167 = v207;
        v165[20] = ***(_DWORD ***)(*(_QWORD *)v202 + 8LL);
        v165[70] = *(_DWORD *)(v167 + 20);
        *((_QWORD *)v165 + 50) = *(_QWORD *)(*(_QWORD *)(v167 + 56) + 16LL);
        v168 = a9 != 0;
        if ( v84 == 1 )
        {
          v168 |= 0x100u;
          *v165 |= 0x400000u;
        }
        if ( v65 && (v65[4] & 0x10) != 0 )
          v168 |= 0x10u;
        v169 = EndpointHandle;
        if ( EndpointHandle )
        {
          *v165 |= 0x8000u;
          *((_QWORD *)v165 + 14) = v169;
        }
        v97 = v194;
        if ( a2 == 2 )
        {
          if ( v194 == 1 && BYTE4(v206) <= 0x12u )
          {
            v170 = 418049;
            if ( _bittest(&v170, BYTE4(v206)) )
            {
LABEL_441:
              *v165 |= 0x8000000u;
              v165[50] = v206;
            }
          }
        }
        else if ( a2 == 23 && v194 == 58 && (unsigned __int8)(BYTE4(v206) + 0x80) <= 1u )
        {
          goto LABEL_441;
        }
        if ( v65 )
        {
          v229 = 0LL;
          if ( !v208 || (unsigned __int8)(*(_BYTE *)(v208 + 626) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow(v65, v208, &v229) )
            {
              *v165 |= 2u;
              *((_QWORD *)v165 + 4) = v229;
              KfdAleReleaseFlowHandleForFlow(v65);
            }
            v166 = *(_QWORD *)v202;
          }
          v171 = v208;
          if ( v208 )
          {
            v172 = *(_BYTE *)(v208 + 501);
            if ( v172 == 1 )
            {
              v165[1] |= 0x40u;
              v172 = *(_BYTE *)(v171 + 501);
            }
            if ( v172 == 2 )
              v165[1] |= 0x80u;
          }
        }
        v188 = v168;
        v173 = v193;
        LOWORD(AlignOffset) = v191;
        v192 = ProcessInboundTransportLayerClassify(
                 (unsigned __int16)v193,
                 SpinLock,
                 v97,
                 v190,
                 AlignOffset,
                 &v206,
                 v166,
                 Buf1,
                 v198,
                 *((_DWORD *)v209 + 2),
                 a8,
                 v209[6][5],
                 v209[6][6],
                 v228,
                 v165,
                 v17,
                 v210,
                 v188);
        v174 = v192;
        WfpShimReturnStorageForClassifyValues(&v228, &v227, 0LL, 0LL);
        if ( (unsigned int)IsActionDrop(v174, v175) )
        {
          v20 = v173;
          *(_BYTE *)(v207 + 17) = v19 | 8;
          goto LABEL_409;
        }
        goto LABEL_160;
      }
    }
    else
    {
      v96 = 1;
    }
    EndpointHandle = WfpAleQueryEndpointHandle(v223);
    goto LABEL_158;
  }
  *(_DWORD *)(v17 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache(&v226);
  if ( (unsigned int)IsActionDrop(v192, v163) )
  {
LABEL_407:
    *(_BYTE *)(v207 + 17) = v19 | 8;
LABEL_408:
    v20 = v193;
    goto LABEL_409;
  }
  v97 = v194;
LABEL_160:
  v98 = SpinLock;
  v234 = 0;
  v99 = 0;
  v235 = 0;
  v239 = 0LL;
  v243 = 0;
  v245 = 0LL;
  v246 = 0;
  v248 = 0LL;
  v249 = 0;
  v270 = 0LL;
  v272 = 0LL;
  v271 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v192 = 1;
    goto LABEL_171;
  }
  v237 = v98;
  v234 = 0;
  v235 = 0;
  v239 = 0LL;
  v243 = 0;
  v245 = 0LL;
  v246 = 0;
  v248 = 0LL;
  v249 = 0;
  v247 = 1;
  v238 = v207;
  v244 = v97;
  v236 = *(_QWORD *)(v207 + 8);
  v233 = 78;
  v240 = a2;
  v241 = v190;
  v242 = v191;
  if ( v98 )
  {
    if ( *((_DWORD *)v98 + 6) != 6 || (v98[4] & 0x10) != 0 )
      v98 = (PKSPIN_LOCK)v98[63];
    if ( v98 && *((_DWORD *)v98 + 172) == 1 )
      v247 = 3;
  }
  v100 = KfdClassify2(&v233, &v270);
  if ( !v100 )
  {
    if ( (_DWORD)v270 == 4097 )
      v99 = 2 * (BYTE12(v271) & 1);
    else
      v99 = 1;
  }
  v36 = 0LL;
  memset(&v256, 0, sizeof(v256));
  if ( v100 < 0 || (_DWORD)v270 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &v256);
    memset(&dword_1C0204048, 0, 0x330uLL);
    dword_1C0204048 = 1;
    qword_1C0204160 = v271 & 0xFFFFFFFFFFFFLL;
    qword_1C0204150 = v233;
    word_1C02041A0 = 16;
    dword_1C0204168 = 5152;
    byte_1C0204308 = 1;
    if ( v233 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v233, &dword_1C0204048);
    }
    else if ( v233 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v233, &dword_1C0204048);
    }
    KfdAuditEvent(&dword_1C0204048);
    KfdDiagnoseEvent(&dword_1C0204048);
    if ( gWfpPerProContext )
    {
      v176 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v176 == 4 )
        **v176 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v256);
  }
  v192 = v99;
  if ( v99 != 1 )
    goto LABEL_407;
LABEL_171:
  if ( v204 )
  {
    v108 = a2;
  }
  else
  {
    v101 = EndpointHandle;
    if ( !EndpointHandle )
    {
      v102 = v223;
      if ( v223 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        v103 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v104 = (char *)endpointHandleTable + v103;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v103 + 64), &LockHandle);
        v105 = 0;
        if ( *((int *)v104 + 18) >= 0 )
        {
          v106 = v104 + 128;
          do
          {
            while ( *v106 )
              ;
            ++v105;
            v106 += 16;
          }
          while ( v105 <= *((_DWORD *)v104 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)v102 + 68,
                *(_QWORD *)((char *)endpointHandleTable + v103 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v103 + 424) += *(unsigned int *)endpointHandleTable;
          v102[67] = v102[68];
          WfpHashtableInsert((char *)endpointHandleTable + v103 + 384, v102 + 65);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v103 + 384));
          EndpointHandle = (__int64)(v102 + 13);
          WfpAleIncrementWaitRefEx(v102 + 13, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v101 = v102[68];
        v65 = v214;
      }
      else
      {
        v101 = 0LL;
      }
    }
    if ( v97 != 6 || v65 && (v65[4] & 0x10) != 0 )
    {
      v107 = SpinLock;
      v108 = a2;
      v264 = 0LL;
      v231 = v65;
      v265 = 0LL;
      v225 = 0;
      v266 = 0LL;
      v109 = *((_BYTE *)SpinLock + 626) == 2;
      v263 = v101;
      if ( v109 )
        v107 = 0LL;
      v230 = v107;
      v110 = ProcessALEForTransportPacket(
               &v231,
               v97,
               a2,
               v190,
               v191,
               &v206,
               &v225,
               *(__int64 *)v202,
               (__int64)Buf1,
               v207,
               0LL,
               0LL,
               (NET_BUFFER_LIST *)v17,
               a16,
               1,
               a9,
               1u,
               v273,
               v199,
               a8,
               *((_DWORD *)SpinLock + 66),
               (__int64)SpinLock,
               (__int64)&v263,
               v195,
               (__int64 *)&v230,
               &v210);
      v111 = SpinLock;
      if ( v230 )
        v111 = v230;
      SpinLock = v111;
      if ( v110 == 1 )
      {
        v36 = *((unsigned int *)v231 + 8);
        if ( (v36 & 0x10) == 0 && (v111[21] & 1) == 0 )
          *(_DWORD *)(v17 + 136) |= 0x100000u;
      }
      v192 = v110;
      if ( v110 != 1 )
      {
        v20 = v193;
LABEL_189:
        v22 = v200;
        goto LABEL_190;
      }
    }
    else
    {
      v177 = v191;
      v178 = v199;
      v259 = v101;
      v179 = 41;
      if ( a2 == 2 )
        v179 = 0;
      v180 = v190;
      v260 = 0LL;
      v261 = 0LL;
      v262 = 0LL;
      v181 = ProcessAleForTcpFastPath(
               (_DWORD)v65,
               v179,
               a2,
               v202[0],
               (__int64)Buf1,
               v190,
               v191,
               0,
               0,
               v273,
               v199,
               (__int64)v209,
               a8,
               0LL,
               v17,
               (__int64)&v259,
               v195,
               a9,
               (__int64)&v210);
      v192 = v181;
      if ( !v65 || (unsigned int)IsActionDrop(v181, v182) )
      {
        v108 = a2;
      }
      else
      {
        v183 = v177;
        v108 = a2;
        v192 = WfpTlShimInspectStreamPacket((_DWORD)v223, a2, v180, v183, v207, 0LL, v178);
      }
      v20 = v193;
      if ( (unsigned int)IsActionDrop(v192, v182) )
        goto LABEL_189;
    }
  }
  v20 = v193;
  if ( !SpinLock )
    goto LABEL_189;
  v22 = v200;
  if ( (SpinLock[4] & 0x100000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x400000u);
LABEL_190:
  if ( v210 )
  {
    if ( v192 == 1 )
    {
      v127 = *(_DWORD *)(v210 + 16);
      v128 = *(_DWORD *)(v210 + 48);
      v129 = *(unsigned __int16 *)(v210 + 72);
      v130 = (_QWORD *)WfpNblInfoGet(v17);
      if ( v130 )
      {
        if ( v130 != MmBadPointer )
        {
          v36 = v130[3];
          if ( v36 )
          {
            v184 = IPsecGetSAForTLShimEpoch(v17, v36, 0LL);
            v185 = v184;
            if ( v184 )
            {
              *(_WORD *)&v212.OldIrql = 0;
              v212.Flags = 0;
              WfpAcquireFastWriteLock(v184 + 984, &v212);
              *(_WORD *)(v185 + 992) = v129;
              *(_DWORD *)(v185 + 996) = v128;
              *(_WORD *)(v185 + 1000) = v20;
              *(_DWORD *)(v185 + 1004) = v127;
              WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v185 + 984), &v212);
              v36 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v186, v185, v129, v128, v20, v127);
              }
              v108 = a2;
            }
            v17 = v201;
          }
        }
      }
    }
  }
  v112 = v194;
  v113 = *(_QWORD *)v202;
  if ( v192 == 1 && v219 )
  {
    v131 = 41;
    if ( v108 == 2 )
      v131 = 0;
    v192 = IpSecTlPacketsInProcessing(v131, v202[0], (_DWORD)Buf1, v194, v190, v191, (__int64)SpinLock, a9, v17);
  }
  if ( v208 && *(_BYTE *)(v208 + 626) == 1 && v232 )
    WfpAleDecrementWaitRef(v232 + 104);
  v114 = SpinLock;
  v220 = 0;
  if ( SpinLock && (v112 != 6 || (SpinLock[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)SpinLock + 626) == 1 )
    {
      v139 = 48;
      if ( a2 != 2 )
        v139 = 50;
      KfdGetLayerCacheEpoch(v139, &v220);
      if ( *((_DWORD *)v114 + 42) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                (_DWORD)v223,
                a2,
                v112,
                (_DWORD)v209,
                v113,
                v190,
                (__int64)Buf1,
                v191,
                a9,
                (__int64)&v206,
                v139,
                v220,
                0,
                0LL,
                v17,
                (__int64)v114,
                0,
                0,
                1,
                0,
                0LL,
                (__int64)&SpinLock,
                0LL) )
          *((_BYTE *)SpinLock + 625) = 1;
        if ( v114[27] )
        {
          memset(&v258, 0, sizeof(v258));
          KeAcquireInStackQueuedSpinLock(v114, &v258);
          while ( *((_DWORD *)v114 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v114 + 27);
          KeReleaseInStackQueuedSpinLock(&v258);
        }
      }
    }
    v115 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 626) == 2 )
      {
        v126 = SpinLock[28];
        if ( v126 )
        {
          if ( *(_BYTE *)(v126 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v126);
          }
          else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v126 + 24), 0xFFFFFFFF) == 1 )
          {
            WfpAlepFreePeerInformation((PSLIST_ENTRY)v126);
          }
          v115[28] = 0LL;
        }
        if ( v115[27] )
        {
          WfpAlepFreePeerTokenInformation(v115 + 27);
          v115[27] = 0LL;
        }
      }
      if ( !*((_BYTE *)v115 + 626) )
      {
        Buf1 = v115 + 13;
        v116 = *((_BYTE *)v115 + 108);
        do
        {
          v36 = *(unsigned int *)Buf1;
          v117 = *(_DWORD *)Buf1 & 3 | (4 * (*(_DWORD *)Buf1 >> 2) - 4);
          if ( v116 && v117 < 4 )
            v117 |= 2u;
        }
        while ( (_DWORD)v36 != _InterlockedCompareExchange((volatile signed __int32 *)Buf1, v117, v36) );
        if ( v117 < 4 && (v117 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))Buf1 + 2))(*((_QWORD *)Buf1 + 1));
      }
    }
    SpinLock = 0LL;
  }
  if ( v17 )
    *(_DWORD *)(v17 + 136) &= ~0x800000u;
  if ( v22 )
  {
    v118 = *(_DWORD *)(v22 + 136);
    v119 = v207;
    if ( (v118 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v207 + 8) + 136LL) |= 0x2000000u;
      v118 = *(_DWORD *)(v22 + 136);
    }
    if ( (v118 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v119 + 8) + 136LL) |= 0x100000u;
      v118 = *(_DWORD *)(v22 + 136);
    }
    LOBYTE(v36) = 1;
    *(_DWORD *)(v22 + 136) = v118 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v22, v36);
    if ( v192 == 2 )
      v192 = 0;
  }
  v120 = ListEntry;
  if ( ListEntry )
  {
    v121 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v122 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v123 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( v121 < *(_DWORD *)gRemoteEndpointLookasideList )
      v123 = v121;
    v124 = *(_QWORD *)(v122 + 8 * v123);
    if ( !*(_BYTE *)(v124 + 112) )
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v122 + 8 * v123));
    ++*(_DWORD *)(v124 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v124) < *(_WORD *)(v124 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v124, v120);
    }
    else
    {
      ++*(_DWORD *)(v124 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v124 + 56))(v120, v124);
    }
  }
  return v192;
}
