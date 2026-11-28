/*
 * XREFs of WfpProcessInTransportStackIndication @ 0x1C003AF20
 * Callers:
 *     InetInspectReceiveDatagram @ 0x1C003F1F0 (InetInspectReceiveDatagram.c)
 *     IppInspectLocalDatagramsIn @ 0x1C006E540 (IppInspectLocalDatagramsIn.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0003410 (WfpAcquireFastWriteLock.c)
 *     WfpAlepFreePeerInformation @ 0x1C0003AD8 (WfpAlepFreePeerInformation.c)
 *     WfpReleaseFastWriteLock @ 0x1C0003CC0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1C000678C (WfpAcquireFastReadLock.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0008760 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0009974 (WfpShimGetStorageForClassifyValues.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0028C74 (WfpGetProfileIdFromPacketInbound.c)
 *     WfpUpdateConnectionContext @ 0x1C003DD8C (WfpUpdateConnectionContext.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003E190 (WfpAleMatchStatefulEndpoint.c)
 *     ProcessALEForTransportPacket @ 0x1C0041010 (ProcessALEForTransportPacket.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInitializeEpochContext @ 0x1C0046D90 (WfpAleInitializeEpochContext.c)
 *     WfpReportError @ 0x1C005C754 (WfpReportError.c)
 *     WfpAleDecrementWaitRef @ 0x1C005EB2C (WfpAleDecrementWaitRef.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068B88 (WfpAleInsertRemoteEndpoint.c)
 *     PplpLazyInitializeLookasideList @ 0x1C006B3E4 (PplpLazyInitializeLookasideList.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0078760 (IpSecTlPacketsInProcessing.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C007E998 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPreprocessInboundTransportIndication @ 0x1C008A22C (WfpPreprocessInboundTransportIndication.c)
 *     WfpRestructureHashtable @ 0x1C00907EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C009083C (WfpHashtableInsert.c)
 *     WfpAleQueryEndpointHandle @ 0x1C0090D6C (WfpAleQueryEndpointHandle.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_Dd @ 0x1C00F1680 (WPP_SF_Dd.c)
 *     IsActionDrop @ 0x1C01216AC (IsActionDrop.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121758 (ProcessAleForTcpFastPath.c)
 *     ProcessIcmpErrorClassify @ 0x1C0121C4C (ProcessIcmpErrorClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C0121E84 (ProcessInboundTransportLayerClassify.c)
 *     WfpAleGetEpochContext @ 0x1C0124F88 (WfpAleGetEpochContext.c)
 *     TlShimDirectClassify @ 0x1C0126E28 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C012748C (TlShimLookupLayerCache.c)
 *     TlShimPurgeLayerCache @ 0x1C0127AB4 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C0127B3C (TlShimReleaseLayerCache.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128A80 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012BC44 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012BCF8 (MarshalOutTransportLayerAuditV2.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C013DD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C013EBD8 (WfpAleReleasePeerInformation.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017E548 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecFillPkt5Tuple @ 0x1C017EB68 (IPsecFillPkt5Tuple.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1C01825CC (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x1C0182900 (WPP_SF_qdddd_ea_1C0182900.c)
 *     IPSecFireDiagEvent @ 0x1C0184108 (IPSecFireDiagEvent.c)
 *     IPSecIsInboundContextTunnel @ 0x1C0249270 (IPSecIsInboundContextTunnel.c)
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
  __int64 v35; // rdi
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
  unsigned __int8 v163; // al
  _DWORD *v164; // rdi
  __int64 v165; // rdx
  __int64 v166; // rcx
  int v167; // esi
  __int64 v168; // rax
  int v169; // r8d
  __int64 v170; // rax
  char v171; // cl
  unsigned __int16 v172; // si
  unsigned int v173; // edi
  _DWORD **v174; // rax
  unsigned __int16 v175; // bx
  int v176; // r14d
  int v177; // edx
  unsigned __int16 v178; // si
  unsigned int v179; // eax
  int v180; // r9d
  __int64 v181; // rax
  __int64 v182; // r15
  __int64 v183; // r8
  int AlignOffset; // [rsp+20h] [rbp-130h]
  int v185; // [rsp+88h] [rbp-C8h]
  unsigned __int16 v187; // [rsp+D8h] [rbp-78h] BYREF
  unsigned __int16 v188; // [rsp+E0h] [rbp-70h] BYREF
  unsigned int v189; // [rsp+E8h] [rbp-68h] BYREF
  int v190; // [rsp+ECh] [rbp-64h]
  int v191; // [rsp+F0h] [rbp-60h]
  int v192; // [rsp+F4h] [rbp-5Ch]
  unsigned __int16 v193; // [rsp+F8h] [rbp-58h]
  PKSPIN_LOCK SpinLock; // [rsp+100h] [rbp-50h] BYREF
  unsigned int v195; // [rsp+108h] [rbp-48h]
  int v196; // [rsp+110h] [rbp-40h] BYREF
  __int64 v197; // [rsp+118h] [rbp-38h]
  __int64 v198; // [rsp+120h] [rbp-30h]
  int v199[2]; // [rsp+128h] [rbp-28h]
  int v200; // [rsp+130h] [rbp-20h]
  int v201; // [rsp+134h] [rbp-1Ch]
  void *Buf1; // [rsp+138h] [rbp-18h]
  __int64 v203; // [rsp+140h] [rbp-10h] BYREF
  __int64 v204; // [rsp+148h] [rbp-8h]
  __int64 v205; // [rsp+150h] [rbp+0h] BYREF
  unsigned int **v206; // [rsp+158h] [rbp+8h]
  __int64 v207; // [rsp+160h] [rbp+10h] BYREF
  struct _LOCK_STATE_EX v208; // [rsp+168h] [rbp+18h] BYREF
  struct _LOCK_STATE_EX v209; // [rsp+16Ch] [rbp+1Ch] BYREF
  int v210[3]; // [rsp+174h] [rbp+24h] BYREF
  PKSPIN_LOCK v211; // [rsp+180h] [rbp+30h]
  int v212; // [rsp+188h] [rbp+38h] BYREF
  int v213; // [rsp+18Ch] [rbp+3Ch] BYREF
  int v214; // [rsp+190h] [rbp+40h] BYREF
  int v215; // [rsp+194h] [rbp+44h] BYREF
  int v216; // [rsp+198h] [rbp+48h]
  int v217; // [rsp+19Ch] [rbp+4Ch] BYREF
  __int64 EndpointHandle; // [rsp+1A0h] [rbp+50h]
  KSPIN_LOCK *v219; // [rsp+1A8h] [rbp+58h] BYREF
  KSPIN_LOCK *v220; // [rsp+1B0h] [rbp+60h]
  PSLIST_ENTRY ListEntry; // [rsp+1B8h] [rbp+68h]
  int v222; // [rsp+1C0h] [rbp+70h] BYREF
  __int64 v223; // [rsp+1C8h] [rbp+78h] BYREF
  void *v224; // [rsp+1D0h] [rbp+80h] BYREF
  _SLIST_ENTRY *v225; // [rsp+1D8h] [rbp+88h] BYREF
  __int64 v226; // [rsp+1E0h] [rbp+90h] BYREF
  KSPIN_LOCK *v227; // [rsp+1E8h] [rbp+98h] BYREF
  PKSPIN_LOCK v228; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v229; // [rsp+1F8h] [rbp+A8h]
  unsigned __int16 v230; // [rsp+200h] [rbp+B0h] BYREF
  int v231; // [rsp+202h] [rbp+B2h]
  __int16 v232; // [rsp+206h] [rbp+B6h]
  __int64 v233; // [rsp+208h] [rbp+B8h]
  PKSPIN_LOCK v234; // [rsp+210h] [rbp+C0h]
  __int64 v235; // [rsp+218h] [rbp+C8h]
  __int64 v236; // [rsp+220h] [rbp+D0h]
  unsigned __int16 v237; // [rsp+228h] [rbp+D8h]
  unsigned __int16 v238; // [rsp+22Ah] [rbp+DAh]
  unsigned __int16 v239; // [rsp+22Ch] [rbp+DCh]
  __int16 v240; // [rsp+22Eh] [rbp+DEh]
  unsigned int v241; // [rsp+230h] [rbp+E0h]
  __int64 v242; // [rsp+234h] [rbp+E4h]
  int v243; // [rsp+23Ch] [rbp+ECh]
  int v244; // [rsp+240h] [rbp+F0h]
  __int64 v245; // [rsp+244h] [rbp+F4h]
  int v246; // [rsp+24Ch] [rbp+FCh]
  struct _KLOCK_QUEUE_HANDLE v247; // [rsp+250h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v248; // [rsp+268h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v249; // [rsp+280h] [rbp+130h] BYREF
  struct _KLOCK_QUEUE_HANDLE v250; // [rsp+298h] [rbp+148h] BYREF
  struct _KLOCK_QUEUE_HANDLE v251; // [rsp+2B0h] [rbp+160h] BYREF
  struct _KLOCK_QUEUE_HANDLE v252; // [rsp+2C8h] [rbp+178h] BYREF
  struct _KLOCK_QUEUE_HANDLE v253; // [rsp+2E0h] [rbp+190h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+2F8h] [rbp+1A8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v255; // [rsp+310h] [rbp+1C0h] BYREF
  __int64 v256; // [rsp+328h] [rbp+1D8h] BYREF
  __int128 v257; // [rsp+330h] [rbp+1E0h]
  __int128 v258; // [rsp+340h] [rbp+1F0h]
  __int128 v259; // [rsp+350h] [rbp+200h]
  __int64 v260; // [rsp+360h] [rbp+210h] BYREF
  __int128 v261; // [rsp+368h] [rbp+218h]
  __int128 v262; // [rsp+378h] [rbp+228h]
  __int128 v263; // [rsp+388h] [rbp+238h]
  _BYTE v264[64]; // [rsp+3A0h] [rbp+250h] BYREF
  __int64 v265; // [rsp+3E0h] [rbp+290h] BYREF
  __int64 Storage; // [rsp+3E8h] [rbp+298h] BYREF
  __int128 v267; // [rsp+3F0h] [rbp+2A0h] BYREF
  __int128 v268; // [rsp+400h] [rbp+2B0h]
  __int64 v269; // [rsp+410h] [rbp+2C0h]
  int v270; // [rsp+4B8h] [rbp+368h]

  v270 = a10 - a12;
  v17 = a15;
  v18 = a11;
  v191 = a1;
  v19 = *(_BYTE *)(a13 + 17);
  *(_QWORD *)v199 = a5;
  v196 = a12;
  v188 = a4;
  Buf1 = a6;
  v187 = a3;
  v204 = a13;
  v20 = 0;
  v21 = 0LL;
  v189 = 1;
  v207 = 0LL;
  v22 = 0LL;
  SpinLock = 0LL;
  v203 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v216 = 1;
  v206 = a7;
  v220 = a17;
  v211 = a17;
  v24 = LockArray_high + 1;
  v25 = *(_DWORD *)gRemoteEndpointLookasideList;
  v229 = 0LL;
  v201 = 0;
  v193 = 0;
  v26 = v25 - 1;
  EndpointHandle = 0LL;
  if ( v24 < v25 )
    v26 = v24;
  v192 = 0;
  v197 = 0LL;
  v27 = *((_QWORD *)gRemoteEndpointLookasideList + 4);
  v190 = a11;
  v198 = a15;
  v205 = 0LL;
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
      v142 = WfpReportSysErrorAsNtStatus(v34, "WfpAllocateFromPerProcessorLookasideList", 3221225495LL);
      if ( v142 )
      {
        WfpReportError(v142, "WfpAllocateFromPerProcessorLookasideList");
        v109 = a2;
        v189 = 0;
        goto LABEL_190;
      }
      v29 = ListEntry;
    }
  }
  memset(v29, 0, 0x278uLL);
  LODWORD(v35) = 0;
  v37 = (_QWORD *)WfpNblInfoGet(a15);
  if ( v37 && v37 != MmBadPointer )
    v21 = v37[3];
  if ( v191 != 258
    || !v21
    || !(unsigned int)IPSecIsInboundContextTunnel(v21)
    || !(unsigned __int8)IPSecPacketIsContextRcvPass1(a15) )
  {
    goto LABEL_11;
  }
  v144 = *(_DWORD *)(v21 + 480);
  if ( v144 != 4 && v144 != 41 )
  {
    v35 = WfpReportSysErrorAsNtStatus(v143, "IPsecRestoreTransProtoForInboundPkt", 3224764421LL);
    if ( v35 )
    {
      memset(v264, 0, sizeof(v264));
      IPsecFillPkt5Tuple((_DWORD)Buf1, a2, v187, v188, *(__int64 *)v199, (__int64)Buf1, (__int64)v264);
      IPSecFireDiagEvent((unsigned int)v264, 0, 0, 1, 0, v35, a15);
    }
LABEL_11:
    v38 = v191;
    goto LABEL_12;
  }
  v38 = *(_DWORD *)(v21 + 480);
  v191 = v144;
LABEL_12:
  if ( (int)v35 < 0 )
  {
    v109 = a2;
    v189 = 0;
    goto LABEL_190;
  }
  if ( gPortDbg && (v187 == 0xFFFF || v188 == 0xFFFF) )
    __debugbreak();
  v39 = 0;
  v200 = 0;
  if ( *(_DWORD *)(*(_QWORD *)v199 + 24LL) == 3
    && v38 == 17
    && (v40 = __ROL2__(v187, 8),
        v36 = (unsigned __int64)v40 >> 5,
        v41 = v40 & 0x1F,
        v42 = ExemptUDPPortRangeMap[v36],
        _bittest(&v42, v41)) )
  {
    v200 = 1;
  }
  else
  {
    if ( !a15 )
      goto LABEL_22;
    v212 = 0;
    v213 = 0;
    v200 = 0;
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
            *(_WORD *)&v208.OldIrql = 0;
            v208.Flags = 0;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v208);
            v146 = *(_WORD *)(SAForTLShimEpoch + 992);
            v147 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v148 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
            v149 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v150 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            WfpReleaseFastWriteLock(v148, &v208);
            if ( !v147 || !v150 || !(unsigned int)KfdGetLayerCacheEpoch(v146, &v212) )
              goto LABEL_323;
            if ( v147 != v212 )
            {
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  10LL,
                  &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                  v147,
                  v212);
              }
              goto LABEL_315;
            }
            if ( (unsigned int)KfdGetLayerCacheEpoch(v149, &v213) )
            {
              if ( v150 != v213 )
              {
                if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                  && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                  && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
                {
                  WPP_SF_Dd(
                    *((_QWORD *)WPP_GLOBAL_Control + 3),
                    11LL,
                    &WPP_da3a1b77fda738d89e9283866d013282_Traceguids,
                    v150,
                    v213);
                  v17 = v198;
                  v18 = v190;
                  v22 = 0LL;
                  v200 = 0;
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
                            v200 = v39;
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
                v17 = v198;
                v18 = v190;
                v22 = 0LL;
                v200 = 0;
                goto LABEL_22;
              }
              v22 = v197;
              v39 = 1;
              v200 = 1;
            }
            else
            {
LABEL_323:
              v22 = 0LL;
            }
            v17 = v198;
            v18 = v190;
          }
        }
      }
    }
    if ( !v39 )
      goto LABEL_22;
  }
LABEL_304:
  if ( (*(_BYTE *)(v204 + 16) & 0x10) == 0 )
    goto LABEL_305;
LABEL_26:
  v36 = (unsigned __int64)v206;
  v195 = 0;
  if ( v206[6][5] == 131 )
  {
    if ( !v17 )
      goto LABEL_80;
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v206, (__int64)v206, v17);
LABEL_357:
    v195 = ProfileIdFromPacketInbound;
    goto LABEL_80;
  }
  if ( !v17 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v206 + 14);
    goto LABEL_357;
  }
  v45 = *(_DWORD *)(v17 + 272);
  v46 = 0;
  v195 = 0;
  v47 = 0;
  v48 = 0;
  if ( !v45 )
  {
LABEL_77:
    v195 = v46;
    goto LABEL_78;
  }
  ThreadObjectCompartmentId = **v206;
  if ( !ThreadObjectCompartmentId )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v50 = KfRaiseIrql(2u);
  memset(&v247, 0, sizeof(v247));
  _InterlockedIncrement(&dword_1C01FD780);
  if ( !KeTestSpinLock(&qword_1C01FD778) )
  {
    _InterlockedDecrement(&dword_1C01FD780);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01FD778, &v247);
    _InterlockedIncrement(&dword_1C01FD780);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v247);
  }
  v51 = (_QWORD **)(qword_1C01FD770 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C01FD76C - 1)));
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
  _InterlockedDecrement(&dword_1C01FD780);
  KeLowerIrql(v50);
  if ( !v53 )
    goto LABEL_51;
  v54 = KfRaiseIrql(2u);
  memset(&v248, 0, sizeof(v248));
  _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
  if ( !KeTestSpinLock(v53 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v53 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v53 + 18, &v248);
    _InterlockedIncrement((volatile signed __int32 *)v53 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v248);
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
  v195 = *((_DWORD *)v56 + 14);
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
  v57 = **v206;
  if ( !v57 )
    v57 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
  v58 = KfRaiseIrql(2u);
  memset(&v249, 0, sizeof(v249));
  _InterlockedIncrement(&dword_1C01F8550);
  if ( !KeTestSpinLock(&qword_1C01F8548) )
  {
    _InterlockedDecrement(&dword_1C01F8550);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F8548, &v249);
    _InterlockedIncrement(&dword_1C01F8550);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v249);
  }
  v59 = (_QWORD **)(qword_1C01F8540 + 16LL * (v57 & (unsigned int)(dword_1C01F853C - 1)));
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
  _InterlockedDecrement(&dword_1C01F8550);
  KeLowerIrql(v58);
  if ( !v61 )
    goto LABEL_349;
  v62 = KfRaiseIrql(2u);
  memset(&v250, 0, sizeof(v250));
  _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
  if ( !KeTestSpinLock(v61 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v61 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v61 + 18, &v250);
    _InterlockedIncrement((volatile signed __int32 *)v61 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v250);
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
      v18 = v190;
      v36 = (unsigned __int64)v206;
      goto LABEL_78;
    }
  }
  else if ( v48 )
  {
    v18 = v190;
    v36 = (unsigned __int64)v206;
    v195 = v46;
LABEL_353:
    if ( !v48 )
      v195 = *(_DWORD *)(v36 + 56);
    goto LABEL_79;
  }
  v18 = v190;
  if ( v195 >= v46 )
  {
    v36 = (unsigned __int64)v206;
    goto LABEL_77;
  }
  v36 = (unsigned __int64)v206;
LABEL_78:
  if ( !v47 )
    goto LABEL_353;
LABEL_79:
  v17 = v198;
  v22 = v197;
LABEL_80:
  v65 = v211;
  if ( v211 && (v211[4] & 0x10) != 0 )
  {
    v141 = WfpPreprocessInboundTransportIndication(v17, v191, v18, v270, (__int64)&v196, (__int64)&v187, (__int64)&v188);
    v197 = v141;
    v22 = v141;
    if ( v141 )
    {
      v17 = v141;
      v198 = v141;
      goto LABEL_82;
    }
    v189 = 0;
LABEL_305:
    v20 = v193;
    v109 = a2;
    goto LABEL_190;
  }
LABEL_82:
  v66 = *(_QWORD *)v199;
  v67 = v196;
  if ( (unsigned int)(*(_DWORD *)(*(_QWORD *)v199 + 24LL) - 1) > 1 && !v22 )
  {
    v68 = v196 + v270;
    NetioRetreatNetBufferList(v17, (unsigned int)(v196 + v270), 0LL);
    LOBYTE(v69) = 1;
    v70 = NetioAllocateAndReferenceCloneNetBufferListEx(v17, WfpShimCloneNblComplete, 0LL, v69);
    v197 = v70;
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
      v20 = v193;
      v109 = a2;
      v189 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v199;
    v17 = v22;
    v198 = v22;
  }
  v72 = v204;
  if ( (*(_BYTE *)(v204 + 16) & 0x10) != 0 && v65 && (v65[4] & 0x10) != 0 )
  {
    v109 = a2;
    ProcessIcmpErrorClassify(a2, (_DWORD)v65, v204, v17, v270, v67, (__int64)&v189);
    v20 = v193;
    goto LABEL_190;
  }
  if ( v200 )
    goto LABEL_305;
  if ( v65 && (v65[4] & 0x200) == 0 )
  {
    if ( InitializeEndpointContextFromParentContext(v65) )
    {
      v20 = v193;
      v109 = a2;
      v189 = 0;
      goto LABEL_190;
    }
    v66 = *(_QWORD *)v199;
  }
  v73 = v191;
  v74 = 418049;
  v75 = *(_DWORD *)(v72 + 40);
  v76 = *(_DWORD *)(v66 + 24);
  if ( v191 == 6 && (!v65 || (v65[4] & 0x10) == 0) )
    goto LABEL_105;
  if ( v65 && (*(_DWORD *)(v17 + 136) & 0x100000) != 0 && (v65[4] & 0x10) != 0 )
    v201 = 1;
  v77 = a2;
  if ( a2 == 2 )
  {
    if ( v191 != 1 )
      goto LABEL_103;
  }
  else if ( v191 != 58 || a2 != 23 )
  {
    goto LABEL_103;
  }
  v133 = a16;
  v134 = v198;
  v135 = 0;
  if ( !a16 )
  {
    v135 = 1;
    NetioRetreatNetBufferList(v198, 8LL, 0LL);
    v133 = 0LL;
    LODWORD(v66) = v199[0];
    v74 = 418049;
  }
  v136 = *(struct _NET_BUFFER **)(v134 + 8);
  v137 = (unsigned __int8 *)v133;
  Storage = 0LL;
  v138 = 1;
  v265 = 0LL;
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
    p_Storage = &v265;
LABEL_373:
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v136, 8u, p_Storage, 4u, 0);
    LODWORD(v66) = v199[0];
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
    LODWORD(v203) = *((_DWORD *)v137 + 1);
LABEL_260:
    BYTE4(v203) = v139;
    BYTE5(v203) = v137[1];
LABEL_261:
    v77 = a2;
  }
  if ( v135 )
  {
    NetioAdvanceNetBufferList(v134, 8LL);
    v77 = a2;
    LODWORD(v66) = v199[0];
  }
  v110 = v138 == 0;
  v73 = v191;
  if ( !v110 )
  {
    v78 = 1;
    v201 = 1;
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
      v187,
      (__int64)Buf1,
      v188,
      a9,
      (__int64)&v203,
      v76,
      0,
      v75,
      0LL,
      (__int64)&v205);
    LODWORD(v66) = v199[0];
LABEL_105:
    v78 = v201;
    goto LABEL_106;
  }
  v78 = 1;
  v201 = 1;
LABEL_106:
  v229 = v205;
  WfpUpdateConnectionContext(
    a2,
    v73,
    v66,
    v187,
    Buf1,
    v188,
    (__int64)v65,
    (__int64)&v205,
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
          memset(&v251, 0, sizeof(v251));
          KeAcquireInStackQueuedSpinLock(v65, &v251);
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
          v65 = v211;
          if ( (v157 & 0x1000) == 0 )
            WfpAleInitializeEpochContext(a2, v73, 0, 0, 0, 0LL, (__int64)(v211 + 41));
          KeReleaseInStackQueuedSpinLock(&v251);
        }
        v79 = (__int64)(v65 + 41);
        goto LABEL_110;
      }
    }
    if ( v205 )
    {
      v79 = v205 + 328;
LABEL_110:
      v207 = v79;
    }
  }
  v17 = v198;
  v80 = 14;
  if ( a2 == 2 )
    LOWORD(v80) = 12;
  v190 = v80;
  if ( (*(_DWORD *)(v198 + 136) & 0x2000000) != 0 )
  {
    v216 = 0;
    if ( (v19 & 8) != 0 )
    {
      v189 = 0;
      v20 = v80;
      v109 = a2;
      goto LABEL_189;
    }
  }
  if ( SpinLock && (SpinLock[4] & 0x40000000) != 0 || v65 && (v65[4] & 0x40000000) != 0 )
  {
    v189 = 0;
    v20 = v80;
LABEL_409:
    v109 = a2;
    goto LABEL_189;
  }
  if ( v78 )
    goto LABEL_128;
  v219 = 0LL;
  v214 = 0;
  if ( v73 == 6 )
  {
    if ( !SpinLock )
      goto LABEL_128;
    if ( (SpinLock[4] & 0x10) == 0 )
    {
      WfpAleGetEpochContext(SpinLock, v36, &v219);
      v82 = v219;
      if ( v219 )
        goto LABEL_124;
      goto LABEL_224;
    }
  }
  v81 = SpinLock;
  if ( *((_BYTE *)SpinLock + 618) )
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
  v219 = v82;
  if ( !v82 )
  {
LABEL_224:
    v84 = 1;
    v85 = 1;
    v192 = 1;
    goto LABEL_130;
  }
LABEL_124:
  v83 = *((_WORD *)v82 + 36);
  if ( ((v83 - 44) & 0xFFF9) != 0 )
    goto LABEL_224;
  KfdGetLayerCacheEpoch(v83, &v214);
  if ( !(unsigned int)KfdIsLayerEmpty(v83) && v214 != *((_DWORD *)v82 + 12) )
    goto LABEL_224;
  v78 = v201;
LABEL_128:
  v84 = 0;
  if ( v78 )
    goto LABEL_152;
  v85 = v192;
LABEL_130:
  if ( !SpinLock )
    goto LABEL_148;
  if ( (*((_DWORD *)SpinLock + 9) & 0x80000) != 0 )
  {
    v84 = 1;
    v192 = v85 | 0x200;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 9, 0xFFF7FFFF);
    v65 = v211;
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
      v215 = 0;
      KfdGetLayerPreclassifyEpoch(v87, &v215);
      if ( v215 != *((_DWORD *)v86 + (v87 - 82) % 4 + 96) )
        break;
      if ( ++v87 > v88 )
        goto LABEL_139;
    }
    v192 |= 0x8000u;
    v84 = 1;
  }
LABEL_139:
  v89 = SpinLock;
  if ( !SpinLock )
    goto LABEL_148;
  if ( (SpinLock[4] & 0x100000) != 0 )
    goto LABEL_148;
  v210[0] = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(*(unsigned __int16 *)(v207 + 72), v210) )
    goto LABEL_148;
  v90 = 0;
  v91 = v210[0];
  memset(&v252, 0, sizeof(v252));
  v92 = v206[2];
  if ( (v89[37] & 1) == 0 )
  {
LABEL_230:
    v84 = 1;
    v17 = v198;
    v93 = v192 | 2;
    v192 |= 2u;
    goto LABEL_149;
  }
  if ( *((_DWORD *)v89 + 76) == v210[0]
    && (unsigned int *)v89[34] == v92
    && *((_BYTE *)v89 + 288)
    && *((_DWORD *)v89 + 76) == v210[0] )
  {
    goto LABEL_147;
  }
  KeAcquireInStackQueuedSpinLock(v89, &v252);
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
  KeReleaseInStackQueuedSpinLock(&v252);
  if ( !v90 )
  {
    v65 = v211;
    goto LABEL_230;
  }
LABEL_147:
  v65 = v211;
  v17 = v198;
LABEL_148:
  v93 = v192;
LABEL_149:
  if ( v205 && (*(_BYTE *)(v205 + 500) & 4) != 0 )
  {
    v84 = 1;
    v192 = v93 | 0x100;
  }
LABEL_152:
  if ( !SpinLock )
    goto LABEL_154;
  if ( !SpinLock[39] )
    goto LABEL_154;
  v161 = v190;
  v223 = TlShimLookupLayerCache(SpinLock, (unsigned __int16)v190, v195);
  v162 = v223;
  if ( !v223 )
    goto LABEL_154;
  KfdGetLayerCacheEpoch(v161, v207 + 16);
  if ( *(_DWORD *)(v207 + 16) != *(_DWORD *)(v162 + 44) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v223);
LABEL_154:
    v94 = v196;
    goto LABEL_155;
  }
  v94 = v196;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           (_DWORD)SpinLock,
                           a2,
                           v162,
                           v191,
                           v187,
                           v188,
                           v204,
                           0LL,
                           v196,
                           v84,
                           0,
                           (__int64)&v189) )
  {
    TlShimPurgeLayerCache(SpinLock, v162);
    TlShimReleaseLayerCache(&v223);
LABEL_155:
    v95 = v207;
    if ( (*(_DWORD *)(v17 + 136) & 0x2000000) != 0 )
    {
      v97 = 0;
      goto LABEL_158;
    }
    if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v190) )
    {
      v97 = 0;
      goto LABEL_158;
    }
    if ( v95 )
    {
      v163 = KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v190, v95 + 16);
      v97 = v163;
      if ( !v163 )
      {
LABEL_158:
        *(_DWORD *)(v17 + 136) |= 0x2000000u;
        if ( !v97 )
        {
          v98 = v191;
          goto LABEL_160;
        }
        v225 = 0LL;
        v224 = 0LL;
        if ( !WfpShimGetStorageForClassifyValues(&v225, &v224, 0LL, 0LL) )
        {
          v189 = 0;
          goto LABEL_408;
        }
        v164 = v224;
        memset(v224, 0, 0x280uLL);
        *v164 |= 4u;
        v164[10] = v270;
        *v164 |= 0x400u;
        v164[11] = v94;
        if ( v65 )
        {
          if ( v205 || *((_DWORD *)v65 + 6) == 6 && (v65[4] & 0x10) == 0 )
          {
            *v164 |= 0x40u;
            v164[1] |= 1u;
          }
          if ( *((_DWORD *)v65 + 172) == 1 )
            v164[1] |= 0x80000u;
        }
        *v164 |= 0x880u;
        v165 = *(_QWORD *)v199;
        v166 = v204;
        v164[20] = ***(_DWORD ***)(*(_QWORD *)v199 + 8LL);
        v164[70] = *(_DWORD *)(v166 + 20);
        *((_QWORD *)v164 + 50) = *(_QWORD *)(*(_QWORD *)(v166 + 56) + 16LL);
        v167 = a9 != 0;
        if ( v84 == 1 )
        {
          v167 |= 0x100u;
          *v164 |= 0x400000u;
        }
        if ( v65 && (v65[4] & 0x10) != 0 )
          v167 |= 0x10u;
        v168 = EndpointHandle;
        if ( EndpointHandle )
        {
          *v164 |= 0x8000u;
          *((_QWORD *)v164 + 14) = v168;
        }
        v98 = v191;
        if ( a2 == 2 )
        {
          if ( v191 == 1 && BYTE4(v203) <= 0x12u )
          {
            v169 = 418049;
            if ( _bittest(&v169, BYTE4(v203)) )
            {
LABEL_441:
              *v164 |= 0x8000000u;
              v164[50] = v203;
            }
          }
        }
        else if ( a2 == 23 && v191 == 58 && (unsigned __int8)(BYTE4(v203) + 0x80) <= 1u )
        {
          goto LABEL_441;
        }
        if ( v65 )
        {
          v226 = 0LL;
          if ( !v205 || (unsigned __int8)(*(_BYTE *)(v205 + 618) - 1) > 1u )
          {
            if ( !KfdAleAcquireFlowHandleForFlow(v65, v205, &v226) )
            {
              *v164 |= 2u;
              *((_QWORD *)v164 + 4) = v226;
              KfdAleReleaseFlowHandleForFlow(v65);
            }
            v165 = *(_QWORD *)v199;
          }
          v170 = v205;
          if ( v205 )
          {
            v171 = *(_BYTE *)(v205 + 501);
            if ( v171 == 1 )
            {
              v164[1] |= 0x40u;
              v171 = *(_BYTE *)(v170 + 501);
            }
            if ( v171 == 2 )
              v164[1] |= 0x80u;
          }
        }
        v185 = v167;
        v172 = v190;
        LOWORD(AlignOffset) = v188;
        v189 = ProcessInboundTransportLayerClassify(
                 (unsigned __int16)v190,
                 SpinLock,
                 v98,
                 v187,
                 AlignOffset,
                 &v203,
                 v165,
                 Buf1,
                 v195,
                 *((_DWORD *)v206 + 2),
                 a8,
                 v206[6][5],
                 v206[6][6],
                 v225,
                 v164,
                 v17,
                 v207,
                 v185);
        v173 = v189;
        WfpShimReturnStorageForClassifyValues(&v225, (_SLIST_ENTRY **)&v224, 0LL, 0LL);
        if ( (unsigned int)IsActionDrop(v173) )
        {
          v20 = v172;
          *(_BYTE *)(v204 + 17) = v19 | 8;
          goto LABEL_409;
        }
        goto LABEL_160;
      }
    }
    else
    {
      v97 = 1;
    }
    EndpointHandle = WfpAleQueryEndpointHandle(v220, v96);
    goto LABEL_158;
  }
  *(_DWORD *)(v17 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache(&v223);
  if ( (unsigned int)IsActionDrop(v189) )
  {
LABEL_407:
    *(_BYTE *)(v204 + 17) = v19 | 8;
LABEL_408:
    v20 = v190;
    goto LABEL_409;
  }
  v98 = v191;
LABEL_160:
  v99 = SpinLock;
  v231 = 0;
  v100 = 0;
  v232 = 0;
  v236 = 0LL;
  v240 = 0;
  v242 = 0LL;
  v243 = 0;
  v245 = 0LL;
  v246 = 0;
  v267 = 0LL;
  v269 = 0LL;
  v268 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v189 = 1;
    goto LABEL_171;
  }
  v234 = v99;
  v231 = 0;
  v232 = 0;
  v236 = 0LL;
  v240 = 0;
  v242 = 0LL;
  v243 = 0;
  v245 = 0LL;
  v246 = 0;
  v244 = 1;
  v235 = v204;
  v241 = v98;
  v233 = *(_QWORD *)(v204 + 8);
  v230 = 78;
  v237 = a2;
  v238 = v187;
  v239 = v188;
  if ( v99 )
  {
    if ( *((_DWORD *)v99 + 6) != 6 || (v99[4] & 0x10) != 0 )
      v99 = (PKSPIN_LOCK)v99[63];
    if ( v99 && *((_DWORD *)v99 + 172) == 1 )
      v244 = 3;
  }
  v101 = KfdClassify2(&v230, &v267);
  if ( !v101 )
  {
    if ( (_DWORD)v267 == 4097 )
      v100 = 2 * (BYTE12(v268) & 1);
    else
      v100 = 1;
  }
  v36 = 0LL;
  memset(&v253, 0, sizeof(v253));
  if ( v101 < 0 || (_DWORD)v267 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &v253);
    memset(&dword_1C0203EC8, 0, 0x320uLL);
    dword_1C0203EC8 = 1;
    qword_1C0203FE0 = v268 & 0xFFFFFFFFFFFFLL;
    qword_1C0203FD0 = v230;
    word_1C0204020 = 16;
    dword_1C0203FE8 = 5152;
    byte_1C0204188 = 1;
    if ( v230 == 78 )
    {
      MarshalInTransportLayerAuditV2(&v230, &dword_1C0203EC8);
    }
    else if ( v230 == 79 )
    {
      MarshalOutTransportLayerAuditV2(&v230, &dword_1C0203EC8);
    }
    KfdAuditEvent(&dword_1C0203EC8);
    KfdDiagnoseEvent(&dword_1C0203EC8);
    if ( gWfpPerProContext )
    {
      v174 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( **v174 == 4 )
        **v174 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&v253);
  }
  v189 = v100;
  if ( v100 != 1 )
    goto LABEL_407;
LABEL_171:
  if ( v201 )
  {
    v109 = a2;
  }
  else
  {
    v102 = EndpointHandle;
    if ( !EndpointHandle )
    {
      v103 = v220;
      if ( v220 )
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
        v65 = v211;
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
      v261 = 0LL;
      v228 = v65;
      v262 = 0LL;
      v222 = 0;
      v263 = 0LL;
      v110 = *((_BYTE *)SpinLock + 618) == 2;
      v260 = v102;
      if ( v110 )
        v108 = 0LL;
      v227 = v108;
      v111 = ProcessALEForTransportPacket(
               (unsigned int)&v228,
               v98,
               a2,
               v187,
               v188,
               (__int64)&v203,
               (__int64)&v222,
               *(__int64 *)v199,
               (__int64)Buf1,
               v204,
               0LL,
               0LL,
               v17,
               a16,
               1,
               a9,
               1,
               v270,
               v196,
               a8,
               *((_DWORD *)SpinLock + 66),
               (__int64)SpinLock,
               (__int64)&v260,
               v192,
               (__int64)&v227,
               (__int64)&v207);
      v112 = SpinLock;
      if ( v227 )
        v112 = v227;
      SpinLock = v112;
      if ( v111 == 1 )
      {
        v36 = *((unsigned int *)v228 + 8);
        if ( (v36 & 0x10) == 0 && (v112[21] & 1) == 0 )
          *(_DWORD *)(v17 + 136) |= 0x100000u;
      }
      v189 = v111;
      if ( v111 != 1 )
      {
        v20 = v190;
LABEL_189:
        v22 = v197;
        goto LABEL_190;
      }
    }
    else
    {
      v175 = v188;
      v176 = v196;
      v256 = v102;
      v177 = 41;
      if ( a2 == 2 )
        v177 = 0;
      v178 = v187;
      v257 = 0LL;
      v258 = 0LL;
      v259 = 0LL;
      v179 = ProcessAleForTcpFastPath(
               (_DWORD)v65,
               v177,
               a2,
               v199[0],
               (__int64)Buf1,
               v187,
               v188,
               0,
               0,
               v270,
               v196,
               (__int64)v206,
               a8,
               0LL,
               v17,
               (__int64)&v256,
               v192,
               a9,
               (__int64)&v207);
      v189 = v179;
      if ( !v65 || (unsigned int)IsActionDrop(v179) )
      {
        v109 = a2;
      }
      else
      {
        v180 = v175;
        v109 = a2;
        v189 = WfpTlShimInspectStreamPacket((_DWORD)v220, a2, v178, v180, v204, 0LL, v176);
      }
      v20 = v190;
      if ( (unsigned int)IsActionDrop(v189) )
        goto LABEL_189;
    }
  }
  v20 = v190;
  if ( !SpinLock )
    goto LABEL_189;
  v22 = v197;
  if ( (SpinLock[4] & 0x100000) != 0 )
    _InterlockedOr((volatile signed __int32 *)SpinLock + 9, 0x400000u);
LABEL_190:
  if ( v207 )
  {
    if ( v189 == 1 )
    {
      v128 = *(_DWORD *)(v207 + 16);
      v129 = *(_DWORD *)(v207 + 48);
      v130 = *(unsigned __int16 *)(v207 + 72);
      v131 = (_QWORD *)WfpNblInfoGet(v17);
      if ( v131 )
      {
        if ( v131 != MmBadPointer )
        {
          v36 = v131[3];
          if ( v36 )
          {
            v181 = IPsecGetSAForTLShimEpoch(v17, v36, 0LL);
            v182 = v181;
            if ( v181 )
            {
              *(_WORD *)&v209.OldIrql = 0;
              v209.Flags = 0;
              WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v181 + 984), &v209);
              *(_WORD *)(v182 + 992) = v130;
              *(_DWORD *)(v182 + 996) = v129;
              *(_WORD *)(v182 + 1000) = v20;
              *(_DWORD *)(v182 + 1004) = v128;
              WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v182 + 984), &v209);
              v36 = (unsigned __int64)WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
              {
                WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), WPP_GLOBAL_Control, v183, v182, v130, v129, v20, v128);
              }
              v109 = a2;
            }
            v17 = v198;
          }
        }
      }
    }
  }
  v113 = v191;
  v114 = *(_QWORD *)v199;
  if ( v189 == 1 && v216 )
  {
    v132 = 41;
    if ( v109 == 2 )
      v132 = 0;
    v189 = IpSecTlPacketsInProcessing(v132, v199[0], (_DWORD)Buf1, v191, v187, v188, (__int64)SpinLock, a9, v17);
  }
  if ( v205 && *(_BYTE *)(v205 + 618) == 1 && v229 )
    WfpAleDecrementWaitRef(v229 + 104);
  v115 = SpinLock;
  v217 = 0;
  if ( SpinLock && (v113 != 6 || (SpinLock[4] & 0x10) != 0) )
  {
    if ( *((_BYTE *)SpinLock + 618) == 1 )
    {
      v140 = 48;
      if ( a2 != 2 )
        v140 = 50;
      KfdGetLayerCacheEpoch(v140, &v217);
      if ( *((_DWORD *)v115 + 42) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                (_DWORD)v220,
                a2,
                v113,
                (_DWORD)v206,
                v114,
                v187,
                (__int64)Buf1,
                v188,
                a9,
                (__int64)&v203,
                v140,
                v217,
                0,
                0LL,
                v17,
                (__int64)v115,
                0,
                0,
                1,
                0,
                0LL,
                (__int64)&SpinLock,
                0LL) )
          *((_BYTE *)SpinLock + 617) = 1;
        if ( v115[27] )
        {
          memset(&v255, 0, sizeof(v255));
          KeAcquireInStackQueuedSpinLock(v115, &v255);
          while ( *((_DWORD *)v115 + 2) )
            ;
          WfpAlepFreePeerTokenInformation(v115 + 27);
          KeReleaseInStackQueuedSpinLock(&v255);
        }
      }
    }
    v116 = SpinLock;
    if ( SpinLock )
    {
      if ( *((_BYTE *)SpinLock + 618) == 2 )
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
      if ( !*((_BYTE *)v116 + 618) )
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
    v120 = v204;
    if ( (v119 & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v204 + 8) + 136LL) |= 0x2000000u;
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
    if ( v189 == 2 )
      v189 = 0;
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
      PplpLazyInitializeLookasideList(gRemoteEndpointLookasideList, *(_QWORD *)(v123 + 8 * v124));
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
  return v189;
}
