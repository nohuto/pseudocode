/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00376E0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0036BC0 (IppSendDatagramsCommon.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0017700 (InitializeEndpointContextFromParentContext.c)
 *     RtlAcquireReadLock @ 0x1C0025074 (RtlAcquireReadLock.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0034D10 (WfpProcessOutTransportStackIndication.c)
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     AleInspectTcpDatagram @ 0x1C004BAD4 (AleInspectTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0085FB4 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00A45AC (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_qIDDd @ 0x1C00A5E3C (WPP_SF_qIDDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00A7180 (memset.c)
 *     AleAcquireEndpointLock @ 0x1C011EB6C (AleAcquireEndpointLock.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C011EDEC (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C011FCD4 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C01233F0 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0123F08 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01257B8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C0126A4C (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0127010 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C0127F1C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012A180 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012A234 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     EQoSDereferenceQoSProfile @ 0x1C01405B0 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C01405D4 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0140650 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C01406D8 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0140724 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C0140C18 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0140D0C (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0147FF4 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0148254 (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C0149900 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        int a6)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  int v10; // r15d
  __int64 v11; // r14
  __int64 v12; // r9
  __int64 v13; // r13
  __int64 DpcTimeCount; // rcx
  unsigned __int16 v15; // r15
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // r14
  __int64 v20; // r15
  __int64 v21; // rsi
  __int64 *v22; // r15
  int *v23; // rsi
  int v24; // eax
  int *v25; // rax
  int v26; // eax
  __int64 v27; // r15
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  __int64 v31; // rax
  int v32; // r14d
  __int64 *v33; // rsi
  int v34; // eax
  __int64 v35; // rcx
  int v36; // edx
  char v37; // r13
  bool v38; // zf
  __int64 v39; // rcx
  int ProfileIdFromInterface; // eax
  __int64 v41; // rcx
  bool v42; // dl
  __int64 v43; // r15
  int v44; // r14d
  unsigned __int16 v45; // si
  unsigned __int16 v46; // bx
  char v47; // si
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // r9d
  int v52; // ebx
  int v53; // ecx
  int v54; // ebx
  bool v55; // r14
  char v56; // si
  _QWORD *v57; // rax
  char v58; // cl
  int v59; // eax
  int v60; // r13d
  __int64 v61; // rcx
  unsigned __int16 *v62; // r13
  int v63; // ecx
  int v64; // ecx
  int v65; // ecx
  __int64 v66; // rcx
  __int64 v67; // rsi
  int v68; // eax
  int v69; // eax
  int v70; // ecx
  int v71; // ecx
  int v72; // ecx
  _DWORD *v73; // rcx
  unsigned __int16 v74; // ax
  __int64 v75; // r14
  __int64 v76; // r15
  __int64 v77; // rsi
  int v78; // r13d
  __int64 v79; // rdx
  unsigned __int16 v80; // bx
  int v81; // eax
  __int16 v82; // ax
  int *v83; // rdi
  int v84; // eax
  ULONG v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rdx
  int v89; // [rsp+38h] [rbp-110h]
  char v90; // [rsp+50h] [rbp-F8h]
  KIRQL v92; // [rsp+CCh] [rbp-7Ch] BYREF
  char v93; // [rsp+CDh] [rbp-7Bh]
  unsigned __int16 v94; // [rsp+CEh] [rbp-7Ah]
  unsigned __int16 v95; // [rsp+D0h] [rbp-78h]
  int v96; // [rsp+D4h] [rbp-74h]
  int v97; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v98; // [rsp+DCh] [rbp-6Ch]
  __int64 v99; // [rsp+E0h] [rbp-68h]
  int v100; // [rsp+E8h] [rbp-60h]
  int v101; // [rsp+ECh] [rbp-5Ch] BYREF
  int v102; // [rsp+F0h] [rbp-58h]
  int v103[2]; // [rsp+F8h] [rbp-50h]
  __int64 v104; // [rsp+100h] [rbp-48h] BYREF
  unsigned __int16 *v105; // [rsp+108h] [rbp-40h]
  unsigned __int16 v106; // [rsp+118h] [rbp-30h] BYREF
  int v107; // [rsp+11Ah] [rbp-2Eh]
  __int16 v108; // [rsp+11Eh] [rbp-2Ah]
  __int64 v109; // [rsp+120h] [rbp-28h]
  __int64 v110; // [rsp+128h] [rbp-20h]
  __int64 v111; // [rsp+130h] [rbp-18h]
  __int64 v112; // [rsp+138h] [rbp-10h]
  __int16 v113; // [rsp+140h] [rbp-8h]
  unsigned __int16 v114; // [rsp+142h] [rbp-6h]
  unsigned __int16 v115; // [rsp+144h] [rbp-4h]
  __int16 v116; // [rsp+146h] [rbp-2h]
  unsigned int v117; // [rsp+148h] [rbp+0h]
  __int64 v118; // [rsp+14Ch] [rbp+4h]
  __int64 v119; // [rsp+154h] [rbp+Ch]
  __int64 v120; // [rsp+15Ch] [rbp+14h]
  int v121; // [rsp+164h] [rbp+1Ch]
  __int64 v122; // [rsp+168h] [rbp+20h] BYREF
  __int64 v123; // [rsp+170h] [rbp+28h] BYREF
  __int64 v124; // [rsp+178h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+180h] [rbp+38h] BYREF
  __int16 v126; // [rsp+198h] [rbp+50h] BYREF
  __int64 v127; // [rsp+19Ah] [rbp+52h]
  __int64 v128; // [rsp+1A2h] [rbp+5Ah]
  __int16 v129; // [rsp+1AAh] [rbp+62h]
  unsigned __int16 v130; // [rsp+1ACh] [rbp+64h]
  unsigned __int16 v131; // [rsp+1AEh] [rbp+66h]
  unsigned __int16 v132; // [rsp+1B0h] [rbp+68h]
  __int16 v133; // [rsp+1B2h] [rbp+6Ah]
  int v134; // [rsp+1B4h] [rbp+6Ch]
  __int64 v135; // [rsp+1B8h] [rbp+70h]
  __int64 v136; // [rsp+1C0h] [rbp+78h]
  __int64 v137; // [rsp+1C8h] [rbp+80h]
  __int64 v138; // [rsp+1D0h] [rbp+88h]
  __int64 v139; // [rsp+1D8h] [rbp+90h]
  __int128 v140; // [rsp+1E8h] [rbp+A0h] BYREF
  __int128 v141; // [rsp+1F8h] [rbp+B0h]
  __int128 v142; // [rsp+208h] [rbp+C0h] BYREF
  __int64 v143; // [rsp+218h] [rbp+D0h]
  struct _KLOCK_QUEUE_HANDLE v144; // [rsp+220h] [rbp+D8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v145; // [rsp+238h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+250h] [rbp+108h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v147; // [rsp+268h] [rbp+120h] BYREF
  __int128 v148; // [rsp+280h] [rbp+138h] BYREF
  __int128 v149; // [rsp+290h] [rbp+148h]
  __int64 v150; // [rsp+2A0h] [rbp+158h]

  v8 = 0LL;
  v9 = 0;
  v10 = a1;
  v11 = *(_QWORD *)a2;
  v12 = 2LL;
  v13 = *(_QWORD *)(a2 + 48);
  v105 = a5;
  DpcTimeCount = *a5;
  v94 = a5[1];
  *(_QWORD *)v103 = *(_QWORD *)(a2 + 8);
  v100 = 23;
  v98 = a3;
  v93 = 0;
  v95 = DpcTimeCount;
  v99 = v11;
  if ( a4 )
  {
    if ( (v10 & 0xFFFFFFFB) != 0 )
    {
      if ( v10 != 41 )
        goto LABEL_37;
      v15 = 23;
      v96 = 23;
    }
    else
    {
      v15 = 2;
      v96 = 2;
    }
    if ( (_DWORD)a3 == 6 )
    {
      v124 = 0LL;
      v123 = 0LL;
      v16 = *(_DWORD *)(a4 + 656);
      v17 = 0LL;
      v127 = 0LL;
      v128 = 0LL;
      v129 = 0;
      v133 = 0;
      v139 = 0LL;
      v99 = 0LL;
      v122 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v140 = 0LL;
      v141 = 0LL;
      if ( (v16 & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        goto LABEL_36;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &LockHandle);
      while ( *(_DWORD *)(a4 + 648) )
        ;
      if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
      {
        KeReleaseInStackQueuedSpinLock(&LockHandle);
LABEL_36:
        v10 = a1;
        goto LABEL_37;
      }
      QimCaptureSecurityInfoFromAleEndpoint(a4, &v124, &v123, &v122);
      QimInitializePolicyMatchingRequest(&v126, v11, v122);
      v131 = v95;
      v132 = v94;
      v137 = v123;
      v126 = 127;
      v138 = v124;
      v130 = v15;
      v135 = v11;
      v136 = *(_QWORD *)v103;
      v134 = 6;
      EQoSPolicyFindExactMatch(&v126, &v140);
      v18 = *(_QWORD *)(a4 + 664);
      if ( v18 )
      {
        v17 = *(_QWORD *)(v18 + 16);
        v99 = *(_QWORD *)(v18 + 8);
      }
      v19 = *((_QWORD *)&v140 + 1);
      if ( !*((_QWORD *)&v140 + 1) )
      {
        if ( v18 )
          QimClearEQoSProfileFromQimContext(a4 + 640);
        goto LABEL_18;
      }
      v20 = v141;
      if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, *((_QWORD *)&v140 + 1), v141) )
      {
LABEL_18:
        *(_DWORD *)(a4 + 660) = DWORD2(v141);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( !v99 )
          goto LABEL_36;
        EQoSDereferenceQoSProfile(v99);
        if ( !v17 )
          goto LABEL_36;
        DpcTimeCount = v17;
        goto LABEL_35;
      }
      *(_DWORD *)(a4 + 660) = DWORD2(v141);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      EQoSDereferenceQoSProfile(v19);
      DpcTimeCount = v20;
LABEL_35:
      EQoSDereferenceQoSFlow(DpcTimeCount);
      goto LABEL_36;
    }
    if ( (_DWORD)a3 != 17 )
      goto LABEL_36;
    v92 = 0;
    v21 = 0LL;
    if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
      goto LABEL_36;
    if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
    {
      QimUpdateUDPEndpointOnPolicyChange(a4, v15, v99, 2);
      v8 = 0LL;
    }
    if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
    {
      DpcTimeCount = *(_QWORD *)(v13 + 168);
      *(_QWORD *)(v13 + 168) = 0LL;
      goto LABEL_34;
    }
    RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), &v92);
    v22 = *(__int64 **)(a4 + 664);
    if ( !v22 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      goto LABEL_32;
    v26 = *(_DWORD *)(a4 + 656);
    if ( (v26 & 0x10) != 0 )
    {
      v21 = *v22;
    }
    else
    {
      if ( (v26 & 8) == 0 )
      {
        if ( (v26 & 0x20) != 0 )
        {
          if ( v22 )
          {
            v27 = *v22;
            if ( v27 && (int)EQoSReferenceQoSFlow(v27) < 0 )
              v27 = 0LL;
          }
          else
          {
            v27 = 0LL;
          }
          v28 = v103[0];
          v29 = v99;
          v30 = (unsigned __int16)v96;
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          v31 = QimUDPFindExactMatch(a4, v30, v29, v28);
          v21 = v31;
          if ( v27 )
          {
            if ( v31 )
              EQoSDereferenceQoSFlow(v27);
            else
              v21 = v27;
          }
          goto LABEL_33;
        }
LABEL_32:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
LABEL_33:
        KeLowerIrql(v92);
        DpcTimeCount = *(_QWORD *)(v13 + 168);
        *(_QWORD *)(v13 + 168) = v21;
LABEL_34:
        if ( !DpcTimeCount )
          goto LABEL_36;
        goto LABEL_35;
      }
      v21 = v22[2];
    }
    if ( (int)EQoSReferenceQoSFlow(v21) < 0 )
      v21 = 0LL;
    goto LABEL_32;
  }
LABEL_37:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_64;
  v23 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v24 = *v23;
  if ( *v23 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v25 = v23 + 20;
    goto LABEL_62;
  }
  switch ( v24 )
  {
    case 0:
      *v23 = 3;
      v25 = v23 + 2;
      *(_OWORD *)(v23 + 14) = 0LL;
      *(_OWORD *)(v23 + 18) = 0LL;
      *(_OWORD *)(v23 + 22) = 0LL;
      *(_OWORD *)(v23 + 2) = 0LL;
      *(_OWORD *)(v23 + 6) = 0LL;
      *(_OWORD *)(v23 + 10) = 0LL;
      v23[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_62;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v25 = v23 + 16;
      goto LABEL_62;
    case 3:
      ++v23[26];
      v25 = v23 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_62:
      *((_QWORD *)v25 + 2) = DpcTimeCount;
      break;
  }
  v93 = 1;
LABEL_64:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_231;
  v32 = 2;
  LODWORD(v104) = 0;
  v33 = 0LL;
  if ( v10 )
    LOWORD(v32) = 23;
  LODWORD(v99) = v32;
  if ( !a4 )
    goto LABEL_161;
  v34 = *(_DWORD *)(a4 + 32) & 0x100000;
  if ( v10 )
  {
    v35 = 50LL;
    if ( !v34 )
      v35 = 46LL;
  }
  else
  {
    v35 = v34 ? 48LL : 44LL;
  }
  if ( (unsigned __int8)KfdIsLayerEmpty(v35) )
  {
LABEL_161:
    v60 = a6;
    goto LABEL_162;
  }
  v37 = 0;
  v38 = (*(_DWORD *)(a4 + 32) & 0x40000800) == 0;
  v102 = 0;
  v103[0] = 0;
  v95 = v105[1];
  v94 = *v105;
  if ( !v38 )
  {
LABEL_169:
    v9 = 1;
    goto LABEL_261;
  }
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 20LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v32, 6LL, a2) == 259 )
  {
    v9 = 3;
    goto LABEL_261;
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a4);
  v39 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v39 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v39, v36, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
  else
    ProfileIdFromInterface = *(_DWORD *)(v39 + 56);
  v41 = *(unsigned __int16 *)(a4 + 400);
  v96 = ProfileIdFromInterface;
  LODWORD(v104) = ProfileIdFromInterface;
  v97 = 0;
  KfdGetLayerCacheEpoch(v41, &v97);
  v42 = *(_DWORD *)(a4 + 376) != v97;
  v43 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
  if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
  {
    v9 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
  }
  v44 = v9 | 1;
  v45 = 85;
  if ( !v42 )
    v44 = v9;
  v46 = 82;
  if ( *(_WORD *)(a4 + 40) != 2 )
  {
    v46 = 86;
    v45 = 89;
  }
  if ( v46 <= v45 )
  {
    while ( 1 )
    {
      v101 = 0;
      KfdGetLayerPreclassifyEpoch(v46, &v101);
      if ( v101 != *(_DWORD *)(a4 + 4LL * ((v46 - 82) % 4) + 384) )
        break;
      if ( ++v46 > v45 )
        goto LABEL_95;
    }
    v44 |= 0x8000u;
  }
LABEL_95:
  v47 = 0;
  v38 = (*(_BYTE *)(a4 + 296) & 1) == 0;
  v142 = 0LL;
  v143 = 0LL;
  if ( !v38 )
  {
    if ( gCachePerInterfaceProfileCrossing )
    {
      AleAcquireEndpointLock(a4, &v142);
      v50 = a4 + 280;
      if ( a4 != -280 )
      {
        while ( 1 )
        {
          v49 = *(_QWORD *)(v50 - 8);
          if ( v49 == v43 )
            break;
          v50 = *(_QWORD *)v50;
          if ( !v50 )
            goto LABEL_111;
        }
        v51 = *(_DWORD *)(v50 + 12);
        v52 = v96;
        if ( v51 != v96 )
        {
          v47 = 1;
          *(_WORD *)(v50 + 8) = 0;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, WPP_GLOBAL_Control, a4, v49, v51, v52);
          }
        }
      }
LABEL_111:
      AleReleaseEndpointLock(v49, &v142);
    }
    else
    {
      v48 = *(unsigned int *)(a4 + 300);
      if ( v96 != (_DWORD)v48 )
      {
        v47 = 1;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v48, a4, 0LL, v48, v96);
        }
      }
    }
  }
  if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0
    && v96
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4, (unsigned int)v96) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
  }
  v53 = v44 | 8;
  if ( !v47 )
    v53 = v44;
  v54 = v53;
  if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && (*(_DWORD *)(a4 + 36) & 0x800) != 0 )
  {
    v54 = v53 | 0x80;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
  }
  if ( !gCachePerInterfaceProfileCrossing || !v47 )
  {
    v55 = 0;
    v38 = (*(_BYTE *)(a4 + 296) & 1) == 0;
    memset(&v144, 0, sizeof(v144));
    if ( v38 )
      goto LABEL_143;
    if ( *(_DWORD *)(a4 + 304) != v97
      || *(_QWORD *)(a4 + 272) != v43
      || !*(_BYTE *)(a4 + 289)
      || (v37 = *(_BYTE *)(a4 + 289), *(_DWORD *)(a4 + 304) != v97) )
    {
      v56 = v37;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &v144);
      while ( *(_DWORD *)(a4 + 8) )
        ;
      if ( *(_DWORD *)(a4 + 304) == v97 )
      {
        if ( *(_QWORD *)(a4 + 272) == v43 )
        {
          v37 = *(_BYTE *)(a4 + 289);
          v55 = v37 != 0;
          if ( !v37 )
            v37 = v56;
        }
        else
        {
          v57 = *(_QWORD **)(a4 + 280);
          if ( v57 )
          {
            while ( *(v57 - 1) != v43 )
            {
              v57 = (_QWORD *)*v57;
              if ( !v57 )
                goto LABEL_142;
            }
            v58 = *(_BYTE *)(a4 + 289);
            v55 = v58 != 0;
            if ( !v58 )
              v58 = v37;
            v37 = v58;
          }
        }
      }
LABEL_142:
      KeReleaseInStackQueuedSpinLock(&v144);
      if ( !v55 )
LABEL_143:
        v54 |= 4u;
    }
  }
  if ( (*(_DWORD *)(a4 + 36) & 0x800000) != 0 )
  {
    v54 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFF7FFFFF);
  }
  if ( v54 )
  {
    v103[0] = v97;
    v59 = 0;
    v102 = v54;
  }
  else
  {
    v59 = 1;
    if ( v37 == 1 )
    {
      LOWORD(v32) = v99;
      v60 = a6;
      goto LABEL_149;
    }
  }
  LOWORD(v32) = v99;
  v90 = v37;
  v60 = a6;
  v59 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, a2, a6, v103[0], v102, v90, v96, v59);
