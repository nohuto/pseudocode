/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C004FEF0
 * Callers:
 *     IppInspectLocalDatagramsIn @ 0x1C0033F94 (IppInspectLocalDatagramsIn.c)
 *     InetInspectReceiveDatagram @ 0x1C00543A0 (InetInspectReceiveDatagram.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C001E1D4 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C001F4F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpAleDecrementWaitRef @ 0x1C0025FB4 (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C002D1F4 (WfpAleInsertRemoteEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0030658 (PplpLazyInitializeLookasideList.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C003B934 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpUpdateConnectionContext @ 0x1C0052D7C (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C0053340 (WfpAleMatchStatefulEndpoint.c)
 *     WfpReportError @ 0x1C0065394 (WfpReportError.c)
 *     WfpReleaseFastReadLock @ 0x1C0066B60 (WfpReleaseFastReadLock.c)
 *     WfpAcquireFastReadLock @ 0x1C0066CD0 (WfpAcquireFastReadLock.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C006BC50 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C006C000 (WfpAleInitializeEpochContext.c)
 *     ProcessALEForTransportPacket @ 0x1C006D4B0 (ProcessALEForTransportPacket.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C00814AC (WfpAleIncrementWaitRefEx.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0082130 (IpSecTlPacketsInProcessing.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepFreePeerInformation @ 0x1C0088970 (WfpAlepFreePeerInformation.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C009575C (WfpPreprocessInboundTransportIndication.c)
 *     WfpRestructureHashtable @ 0x1C00981C4 (WfpRestructureHashtable.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0098214 (WfpAleQueryEndpointHandle.c)
 *     WfpHashtableInsert @ 0x1C0098240 (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A05F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00A0A80 (WfpAcquireFastWriteLock.c)
 *     __security_check_cookie @ 0x1C00A70F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1600 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C0121398 (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121444 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121938 (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121B70 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0124C78 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C0126B50 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C01271B4 (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C01277D4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C012785C (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C01287A0 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C01296AC (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012B930 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012B9E4 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DC98 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013EA58 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017E520 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C017EC68 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01826FC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0182A30 (WPP_SF_qdddd_ea_1C0182A30.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C024A328 (IPSecIsInboundContextTunnel.c)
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
  int v85; // ecx
  PKSPIN_LOCK v86; // rdi
  unsigned __int16 v87; // si
  unsigned __int16 v88; // r14
  PKSPIN_LOCK v89; // rdi
  bool v90; // r14
  int v91; // r15d
  unsigned int *v92; // rsi
  int v93; // ecx
  int v94; // esi
  __int64 v95; // rdi
  __int64 v96; // rdx
  int v97; // edi
  unsigned int v98; // r12d
  PKSPIN_LOCK v99; // rdi
  int v100; // esi
  int v101; // eax
  __int64 v102; // rdx
  KSPIN_LOCK *v103; // rsi
  __int64 v104; // rdi
  char *v105; // rbx
  int v106; // edx
  _DWORD *v107; // rcx
  PKSPIN_LOCK v108; // rax
  unsigned __int16 v109; // bx
  bool v110; // zf
  unsigned int v111; // eax
  PKSPIN_LOCK v112; // rdi
  int v113; // esi
  __int64 v114; // r13
  PKSPIN_LOCK v115; // rdi
  PKSPIN_LOCK v116; // rdi
  char v117; // r9
  unsigned __int32 v118; // ecx
  int v119; // eax
  __int64 v120; // rcx
  _SLIST_ENTRY *v121; // rdi
  unsigned int v122; // r8d
  __int64 v123; // r9
  __int64 v124; // rax
  __int64 v125; // rbx
  KSPIN_LOCK v127; // rcx
  int v128; // edi
  int v129; // esi
  int v130; // r14d
  _QWORD *v131; // rax
  int v132; // ecx
  __int64 v133; // rax
  __int64 v134; // r12
  int v135; // r15d
  struct _NET_BUFFER *v136; // rcx
  unsigned __int8 *v137; // rdx
  int v138; // r14d
  unsigned int v139; // ecx
  unsigned __int16 v140; // bx
  __int64 v141; // rax
  __int64 v142; // rax
  __int64 v143; // rcx
  int v144; // eax
  __int64 v145; // rax
  __int64 SAForTLShimEpoch; // rsi
  unsigned __int16 v147; // r15
  unsigned int v148; // r14d
  __int64 v149; // rcx
  unsigned __int16 v150; // r12
  unsigned int v151; // esi
  int IsLayerEmpty; // eax
  int v153; // eax
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  int v157; // eax
  signed __int32 v158; // eax
  signed __int32 v159; // ett
  int v160; // eax
  _QWORD *v161; // rax
  unsigned __int16 v162; // si
  __int64 v163; // rdi
  __int64 v164; // rdx
  unsigned __int8 v165; // al
  _DWORD *v166; // rdi
  __int64 v167; // rdx
  __int64 v168; // rcx
  int v169; // esi
  __int64 v170; // rax
  int v171; // r8d
  __int64 v172; // rax
  char v173; // cl
  unsigned __int16 v174; // si
  unsigned int v175; // edi
  __int64 v176; // rdx
  _DWORD **v177; // rax
  unsigned __int16 v178; // bx
  int v179; // r14d
  int v180; // edx
  unsigned __int16 v181; // si
  unsigned int v182; // eax
  __int64 v183; // rdx
  int v184; // r9d
  __int64 v185; // rax
  __int64 v186; // r15
  __int64 v187; // r8
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v189; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v191; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v192; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v193; // [rsp+E8h] [rbp-68h] BYREF
  int v194; // [rsp+ECh] [rbp-64h]
  int v195; // [rsp+F0h] [rbp-60h]
  int v196; // [rsp+F4h] [rbp-5Ch]
  unsigned __int16 v197; // [rsp+F8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  unsigned int v199; // [rsp+108h] [rbp-48h]
  int v200; // [rsp+110h] [rbp-40h] BYREF
  __int64 v201; // [rsp+118h] [rbp-38h]
  __int64 v202; // [rsp+120h] [rbp-30h]
  int v203[2]; // [rsp+128h] [rbp-28h]
  int v204; // [rsp+130h] [rbp-20h]
  int v205; // [rsp+134h] [rbp-1Ch]
  void *Buf1; // [rsp+138h] [rbp-18h]
  __int64 v207; // [rsp+140h] [rbp-10h] BYREF
  __int64 v208; // [rsp+148h] [rbp-8h]
  __int64 v209; // [rsp+150h] [rbp+0h] BYREF
  unsigned int **v210; // [rsp+158h] [rbp+8h]
  __int64 v211; // [rsp+160h] [rbp+10h] BYREF
  __int16 v212; // [rsp+168h] [rbp+18h] BYREF
  char v213; // [rsp+16Ah] [rbp+1Ah]
  __int16 v214; // [rsp+16Ch] [rbp+1Ch] BYREF
  char v215; // [rsp+16Eh] [rbp+1Eh]
  int v216[3]; // [rsp+174h] [rbp+24h] BYREF
  PKSPIN_LOCK v217; // [rsp+180h] [rbp+30h]
  int v218; // [rsp+188h] [rbp+38h] BYREF
  int v219; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v220; // [rsp+190h] [rbp+40h] BYREF
  int v221; // [rsp+194h] [rbp+44h] BYREF
  int v222; // [rsp+198h] [rbp+48h]
  int v223; // [rsp+19Ch] [rbp+4Ch] BYREF
  __int64 EndpointHandle; // [rsp+1A0h] [rbp+50h]
  KSPIN_LOCK *v225; // [rsp+1A8h] [rbp+58h] BYREF
  KSPIN_LOCK *v226; // [rsp+1B0h] [rbp+60h]
  PSLIST_ENTRY ListEntry; // [rsp+1B8h] [rbp+68h]
  int v228; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v229; // [rsp+1C8h] [rbp+78h] BYREF
  void *v230; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v231; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v232; // [rsp+1E0h] [rbp+90h] BYREF
  KSPIN_LOCK *v233; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v234; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v235; // [rsp+1F8h] [rbp+A8h]
  unsigned __int16 v236; // [rsp+200h] [rbp+B0h] BYREF
  int v237; // [rsp+202h] [rbp+B2h]
  __int16 v238; // [rsp+206h] [rbp+B6h]
  __int64 v239; // [rsp+208h] [rbp+B8h]
  PKSPIN_LOCK v240; // [rsp+210h] [rbp+C0h]
  __int64 v241; // [rsp+218h] [rbp+C8h]
  __int64 v242; // [rsp+220h] [rbp+D0h]
  unsigned __int16 v243; // [rsp+228h] [rbp+D8h]
  unsigned __int16 v244; // [rsp+22Ah] [rbp+DAh]
  unsigned __int16 v245; // [rsp+22Ch] [rbp+DCh]
  __int16 v246; // [rsp+22Eh] [rbp+DEh]
  unsigned int v247; // [rsp+230h] [rbp+E0h]
  __int64 v248; // [rsp+234h] [rbp+E4h]
  int v249; // [rsp+23Ch] [rbp+ECh]
  int v250; // [rsp+240h] [rbp+F0h]
  __int64 v251; // [rsp+244h] [rbp+F4h]
  int v252; // [rsp+24Ch] [rbp+FCh]
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v254; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v256; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v257; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v258; // [rsp+2C8h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v259; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v261; // [rsp+310h] [rbp+1C0h] BYREF
  __int64 v262; // [rsp+328h] [rbp+1D8h] BYREF
  __int128 v263; // [rsp+330h] [rbp+1E0h]
  __int128 v264; // [rsp+340h] [rbp+1F0h]
  __int128 v265; // [rsp+350h] [rbp+200h]
  __int64 v266; // [rsp+360h] [rbp+210h] BYREF
  __int128 v267; // [rsp+368h] [rbp+218h]
  __int128 v268; // [rsp+378h] [rbp+228h]
  __int128 v269; // [rsp+388h] [rbp+238h]
  _BYTE v270[64]; // [rsp+3A0h] [rbp+250h] BYREF
  __int64 v271; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 Storage; // [rsp+3E8h] [rbp+298h] BYREF
  __int128 v273; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int128 v274; // [rsp+400h] [rbp+2B0h]
  __int64 v275; // [rsp+410h] [rbp+2C0h]
  int v276; // [rsp+4B8h] [rbp+368h]

  v276 = a10 - a12;
  v17 = a15;
  v18 = a11;
  v195 = a1;
  v19 = *(_BYTE *)(a13 + 17);
  *(_QWORD *)v203 = a5;
  v200 = a12;
  v192 = a4;
  Buf1 = a6;
  v191 = a3;
  v208 = a13;
  v20 = 0;
  v21 = 0LL;
  v193 = 1;
  v211 = 0LL;
  v22 = 0LL;
  SpinLock = 0LL;
  v207 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v222 = 1;
  v210 = a7;
  v226 = a17;
  v217 = a17;
  v24 = LockArray_high + 1;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v235 = 0LL;
  v205 = 0;
  v197 = 0;
  v26 = v25 - 1;
  EndpointHandle = 0LL;
  if ( v24 < v25 )
    v26 = v24;
  v196 = 0;
  v201 = 0LL;
  v27 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v194 = a11;
  v202 = a15;
  v209 = 0LL;
  v28 = *(_QWORD *)(v27 + 8 * v26);
  if ( !*(_BYTE *)(v28 + 112) )
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, *(_QWORD *)(v27 + 8 * v26));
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
      v142 = WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v142 )
      {
        WfpReportError(v142, "WfpAllocateFromPerProcessorLookasideList");
        v109 = a2;
        v193 = 0;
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
  if ( v195 != 258
    || !v21
    || !(unsigned int)IPSecIsInboundContextTunnel(v21)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    goto LABEL_11;
  }
  v144 = *(_DWORD *)(v21 + 480);
  if ( v144 != 4 && v144 != 41 )
  {
    v145 = WfpReportSysErrorAsNtStatus(v143, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
    v35 = v145;
    if ( v145 )
    {
      memset(v270, 0, sizeof(v270));
      IPsecFillPkt5Tuple((_DWORD)Buf1, a2, v191, v192, *(__int64 *)v203, (__int64)Buf1, (__int64)v270);
      IPSecFireDiagEvent((unsigned int)v270, 0, 0, 1, 0, v35, a15);
    }
LABEL_11:
    v38 = v195;
    goto LABEL_12;
  }
  v38 = *(_DWORD *)(v21 + 480);
  v195 = v144;
LABEL_12:
  if ( v35 < 0 )
  {
    v109 = a2;
    v193 = 0;
    goto LABEL_190;
  }
  if ( gPortDbg && (v191 == 0xFFFF || v192 == 0xFFFF) )
    __debugbreak();
  v39 = 0;
  v204 = 0;
  if ( *(_DWORD *)(*(_QWORD *)v203 + 24LL) == 3
    && v38 == 17
    && (v40 = __ROL2__(v191, 8),
        v36 = (unsigned __int64)v40 >> 5,
        v41 = v40 & 0x1F,
        v42 = ExemptUDPPortRangeMap[v36],
        _bittest(&v42, v41)) )
  {
    v204 = 1;
  }
  else
  {
    if ( !a15 )
      goto LABEL_22;
    v218 = 0;
    v219 = 0;
    v204 = 0;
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
            v212 = 0;
            v213 = 0;
            WfpAcquireFastReadLock(SAForTLShimEpoch + 984, &v212);
            v147 = *(_WORD *)(SAForTLShimEpoch + 992);
            v148 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v149 = SAForTLShimEpoch + 984;
            v150 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v151 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastReadLock(v149, &v212);
            if ( !v148 || !v151 || !(unsigned int)KfdGetLayerCacheEpoch(v147, &v218) )
              goto LABEL_323;
            if ( v148 != v218 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                  v148,
                  v218);
              }
              goto LABEL_315;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(v150, &v219) )
            {
              if ( v151 != v219 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_1bac83cd02b5344eeacb0828e7abbddc_Traceguids,
                    v151,
                    v219);
                  v17 = v202;
                  v18 = v194;
                  v22 = 0LL;
                  v204 = 0;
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
                            v204 = v39;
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
                        v153 = KfdIsLayerEmpty(54LL);
                        if ( v153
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
                v17 = v202;
                v18 = v194;
                v22 = 0LL;
                v204 = 0;
                goto LABEL_22;
              }
              v22 = v201;
              v39 = 1;
              v204 = 1;
            }
            else
            {
LABEL_323:
              v22 = 0LL;
            }
            v17 = v202;
            v18 = v194;
          }
        }
      }
    }
    if ( !v39 )
      goto LABEL_22;
  }
LABEL_304:
  if ( (*(_BYTE *)(v208 + 16) & 0x10) == 0 )
    goto LABEL_305;
LABEL_26:
  v36 = (unsigned __int64)v210;
  v199 = 0;
  if ( v210[6][5] == 131 )
  {
    if ( !v17 )
      goto LABEL_80;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v210, (__int64)v210, v17);
LABEL_357:
    v199 = ProfileIdFromPacketInbound;
    goto LABEL_80;
  }
  if ( !v17 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v210 + 14);
    goto LABEL_357;
  }
  v45 = *(_DWORD *)(v17 + 272);
  v46 = 0;
  v199 = 0;
  v47 = 0;
  v48 = 0;
  if ( !v45 )
  {
LABEL_77:
    v199 = v46;
    goto LABEL_78;
  }
  ThreadObjectCompartmentId = **v210;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v50 = KfRaiseIrql(2u);
  memset(&v253, 0, sizeof(v253));
  _InterlockedIncrement(&dword_1C01FE7F8);
  if ( !KeTestSpinLock(&qword_1C01FE7F0) )
  {
    _InterlockedDecrement(&dword_1C01FE7F8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FE7F0, &v253);
    _InterlockedIncrement(&dword_1C01FE7F8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v253);
  }
  v51 = (_QWORD **)(qword_1C01FE7E8 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FE7E4 - 1)));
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
  _InterlockedDecrement(&dword_1C01FE7F8);
  KeLowerIrql(v50);
  if ( !v53 )
    goto LABEL_51;
  v54 = KfRaiseIrql(2u);
  memset(&v254, 0, sizeof(v254));
  _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
  if ( !KeTestSpinLock(v53 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v254);
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v254);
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
  v199 = *((_DWORD *)v56 + 14);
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
  v57 = **v210;
  if ( !v57 )
    v57 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v58 = KfRaiseIrql(2u);
  memset(&v255, 0, sizeof(v255));
  _InterlockedIncrement(dword_1C01F8D88);
  if ( !KeTestSpinLock(&qword_1C01F8D80) )
  {
    _InterlockedDecrement(dword_1C01F8D88);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8D80, &v255);
    _InterlockedIncrement(dword_1C01F8D88);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v255);
  }
  v59 = (_QWORD **)(qword_1C01F8D78 + 16LL * (v57 & (unsigned int)(dword_1C01F8D74 - 1)));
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
  _InterlockedDecrement(dword_1C01F8D88);
  KeLowerIrql(v58);
  if ( !v61 )
    goto LABEL_349;
  v62 = KfRaiseIrql(2u);
  memset(&v256, 0, sizeof(v256));
  _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
  if ( !KeTestSpinLock(v61 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v256);
    _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v256);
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
      v18 = v194;
      v36 = (unsigned __int64)v210;
      goto LABEL_78;
    }
  }
  else if ( v48 )
  {
    v18 = v194;
    v36 = (unsigned __int64)v210;
    v199 = v46;
LABEL_353:
    if ( !v48 )
      v199 = *(_DWORD *)(v36 + 56);
    goto LABEL_79;
  }
  v18 = v194;
  if ( v199 >= v46 )
  {
    v36 = (unsigned __int64)v210;
    goto LABEL_77;
  }
  v36 = (unsigned __int64)v210;
LABEL_78:
  if ( !v47 )
    goto LABEL_353;
LABEL_79:
  v17 = v202;
  v22 = v201;
LABEL_80:
  v65 = v217;
  if ( v217 && (v217[4] & 0x10) != 0 )
  {
    v141 = WfpPreprocessInboundTransportIndication(v17, v195, v18, v276, (__int64)&v200, (__int64)&v191, (__int64)&v192);
    v201 = v141;
    v22 = v141;
    if ( v141 )
    {
      v17 = v141;
      v202 = v141;
      goto LABEL_82;
    }
    v193 = 0;
LABEL_305:
    v20 = v197;
    v109 = a2;
    goto LABEL_190;
  }
LABEL_82:
  v66 = *(_QWORD *)v203;
  v67 = v200;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v203 + 24LL) - 1) > 1 && !v22 )
  {
    v68 = v200 + v276;
    NetioRetreatNetBufferList(v17, (unsigned int)(v200 + v276), 0LL);
    LOBYTE(v69) = 1;
    v70 = NetioAllocateAndReferenceCloneNetBufferListEx(v17, WfpShimCloneNblComplete, 0LL, v69);
    v201 = v70;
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
      v20 = v197;
      v109 = a2;
      v193 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v203;
    v17 = v22;
    v202 = v22;
  }
  v72 = v208;
  if ( (*(_BYTE *)(v208 + 16) & 0x10) != 0 && v65 && (v65[4] & 0x10) != 0 )
  {
    v109 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v65, v208, v17, v276, v67, (__int64)&v193);
    v20 = v197;
    goto LABEL_190;
  }
  if ( v204 )
    goto LABEL_305;
  if ( v65 && (v65[4] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext(v65, v36) )
    {
      v20 = v197;
      v109 = a2;
      v193 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v203;
  }
  v73 = v195;
  v74 = 418049;
  v75 = *(_DWORD *)(v72 + 40);
  v76 = *(_DWORD *)(v66 + 24);
  if ( v195 == 6 && (!v65 || (v65[4] & 0x10) == 0) )
    goto LABEL_105;
  if ( v65 && (*(_DWORD *)(v17 + 136) & 0x100000) != 0 && (v65[4] & 0x10) != 0 )
    v205 = 1;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v195 != 1 )
      goto LABEL_103;
  }
  else if ( v195 != 58 || a2 != 23 )
  {
    goto LABEL_103;
  }
  v133 = a16;
  v134 = v202;
  v135 = 0;
  if ( !a16 )
  {
    v135 = 1;
    NetioRetreatNetBufferList(v202, 8LL, 0LL);
    v133 = 0LL;
    LODWORD(v66) = v203[0];
    v74 = 418049;
  }
  v136 = *(struct _NET_BUFFER **)(v134 + 8);
  v137 = (unsigned __int8 *)v133;
  Storage = 0LL;
  v138 = 1;
  v271 = 0LL;
  if ( v133 )
    goto LABEL_257;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v136->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_373;
    }
  }
  else if ( v136->DataLength >= 8 )
  {
    p_Storage = &v271;
LABEL_373:
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v136, 8u, p_Storage, 4u, 0);
    LODWORD(v66) = v203[0];
    v137 = DataBuffer;
    if ( !DataBuffer )
      goto LABEL_261;
    v74 = 418049;
LABEL_257:
    v139 = *v137;
    if ( a2 == 2 )
    {
      if ( (((_BYTE)v139 - 3) & 0xF6) == 0 )
        goto LABEL_260;
      v138 = 0;
      if ( (unsigned __int8)v139 > 0x12u || !_bittest(&v74, v139) )
        goto LABEL_260;
    }
    else
    {
      if ( (unsigned __int8)(v139 - 1) <= 3u )
        goto LABEL_260;
      v138 = 0;
      if ( (unsigned __int8)(v139 + 0x80) > 1u )
        goto LABEL_260;
    }
    LODWORD(v207) = *((_DWORD *)v137 + 1);
LABEL_260:
    BYTE4(v207) = v139;
    BYTE5(v207) = v137[1];
LABEL_261:
    v77 = a2;
  }
  if ( v135 )
  {
    NetioAdvanceNetBufferList(v134, 8LL);
    v77 = a2;
    LODWORD(v66) = v203[0];
  }
  v110 = v138 == 0;
  v73 = v195;
  if ( !v110 )
  {
    v78 = 1;
    v205 = 1;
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
      v191,
      (__int64)Buf1,
      v192,
      a9,
      (__int64)&v207,
      v76,
      0,
      v75,
      0LL,
      (__int64)&v209);
    LODWORD(v66) = v203[0];