LABEL_149:
  switch ( v59 )
  {
    case 0:
      goto LABEL_158;
    case 1:
      v9 = 0;
      goto LABEL_159;
    case 2:
      v9 = 3;
      goto LABEL_159;
  }
  if ( v59 != 3 )
  {
LABEL_158:
    v9 = 1;
    goto LABEL_159;
  }
  v9 = 2;
LABEL_159:
  if ( v9 )
    goto LABEL_261;
  v10 = a1;
  v33 = &v104;
LABEL_162:
  v61 = 70LL;
  if ( v10 )
    v61 = 71LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v61) )
  {
    v62 = v105;
    goto LABEL_173;
  }
  v89 = v60;
  v9 = 0;
  v62 = v105;
  v63 = WfpTlShimInspectStreamPacket(a4, (unsigned __int16)v32, *v105, v105[1], 0, a2, v89);
  if ( !v63 )
  {
    v9 = 1;
    goto LABEL_261;
  }
  v64 = v63 - 1;
  if ( !v64 )
  {
LABEL_173:
    if ( v10 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
        goto LABEL_175;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
    {
      goto LABEL_175;
    }
    if ( *(_BYTE *)(a2 + 44) )
    {
      if ( v10 )
      {
        if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
          goto LABEL_175;
      }
      else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
      {
LABEL_175:
        if ( a4 )
        {
          v9 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v33);
LABEL_177:
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
          if ( !v9 )
          {
            v66 = *(_QWORD *)(a2 + 32);
            if ( *(_DWORD *)(*(_QWORD *)(v66 + 48) + 20LL) == 131 && a4 )
              WfpAleCheckAndMarkTcpFlowEdgeTraversed(v66, a4);
            v9 = 1;
            v150 = 0LL;
            v107 = 0;
            v67 = a4;
            v108 = 0;
            v148 = 0LL;
            v111 = 0LL;
            v149 = 0LL;
            v116 = 0;
            if ( !a4 )
              v67 = 0LL;
            v118 = 0LL;
            LODWORD(v119) = 0;
            v120 = 0LL;
            v121 = 0;
            if ( (unsigned int)KfdIsLayerEmpty(79LL) )
            {
              v9 = 0;
            }
            else
            {
              v109 = *(_QWORD *)(a2 + 48);
              v106 = 79;
              v114 = *v62;
              v115 = v62[1];
              v107 = 0;
              v108 = 0;
              v111 = 0LL;
              v116 = 0;
              v118 = 0LL;
              v119 = 0LL;
              v120 = 0LL;
              v121 = 0;
              v110 = v67;
              v112 = a2;
              v117 = v98;
              if ( v10 )
                v113 = 23;
              else
                v113 = 2;
              if ( v67 )
              {
                if ( *(_DWORD *)(v67 + 24) != 6 || (*(_DWORD *)(v67 + 32) & 0x10) != 0 )
                  v67 = *(_QWORD *)(v67 + 504);
                if ( v67 )
                {
                  v68 = 0;
                  if ( *(_DWORD *)(v67 + 688) == 1 )
                    v68 = 2;
                  HIDWORD(v119) = v68;
                }
              }
              v69 = KfdClassify2(&v106, &v148);
              v8 = (unsigned int)v148;
              a3 = (unsigned int)v69;
              if ( !v69 )
              {
                v70 = (_DWORD)v148 == 4097 ? 2 * (BYTE12(v149) & 1) : 1;
                if ( v70 )
                {
                  v71 = v70 - 1;
                  if ( v71 )
                  {
                    v72 = v71 - 1;
                    if ( v72 )
                    {
                      if ( v72 == 1 )
                        v9 = 2;
                    }
                    else
                    {
                      v9 = 3;
                    }
                  }
                  else
                  {
                    v9 = 0;
                  }
                }
              }
              memset(&v145, 0, sizeof(v145));
              if ( v69 < 0 || (_DWORD)v148 == 4097 )
              {
                WfpAcquireSpinLock(&gWfpAudit, &v145);
                memset(&dword_1C0204048, 0, 0x330uLL);
                dword_1C0204048 = 1;
                qword_1C0204160 = v149 & 0xFFFFFFFFFFFFLL;
                qword_1C0204150 = v106;
                word_1C02041A0 = 16;
                dword_1C0204168 = 5152;
                byte_1C0204308 = 1;
                if ( v106 == 78 )
                {
                  MarshalInTransportLayerAuditV2(&v106, &dword_1C0204048);
                }
                else if ( v106 == 79 )
                {
                  MarshalOutTransportLayerAuditV2(&v106, &dword_1C0204048);
                }
                KfdAuditEvent(&dword_1C0204048);
                KfdDiagnoseEvent(&dword_1C0204048);
                if ( gWfpPerProContext )
                {
                  v73 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
                  if ( *v73 == 4 )
                    *v73 = 0;
                }
                KeReleaseInStackQueuedSpinLock(&v145);
              }
            }
          }
          if ( a4 && (*(_DWORD *)(a4 + 36) & 0x600000) == 0x200000 )
          {
            v74 = FamilyToLayerIdOutboundTransport((unsigned __int16)v32, v8, a3);
            WfpTagAppIdToNblForRio(v74, a4, *(_QWORD *)(a2 + 48));
            _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
            _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
          }
          goto LABEL_261;
        }
LABEL_231:
        v75 = *(_QWORD *)a2;
        v76 = *(_QWORD *)(a2 + 8);
        v77 = *(_QWORD *)(a2 + 32);
        v78 = *(_DWORD *)(a2 + 40);
        if ( a4 && *(_DWORD *)(*(_QWORD *)(v77 + 48) + 20LL) == 131 )
        {
          v79 = 2LL;
          if ( a1 )
            LOWORD(v79) = 23;
          if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v79, v98, a2) == 259 )
            goto LABEL_236;
        }
        if ( v98 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
        {
          if ( (a1 & 0xFFFFFFFB) != 0 )
          {
            if ( a1 == 41 )
            {
              v80 = 23;
              if ( (unsigned __int8)KfdIsV6OutTransportFastEmpty(DpcTimeCount, v8, a3, v12) )
                goto LABEL_245;
LABEL_251:
              v81 = WfpProcessOutTransportStackIndication(
                      v98,
                      v100,
                      *v105,
                      v105[1],
                      a2,
                      v75,
                      v76,
                      *(_BYTE *)(a2 + 16),
                      (volatile signed __int32 *)v77,
                      v78,
                      *(_BYTE *)(a2 + 44),
                      *(_QWORD *)(a2 + 24),
                      *(NET_BUFFER_LIST **)(a2 + 48),
                      (__int64)v105,
                      a6,
                      (KSPIN_LOCK *)a4,
                      *(_QWORD *)(a2 + 56),
                      *(_DWORD *)(a2 + 64),
                      *(_QWORD *)(a2 + 72),
                      *(_DWORD *)(a2 + 80),
                      *(_QWORD *)(a2 + 88),
                      *(_DWORD *)(a2 + 96),
                      0);
LABEL_252:
              if ( v81 )
              {
                switch ( v81 )
                {
                  case 1:
                    v9 = 0;
                    goto LABEL_260;
                  case 2:
                    v9 = 3;
                    goto LABEL_260;
                  case 3:
                    v9 = 2;
LABEL_260:
                    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                    goto LABEL_261;
                }
              }
              v9 = 1;
              goto LABEL_260;
            }
          }
          else
          {
            v80 = 2;
            if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(DpcTimeCount, v8, a3, v12) )
            {
LABEL_245:
              v81 = ProcessAleForTcpFastPath(
                      a4,
                      a1,
                      v80,
                      v75,
                      v76,
                      *v105,
                      v105[1],
                      1,
                      1,
                      0,
                      a6,
                      v77,
                      v78,
                      *(_QWORD *)(a2 + 24),
                      *(_QWORD *)(a2 + 48),
                      0LL,
                      0,
                      *(_BYTE *)(a2 + 44),
                      0LL);
              goto LABEL_252;
            }
          }
        }
        if ( (a1 & 0xFFFFFFFB) != 0 )
        {
          if ( a1 == 41 )
            goto LABEL_251;
          v82 = 0;
        }
        else
        {
          v82 = 2;
        }
        LOWORD(v100) = v82;
        goto LABEL_251;
      }
    }
    if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
    {
      if ( *(_BYTE *)(a2 + 44)
        && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v32, *(_QWORD *)(a2 + 48)) )
      {
        v9 = 1;
      }
      goto LABEL_177;
    }
    goto LABEL_175;
  }
  v65 = v64 - 1;
  if ( !v65 )
  {
LABEL_236:
    v9 = 3;
    goto LABEL_261;
  }
  if ( v65 != 1 )
    goto LABEL_169;
  v9 = 2;
LABEL_261:
  if ( !v93 )
    return v9;
  v83 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v84 = *v83;
  if ( *v83 == 1 )
  {
    memset(&v147, 0, sizeof(v147));
    KeQueryDpcWatchdogInformation(&v147);
    v85 = v147.DpcTimeCount;
    v86 = 26LL;
    v87 = 24LL;
    goto LABEL_270;
  }
  if ( v84 == 2 )
  {
    v86 = 22LL;
    v85 = MEMORY[0xFFFFF78000000008];
    v87 = 20LL;
LABEL_270:
    v83[v86] += v85 - v83[v87];
    return v9;
  }
  if ( v84 == 3 )
  {
    --v83[26];
    v85 = MEMORY[0xFFFFF78000000008];
    if ( !v83[26] )
      *v83 = 0;
    v86 = 8LL;
    v87 = 6LL;
    goto LABEL_270;
  }
  return v9;
}