LABEL_105:
    v78 = v205;
    goto LABEL_106;
  }
  v78 = 1;
  v205 = 1;
LABEL_106:
  v235 = v209;
  WfpUpdateConnectionContext(
    a2,
    v73,
    v66,
    v191,
    Buf1,
    v192,
    (__int64)v65,
    (__int64)&v209,
    (PKSPIN_LOCK)ListEntry,
    (__int64)&SpinLock);
  if ( v65 )
  {
    if ( *((_DWORD *)v65 + 6) == 6 )
    {
      v157 = *((_DWORD *)v65 + 8);
      if ( (v157 & 0x10) == 0 )
      {
        if ( (v157 & 0x1000) == 0 )
        {
          memset(&v257, 0, sizeof(v257));
          KeAcquireInStackQueuedSpinLock(v65, &v257);
          while ( *((_DWORD *)v65 + 2) )
            ;
          _m_prefetchw(v65 + 4);
          v158 = *((_DWORD *)v65 + 8);
          do
          {
            v159 = v158;
            v158 = _InterlockedCompareExchange((volatile signed __int32 *)v65 + 8, v158 | 0x1000, v158);
          }
          while ( v159 != v158 );
          v65 = v217;
          if ( (v158 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, v73, 0, 0, 0, 0LL, (__int64)(v217 + 41));
          KeReleaseInStackQueuedSpinLock(&v257);
        }
        v79 = (__int64)(v65 + 41);
        goto LABEL_110;
      }
    }
    if ( v209 )
    {
      v79 = v209 + 328;
LABEL_110:
      v211 = v79;
    }
  }
  v17 = v202;
  v80 = 14;
  if ( a2 == 2 )
    LOWORD(v80) = 12;
  v194 = v80;
  if ( (*(_DWORD *)(v202 + 136) & 0x2000000) != 0 )
  {
    v222 = 0;
    if ( (v19 & 8) != 0 )
    {
      v193 = 0;
      v20 = v80;
      v109 = a2;
      goto LABEL_189;
    }
  }
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v65 && (v65[4] & 0x40000000) != 0 )
  {
    v193 = 0;
    v20 = v80;
LABEL_409:
    v109 = a2;
    goto LABEL_189;
  }
  if ( v78 )
    goto LABEL_128;
  v225 = 0LL;
  v220 = 0;
  if ( v73 == 6 )
  {
    if ( !SpinLock )
      goto LABEL_128;
    if ( (SpinLock[4] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, v36, &v225);
      v82 = v225;
      if ( v225 )
        goto LABEL_124;
      goto LABEL_224;
    }
  }
  v81 = SpinLock;
  if ( *((_BYTE *)SpinLock + 626) )
    goto LABEL_224;
  if ( *((_DWORD *)SpinLock + 6) != 6 || (v160 = *((_DWORD *)SpinLock + 8), (v160 & 0x10) != 0) )
  {
    v81 = SpinLock;
  }
  else if ( (v160 & 0x1000) == 0 )
  {
    goto LABEL_224;
  }
  v82 = v81 + 41;
  v225 = v82;
  if ( !v82 )
  {
LABEL_224:
    v84 = 1;
    v85 = 1;
    v196 = 1;
    goto LABEL_130;
  }
LABEL_124:
  v83 = *((_WORD *)v82 + 36);
  if ( ((v83 - 44) & 0xFFF9) != 0 )
    goto LABEL_224;
  KfdGetLayerCacheEpoch(v83, &v220);
  if ( !(unsigned int)KfdIsLayerEmpty(v83) && v220 != *((_DWORD *)v82 + 12) )
    goto LABEL_224;
  v78 = v205;
LABEL_128:
  v84 = 0;
  if ( v78 )
    goto LABEL_152;
  v85 = v196;
LABEL_130:
  if ( !SpinLock )
    goto LABEL_148;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v84 = 1;
    v196 = v85 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
    v65 = v217;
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
      v221 = 0;
      KfdGetLayerPreclassifyEpoch(v87, &v221);
      if ( v221 != *((_DWORD *)v86 + (v87 - 82) % 4 + 96) )
        break;
      if ( ++v87 > v88 )
        goto LABEL_139;
    }
    v196 |= 0x8000u;
    v84 = 1;
  }
LABEL_139:
  v89 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  if ( (SpinLock[4] & 0x100000) != 0 )
    goto LABEL_148;
  v216[0] = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v211 + 72), v216) )
    goto LABEL_148;
  v90 = 0;
  v91 = v216[0];
  memset(&v258, 0, sizeof(v258));
  v92 = v210[2];
  if ( (v89[37] & 1) == 0 )
  {
LABEL_230:
    v84 = 1;
    v17 = v202;
    v93 = v196 | 2;
    v196 |= 2u;
    goto LABEL_149;
  }
  if ( *((_DWORD *)v89 + 76) == v216[0]
    && (unsigned int *)v89[34] == v92
    && *((_BYTE *)v89 + 288)
    && *((_DWORD *)v89 + 76) == v216[0] )
  {
    goto LABEL_147;
  }
  KeAcquireInStackQueuedSpinLock(v89, &v258);
  while ( *((_DWORD *)v89 + 2) )
    ;
  if ( *((_DWORD *)v89 + 76) == v91 )
  {
    if ( (unsigned int *)v89[34] != v92 )
    {
      v161 = (_QWORD *)v89[35];
      if ( !v161 )
        goto LABEL_228;
      while ( (unsigned int *)*(v161 - 1) != v92 )
      {
        v161 = (_QWORD *)*v161;
        if ( !v161 )
          goto LABEL_228;
      }
    }
    v90 = *((_BYTE *)v89 + 288) != 0;
  }
LABEL_228:
  KeReleaseInStackQueuedSpinLock(&v258);
  if ( !v90 )
  {
    v65 = v217;
    goto LABEL_230;
  }
LABEL_147:
  v65 = v217;
  v17 = v202;
LABEL_148:
  v93 = v196;
LABEL_149:
  if ( v209 && (*(_BYTE *)(v209 + 500) & 4) != 0 )
  {
    v84 = 1;
    v196 = v93 | 0x100;
  }
LABEL_152:
  if ( !SpinLock )
    goto LABEL_154;
  if ( !SpinLock[39] )
    goto LABEL_154;
  v162 = v194;
  v229 = TlShimLookupLayerCache(SpinLock, (unsigned __int16)v194, v199);
  v163 = v229;
  if ( !v229 )
    goto LABEL_154;
  KfdGetLayerCacheEpoch(v162, v211 + 16);
  if ( *(_DWORD *)(v211 + 16) != *(_DWORD *)(v163 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v163);
    TlShimReleaseLayerCache(&v229);
LABEL_154:
    v94 = v200;
    goto LABEL_155;
  }
  v94 = v200;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)SpinLock,
                           a2,
                           v163,
                           v195,
                           v191,
                           v192,
                           v208,
                           0LL,
                           v200,
                           v84,
                           0,
                           (__int64)&v193) )
  {
    TlShimPurgeLayerCache(SpinLock, v163);
    TlShimReleaseLayerCache(&v229);
LABEL_155:
    v95 = v211;
    if ( (*(_DWORD *)(v17 + 136) & 0x2000000) != 0 )
    {
      v97 = 0;
      goto LABEL_158;
    }
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v194) )
    {
      v97 = 0;
      goto LABEL_158;
    }
    if ( v95 )
    {
      v165 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v194, v95 + 16);
      v97 = v165;
      if ( !v165 )
      {
LABEL_158:
        *(_DWORD *)(v17 + 136) |= 0x2000000u;
        if ( !v97 )
        {
          v98 = v195;
          goto LABEL_160;
        }
        v231 = 0LL;
        v230 = 0LL;
        if ( !WfpShimGetStorageForClassifyValues(&v231, &v230, 0LL, 0LL) )
        {
          v193 = 0;
          goto LABEL_408;
        }
        v166 = v230;
        memset(v230, 0, 0x290uLL);
        *v166 |= 4u;
        v166[10] = v276;
        *v166 |= 0x400u;
        v166[11] = v94;
        if ( v65 )
        {
          if ( v209 || *((_DWORD *)v65 + 6) == 6 && (v65[4] & 0x10) == 0 )
          {
            *v166 |= 0x40u;
            v166[1] |= 1u;
          }
          if ( *((_DWORD *)v65 + 172) == 1 )
            v166[1] |= 0x80000u;
        }
        *v166 |= 0x880u;
        v167 = *(_QWORD *)v203;
        v168 = v208;
        v166[20] = ***(_DWORD ***)(*(_QWORD *)v203 + 8LL);
        v166[70] = *(_DWORD *)(v168 + 20);
        *((_QWORD *)v166 + 50) = *(_QWORD *)(*(_QWORD *)(v168 + 56) + 16LL);
        v169 = a9 != 0;
        if ( v84 == 1 )
        {
          v169 |= 0x100u;
          *v166 |= 0x400000u;
        }
        if ( v65 && (v65[4] & 0x10) != 0 )
          v169 |= 0x10u;
        v170 = EndpointHandle;
        if ( EndpointHandle )
        {
          *v166 |= 0x8000u;
          *((_QWORD *)v166 + 14) = v170;
        }
        v98 = v195;
        if ( a2 == 2 )
        {
          if ( v195 == 1 && BYTE4(v207) <= 0x12u )
          {
            v171 = 418049;
            if ( _bittest(&v171, BYTE4(v207)) )
            {
LABEL_441:
              *v166 |= 0x8000000u;
              v166[50] = v207;
            }
          }
        }
        else if ( a2 == 23 && v195 == 58 && (unsigned __int8)(BYTE4(v207) + 0x80) <= 1u )
        {
          goto LABEL_441;
        }
        if ( v65 )
        {
          v232 = 0LL;
          if ( !v209 || (unsigned __int8)(*(_BYTE *)(v209 + 626) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow(v65, v209, &v232) )
            {
              *v166 |= 2u;
              *((_QWORD *)v166 + 4) = v232;
              KfdAleReleaseFlowHandleForFlow(v65);
            }
            v167 = *(_QWORD *)v203;
          }
          v172 = v209;
          if ( v209 )
          {
            v173 = *(_BYTE *)(v209 + 501);
            if ( v173 == 1 )
            {
              v166[1] |= 0x40u;
              v173 = *(_BYTE *)(v172 + 501);
            }
            if ( v173 == 2 )
              v166[1] |= 0x80u;
          }
        }
        v189 = v169;
        v174 = v194;
        LOWORD(AlignOffset) = v192;
        v193 = ProcessInboundTransportLayerClassify(
                 (unsigned __int16)v194,
                 SpinLock,
                 v98,
                 v191,
                 AlignOffset,
                 &v207,
                 v167,
                 Buf1,
                 v199,
                 *((_DWORD *)v210 + 2),
                 a8,
                 v210[6][5],
                 v210[6][6],
                 v231,
                 v166,
                 v17,
                 v211,
                 v189);
        v175 = v193;
        WfpShimReturnStorageForClassifyValues(&v231, (_SLIST_ENTRY **)&v230, 0LL, 0LL);
        if ( (unsigned int)IsActionDrop(v175, v176) )
        {
          v20 = v174;
          *(_BYTE *)(v208 + 17) = v19 | 8;
          goto LABEL_409;
        }
        goto LABEL_160;
      }
    }
    else
    {
      v97 = 1;
    }
    EndpointHandle = WfpAleQueryEndpointHandle(v226, v96);
    goto LABEL_158;
  }
  *(_DWORD *)(v17 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache(&v229);
  if ( (unsigned int)IsActionDrop(v193, v164) )
  {
LABEL_407:
    *(_BYTE *)(v208 + 17) = v19 | 8;
LABEL_408:
    v20 = v194;
    goto LABEL_409;
  }
  v98 = v195;
LABEL_160:
  v99 = SpinLock;
  v237 = 0;
  v100 = 0;
  v238 = 0;
  v242 = 0LL;
  v246 = 0;
  v248 = 0LL;
  v249 = 0;
  v251 = 0LL;
  v252 = 0;
  v273 = 0LL;
  v275 = 0LL;
  v274 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v193 = 1;
    goto LABEL_171;
  }
  v240 = v99;
  v237 = 0;
  v238 = 0;
  v242 = 0LL;
  v246 = 0;
  v248 = 0LL;
  v249 = 0;
  v251 = 0LL;
  v252 = 0;
  v250 = 1;
  v241 = v208;
  v247 = v98;
  v239 = *(_QWORD *)(v208 + 8);
  v236 = 78;
  v243 = a2;
  v244 = v191;
  v245 = v192;
  if ( v99 )
  {
    if ( *((_DWORD *)v99 + 6) != 6 || (v99[4] & 0x10) != 0 )
      v99 = (PKSPIN_LOCK)v99[63];
    if ( v99 && *((_DWORD *)v99 + 172) == 1 )
      v250 = 3;
  }
  v101 = KfdClassify2(&v236, &v273);
  if ( !v101 )
  {
    if ( (_DWORD)v273 == 4097 )
      v100 = 2 * (BYTE12(v274) & 1);
    else
      v100 = 1;
  }
  v36 = 0LL;
  memset(&v259, 0, sizeof(v259));
  if ( v101 < 0 || (_DWORD)v273 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &v259);
    memset(&dword_1C0205088, 0, 0x330uLL);
    dword_1C0205088 = 1;
    qword_1C02051A0 = v274 & 0xFFFFFFFFFFFFLL;
    qword_1C0205190 = v236;
    word_1C02051E0 = 16;
    dword_1C02051A8 = 5152;
    byte_1C0205348 = 1;
    if ( v236 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v236, &dword_1C0205088);
    }
    else if ( v236 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v236, &dword_1C0205088);
    }
    KfdAuditEvent(&dword_1C0205088);
    KfdDiagnoseEvent(&dword_1C0205088);
    if ( gWfpPerProContext )
    {
      v177 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v177 == 4 )
        **v177 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v259);
  }
  v193 = v100;
  if ( v100 != 1 )
    goto LABEL_407;
LABEL_171:
  if ( v205 )
  {
    v109 = a2;
  }
  else
  {
    v102 = EndpointHandle;
    if ( !EndpointHandle )
    {
      v103 = v226;
      if ( v226 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        v104 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
        v105 = (char *)endpointHandleTable + v104;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v104 + 64), &LockHandle);
        v106 = 0;
        if ( *((int *)v105 + 18) >= 0 )
        {
          v107 = v105 + 128;
          do
          {
            while ( *v107 )
              ;
            ++v106;
            v107 += 16;
          }
          while ( v106 <= *((_DWORD *)v105 + 18) );
        }
        if ( !_InterlockedCompareExchange64(
                (volatile signed __int64 *)v103 + 68,
                *(_QWORD *)((char *)endpointHandleTable + v104 + 424),
                0LL) )
        {
          *(_QWORD *)((char *)endpointHandleTable + v104 + 424) += *(unsigned int *)endpointHandleTable;
          v103[67] = v103[68];
          WfpHashtableInsert((char *)endpointHandleTable + v104 + 384, v103 + 65);
          WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v104 + 384));
          EndpointHandle = (__int64)(v103 + 13);
          WfpAleIncrementWaitRefEx(v103 + 13, 1LL);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        v102 = v103[68];
        v65 = v217;
      }
      else
      {
        v102 = 0LL;
      }
    }
    if ( v98 != 6 || v65 && (v65[4] & 0x10) != 0 )
    {
      v108 = SpinLock;
      v109 = a2;
      v267 = 0LL;
      v234 = v65;
      v268 = 0LL;
      v228 = 0;
      v269 = 0LL;
      v110 = *((_BYTE *)SpinLock + 626) == 2;
      v266 = v102;
      if ( v110 )
        v108 = 0LL;
      v233 = v108;
      v111 = ProcessALEForTransportPacket(
               (unsigned int)&v234,
               v98,
               a2,
               v191,
               v192,
               (__int64)&v207,
               (__int64)&v228,
               *(__int64 *)v203,
               (__int64)Buf1,
               v208,
               0LL,
               0LL,
               v17,
               a16,
               1,
               a9,
               1,
               v276,
               v200,
               a8,
               *((_DWORD *)SpinLock + 66),
               (__int64)SpinLock,
               (__int64)&v266,
               v196,
               (__int64)&v233,
               (__int64)&v211);
      v112 = SpinLock;
      if ( v233 )
        v112 = v233;
      SpinLock = v112;
      if ( v111 == 1 )
      {
        v36 = *((unsigned int *)v234 + 8);
        if ( (v36 & 0x10) == 0 && (v112[21] & 1) == 0 )
          *(_DWORD *)(v17 + 136) |= 0x100000u;
      }
      v193 = v111;
      if ( v111 != 1 )
      {
        v20 = v194;
LABEL_189:
        v22 = v201;
        goto LABEL_190;
      }
    }
    else
    {
      v178 = v192;
      v179 = v200;
      v262 = v102;
      v180 = 41;
      if ( a2 == 2 )
        v180 = 0;
      v181 = v191;
      v263 = 0LL;
      v264 = 0LL;
      v265 = 0LL;
      v182 = ProcessAleForTcpFastPath(
               (_DWORD)v65,
               v180,
               a2,
               v203[0],
               (__int64)Buf1,
               v191,
               v192,
               0,
               0,
               v276,
               v200,
               (__int64)v210,
               a8,
               0LL,
               v17,
               (__int64)&v262,
               v196,
               a9,
               (__int64)&v211);
      v193 = v182;
      if ( !v65 || (unsigned int)IsActionDrop(v182, v183) )
      {
        v109 = a2;
      }
      else
      {
        v184 = v178;
        v109 = a2;
        v193 = WfpTlShimInspectStreamPacket((_DWORD)v226, a2, v181, v184, v208, 0LL, v179);
      }
      v20 = v194;
      if ( (unsigned int)IsActionDrop(v193, v183) )
        goto LABEL_189;
    }
  }
  v20 = v194;
  if ( !SpinLock )
    goto LABEL_189;
  v22 = v201;
  if ( (SpinLock[4] & 0x100000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x400000u);
LABEL_190:
  if ( v211 )
  {
    if ( v193 == 1 )
    {
      v128 = *(_DWORD *)(v211 + 16);
      v129 = *(_DWORD *)(v211 + 48);
      v130 = *(unsigned __int16 *)(v211 + 72);
      v131 = (_QWORD *)WfpNblInfoGet(v17);
      if ( v131 )
      {
        if ( v131 != MmBadPointer )
        {
          v36 = v131[3];
          if ( v36 )
          {
            v185 = IPsecGetSAForTLShimEpoch(v17, v36, 0LL);
            v186 = v185;
            if ( v185 )
            {
              v214 = 0;
              v215 = 0;
              WfpAcquireFastWriteLock(v185 + 984, &v214);
              *(_WORD *)(v186 + 992) = v130;
              *(_DWORD *)(v186 + 996) = v129;
              *(_WORD *)(v186 + 1000) = v20;
              *(_DWORD *)(v186 + 1004) = v128;
              WfpReleaseFastWriteLock(v186 + 984, &v214);
              v36 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v187, v186, v130, v129, v20, v128);
              }
              v109 = a2;
            }
            v17 = v202;
          }
        }
      }
    }
  }
  v113 = v195;
  v114 = *(_QWORD *)v203;
  if ( v193 == 1 && v222 )
  {
    v132 = 41;
    if ( v109 == 2 )
      v132 = 0;
    v193 = IpSecTlPacketsInProcessing(v132, v203[0], (_DWORD)Buf1, v195, v191, v192, (__int64)SpinLock, a9, v17);
  }
  if ( v209 && *(_BYTE *)(v209 + 626) == 1 && v235 )
    WfpAleDecrementWaitRef(v235 + 104);
  v115 = SpinLock;
  v223 = 0;
  if ( SpinLock && (v113 != 6 || (SpinLock[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)SpinLock + 626) == 1 )
    {
      v140 = 48;
      if ( a2 != 2 )
        v140 = 50;
      KfdGetLayerCacheEpoch(v140, &v223);
      if ( *((_DWORD *)v115 + 42) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                v226,
                a2,
                v113,
                (__int64)v210,
                v114,
                v191,
                (_SLIST_ENTRY *)Buf1,
                v192,
                a9,
                (__int64)&v207,
                v140,
                v223,
                0,
                0LL,
                v17,
                (__int64)v115,
                0,
                0,
                1,
                0,
                0LL,
                (PSLIST_ENTRY *)&SpinLock,
                0LL) )
          *((_BYTE *)SpinLock + 625) = 1;
        if ( v115[27] )
        {
          memset(&v261, 0, sizeof(v261));
          KeAcquireInStackQueuedSpinLock(v115, &v261);
          while ( *((_DWORD *)v115 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v115 + 27);
          KeReleaseInStackQueuedSpinLock(&v261);
        }
      }
    }
    v116 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 626) == 2 )
      {
        v127 = SpinLock[28];
        if ( v127 )
        {
          if ( *(_BYTE *)(v127 + 72) )
          {
            WfpAleReleasePeerInformation((PSLIST_ENTRY)v127);
          }
          else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v127 + 24), 0xFFFFFFFF) == 1 )
          {
            WfpAlepFreePeerInformation((PSLIST_ENTRY)v127);
          }
          v116[28] = 0LL;
        }
        if ( v116[27] )
        {
          WfpAlepFreePeerTokenInformation(v116 + 27);
          v116[27] = 0LL;
        }
      }
      if ( !*((_BYTE *)v116 + 626) )
      {
        Buf1 = v116 + 13;
        v117 = *((_BYTE *)v116 + 108);
        do
        {
          v36 = *(unsigned int *)Buf1;
          v118 = *(_DWORD *)Buf1 & 3 | (4 * (*(_DWORD *)Buf1 >> 2) - 4);
          if ( v117 && v118 < 4 )
            v118 |= 2u;
        }
        while ( (_DWORD)v36 != _InterlockedCompareExchange((volatile signed __int32 *)Buf1, v118, v36) );
        if ( v118 < 4 && (v118 & 3) != 1 )
          (*((void (__fastcall **)(_QWORD))Buf1 + 2))(*((_QWORD *)Buf1 + 1));
      }
    }
    SpinLock = 0LL;
  }
  if ( v17 )
    *(_DWORD *)(v17 + 136) &= ~0x800000u;
  if ( v22 )
  {
    v119 = *(_DWORD *)(v22 + 136);
    v120 = v208;
    if ( (v119 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v208 + 8) + 136LL) |= 0x2000000u;
      v119 = *(_DWORD *)(v22 + 136);
    }
    if ( (v119 & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v120 + 8) + 136LL) |= 0x100000u;
      v119 = *(_DWORD *)(v22 + 136);
    }
    LOBYTE(v36) = 1;
    *(_DWORD *)(v22 + 136) = v119 & 0xFF7FFFFF;
    NetioDereferenceNetBufferList(v22, v36);
    if ( v193 == 2 )
      v193 = 0;
  }
  v121 = ListEntry;
  if ( ListEntry )
  {
    v122 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v123 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
    v124 = (unsigned int)(*(_DWORD *)gRemoteEndpointLookasideList - 1);
    if ( v122 < *(_DWORD *)gRemoteEndpointLookasideList )
      v124 = v122;
    v125 = *(_QWORD *)(v123 + 8 * v124);
    if ( !*(_BYTE *)(v125 + 112) )
      PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, *(_QWORD *)(v123 + 8 * v124));
    ++*(_DWORD *)(v125 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v125) < *(_WORD *)(v125 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v125, v121);
    }
    else
    {
      ++*(_DWORD *)(v125 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v125 + 56))(v121, v125);
    }
  }
  return v193;
}
