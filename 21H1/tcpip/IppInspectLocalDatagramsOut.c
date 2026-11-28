/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C0034480
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0033960 (IppSendDatagramsCommon.c)
 * Callees:
 *     AleInspectTcpDatagram @ 0x1C0008F90 (AleInspectTcpDatagram.c)
 *     RtlAcquireReadLock @ 0x1C0023284 (RtlAcquireReadLock.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0040248 (WfpProcessOutTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00469E0 (InitializeEndpointContextFromParentContext.c)
 *     WfpGetProfileIdFromInterface @ 0x1C004F3C8 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C009A76C (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C009B1E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0120870 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121758 (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C0124E70 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0125984 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C0127228 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C01284BC (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0128A80 (WfpTlShimInspectStreamPacket.c)
 *     WfpAcquireSpinLock @ 0x1C012998C (WfpAcquireSpinLock.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C012BC44 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C012BCF8 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013E55C (AleEdgeIFsUpdateOriginalProfileId.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0142084 (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C01420A8 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0142124 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C01421AC (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C01421F8 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C01426EC (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C01427E0 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0149AC4 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0149D24 (EQoSReferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C014B3D0 (EQoSPolicyFindExactMatch.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  unsigned __int16 *v6; // r15
  int v9; // r13d
  unsigned int v10; // r10d
  __int64 DpcTimeCount; // rcx
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // rsi
  unsigned __int16 v15; // r15
  int v16; // eax
  __int64 v17; // r13
  __int64 v18; // r12
  int *v19; // rsi
  int v20; // eax
  int *v21; // rax
  int v22; // r12d
  __int64 *v23; // rsi
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  bool v27; // zf
  __int64 v28; // rcx
  unsigned int ProfileIdFromInterface; // r15d
  __int64 v30; // rcx
  int v31; // edi
  __int64 v32; // r8
  bool v33; // cl
  unsigned __int16 v34; // si
  int v35; // r13d
  unsigned __int16 v36; // di
  _QWORD *v37; // rdi
  __int64 v38; // rax
  bool v39; // r12
  __int64 v40; // rsi
  unsigned __int8 v41; // al
  int v42; // r15d
  int v43; // eax
  int v44; // r15d
  __int64 v45; // rcx
  __int16 *v46; // r15
  __int64 v47; // rcx
  __int64 v48; // rsi
  int v49; // eax
  int *v50; // rbx
  int v51; // eax
  ULONG v52; // eax
  __int64 v53; // rcx
  __int64 v54; // rdx
  int v56; // eax
  __int64 v57; // rsi
  __int64 v58; // r15
  __int64 v59; // rdi
  int v60; // r12d
  unsigned __int16 v61; // cx
  int v62; // eax
  unsigned int v63; // eax
  int v64; // ecx
  __int64 v65; // rdx
  __int64 v66; // rax
  __int64 v67; // r15
  __int64 *v68; // rcx
  __int64 v69; // r15
  int v70; // eax
  __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rcx
  int v74; // r9d
  int v75; // eax
  _QWORD *v76; // rax
  unsigned __int8 v77; // cl
  int v78; // ecx
  int v79; // ecx
  int v80; // ecx
  int v81; // ecx
  _DWORD *v82; // rcx
  unsigned __int16 v83; // ax
  __int64 v84; // rdx
  unsigned __int16 v85; // r13
  int v86; // [rsp+30h] [rbp-110h]
  char v87; // [rsp+48h] [rbp-F8h]
  KIRQL v88[4]; // [rsp+C0h] [rbp-80h] BYREF
  int v89; // [rsp+C4h] [rbp-7Ch]
  unsigned int v90; // [rsp+C8h] [rbp-78h]
  int v91; // [rsp+CCh] [rbp-74h]
  char v92; // [rsp+D0h] [rbp-70h]
  __int16 v93; // [rsp+D2h] [rbp-6Eh]
  __int16 v94; // [rsp+D4h] [rbp-6Ch]
  __int16 *v95; // [rsp+D8h] [rbp-68h]
  unsigned int v96; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v97; // [rsp+E8h] [rbp-58h]
  int v98; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v99; // [rsp+F8h] [rbp-48h]
  __int64 v100; // [rsp+100h] [rbp-40h] BYREF
  unsigned __int16 v101; // [rsp+110h] [rbp-30h] BYREF
  int v102; // [rsp+112h] [rbp-2Eh]
  __int16 v103; // [rsp+116h] [rbp-2Ah]
  __int64 v104; // [rsp+118h] [rbp-28h]
  __int64 v105; // [rsp+120h] [rbp-20h]
  __int64 v106; // [rsp+128h] [rbp-18h]
  __int64 v107; // [rsp+130h] [rbp-10h]
  __int16 v108; // [rsp+138h] [rbp-8h]
  __int16 v109; // [rsp+13Ah] [rbp-6h]
  __int16 v110; // [rsp+13Ch] [rbp-4h]
  __int16 v111; // [rsp+13Eh] [rbp-2h]
  unsigned int v112; // [rsp+140h] [rbp+0h]
  __int64 v113; // [rsp+144h] [rbp+4h]
  __int64 v114; // [rsp+14Ch] [rbp+Ch]
  __int64 v115; // [rsp+154h] [rbp+14h]
  int v116; // [rsp+15Ch] [rbp+1Ch]
  __int64 v117; // [rsp+160h] [rbp+20h] BYREF
  __int64 v118; // [rsp+168h] [rbp+28h] BYREF
  __int64 v119; // [rsp+170h] [rbp+30h] BYREF
  struct _KLOCK_QUEUE_HANDLE v120; // [rsp+178h] [rbp+38h] BYREF
  __int128 v121; // [rsp+190h] [rbp+50h] BYREF
  __int128 v122; // [rsp+1A0h] [rbp+60h]
  __int16 v123; // [rsp+1B0h] [rbp+70h] BYREF
  __int64 v124; // [rsp+1B2h] [rbp+72h]
  __int64 v125; // [rsp+1BAh] [rbp+7Ah]
  __int16 v126; // [rsp+1C2h] [rbp+82h]
  unsigned __int16 v127; // [rsp+1C4h] [rbp+84h]
  __int16 v128; // [rsp+1C6h] [rbp+86h]
  unsigned __int16 v129; // [rsp+1C8h] [rbp+88h]
  __int16 v130; // [rsp+1CAh] [rbp+8Ah]
  int v131; // [rsp+1CCh] [rbp+8Ch]
  __int64 v132; // [rsp+1D0h] [rbp+90h]
  __int64 v133; // [rsp+1D8h] [rbp+98h]
  __int64 v134; // [rsp+1E0h] [rbp+A0h]
  __int64 v135; // [rsp+1E8h] [rbp+A8h]
  __int64 v136; // [rsp+1F0h] [rbp+B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v138; // [rsp+218h] [rbp+D8h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+230h] [rbp+F0h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v140; // [rsp+248h] [rbp+108h] BYREF
  __int128 v141; // [rsp+260h] [rbp+120h] BYREF
  __int128 v142; // [rsp+270h] [rbp+130h]
  __int64 v143; // [rsp+280h] [rbp+140h]

  v6 = (unsigned __int16 *)a5;
  v89 = a1;
  v90 = a3;
  v95 = a5;
  v9 = a1;
  v10 = a3;
  DpcTimeCount = (unsigned __int16)*a5;
  v12 = 0;
  v13 = *(_QWORD *)a2;
  v14 = *(_QWORD *)(a2 + 48);
  v93 = a5[1];
  v99 = *(_QWORD *)(a2 + 8);
  v92 = 0;
  v94 = DpcTimeCount;
  v97 = v13;
  if ( a4 )
  {
    if ( (v9 & 0xFFFFFFFB) == 0 )
    {
      v15 = 2;
      goto LABEL_4;
    }
    if ( v9 == 41 )
    {
      v15 = 23;
LABEL_4:
      if ( a3 == 6 )
      {
        v119 = 0LL;
        v118 = 0LL;
        v16 = *(_DWORD *)(a4 + 656);
        v17 = 0LL;
        v124 = 0LL;
        v18 = 0LL;
        v125 = 0LL;
        v126 = 0;
        v130 = 0;
        v136 = 0LL;
        v117 = 0LL;
        memset(&v120, 0, sizeof(v120));
        v121 = 0LL;
        v122 = 0LL;
        if ( (v16 & 0x80u) == 0 || *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 640), &v120);
        while ( *(_DWORD *)(a4 + 648) )
          ;
        if ( *(_DWORD *)(a4 + 660) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v120);
LABEL_187:
          v10 = v90;
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v119, &v118, &v117);
        QimInitializePolicyMatchingRequest(&v123, v97, v117);
        v128 = v94;
        v129 = v93;
        v134 = v118;
        v123 = 127;
        v132 = v65;
        v135 = v119;
        v127 = v15;
        v133 = v99;
        v131 = 6;
        EQoSPolicyFindExactMatch(&v123, &v121);
        v66 = *(_QWORD *)(a4 + 664);
        if ( v66 )
        {
          v17 = *(_QWORD *)(v66 + 8);
          v18 = *(_QWORD *)(v66 + 16);
        }
        v67 = *((_QWORD *)&v121 + 1);
        if ( !*((_QWORD *)&v121 + 1) )
        {
          if ( v66 )
            QimClearEQoSProfileFromQimContext(a4 + 640);
          goto LABEL_158;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 640, *((_QWORD *)&v121 + 1), v122) )
        {
LABEL_158:
          *(_DWORD *)(a4 + 660) = DWORD2(v122);
          KeReleaseInStackQueuedSpinLock(&v120);
          if ( !v17 )
            goto LABEL_187;
          EQoSDereferenceQoSProfile(v17);
          if ( !v18 )
            goto LABEL_187;
          DpcTimeCount = v18;
          goto LABEL_186;
        }
        *(_DWORD *)(a4 + 660) = DWORD2(v122);
        KeReleaseInStackQueuedSpinLock(&v120);
        EQoSDereferenceQoSProfile(v67);
        DpcTimeCount = v122;
LABEL_186:
        EQoSDereferenceQoSFlow(DpcTimeCount);
        goto LABEL_187;
      }
      if ( a3 != 17 )
        goto LABEL_8;
      v88[0] = 0;
      if ( (*(_DWORD *)(a4 + 656) & 0x80u) == 0 )
      {
LABEL_7:
        v9 = v89;
LABEL_8:
        v6 = (unsigned __int16 *)v95;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 660) != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v15, v13, 23);
        v10 = v90;
      }
      if ( !*(_QWORD *)(a4 + 664) && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        DpcTimeCount = *(_QWORD *)(v14 + 168);
        *(_QWORD *)(v14 + 168) = 0LL;
        if ( DpcTimeCount )
          goto LABEL_186;
        goto LABEL_7;
      }
      RtlAcquireReadLock((volatile signed __int32 *)(a4 + 640), v88);
      v68 = *(__int64 **)(a4 + 664);
      if ( !v68 && (*(_DWORD *)(a4 + 656) & 0x10) != 0 )
      {
        v69 = 0LL;
        goto LABEL_184;
      }
      v70 = *(_DWORD *)(a4 + 656);
      if ( (v70 & 0x10) != 0 )
      {
        v69 = *v68;
      }
      else
      {
        if ( (v70 & 8) == 0 )
        {
          if ( (v70 & 0x20) != 0 )
          {
            if ( v68 )
            {
              v71 = *v68;
              v97 = v71;
              if ( v71 )
              {
                v72 = EQoSReferenceQoSFlow(v71);
                v73 = v97;
                if ( v72 < 0 )
                  v73 = 0LL;
                v97 = v73;
              }
            }
            else
            {
              v97 = 0LL;
            }
            v74 = v99;
            _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
            v69 = QimUDPFindExactMatch(a4, v15, v13, v74);
            if ( v97 )
            {
              if ( v69 )
                EQoSDereferenceQoSFlow(v97);
              else
                v69 = v97;
            }
LABEL_185:
            KeLowerIrql(v88[0]);
            DpcTimeCount = *(_QWORD *)(v14 + 168);
            *(_QWORD *)(v14 + 168) = v69;
            if ( !DpcTimeCount )
              goto LABEL_187;
            goto LABEL_186;
          }
          v69 = 0LL;
LABEL_184:
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 648));
          goto LABEL_185;
        }
        v69 = v68[2];
      }
      if ( (int)EQoSReferenceQoSFlow(v69) < 0 )
        v69 = 0LL;
      goto LABEL_184;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_14;
  v19 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v20 = *v19;
  if ( *v19 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v21 = v19 + 20;
  }
  else if ( v20 )
  {
    if ( v20 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v21 = v19 + 16;
    }
    else
    {
      if ( v20 != 3 )
        goto LABEL_13;
      ++v19[26];
      v21 = v19 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v19 = 3;
    v21 = v19 + 2;
    *(_OWORD *)(v19 + 14) = 0LL;
    *(_OWORD *)(v19 + 18) = 0LL;
    *(_OWORD *)(v19 + 22) = 0LL;
    *(_OWORD *)(v19 + 2) = 0LL;
    *(_OWORD *)(v19 + 6) = 0LL;
    *(_OWORD *)(v19 + 10) = 0LL;
    v19[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v21 + 2) = DpcTimeCount;
LABEL_13:
  v10 = v90;
  v92 = 1;
LABEL_14:
  if ( !*(_BYTE *)(a2 + 84) )
    goto LABEL_112;
  LODWORD(v100) = 0;
  v22 = 2;
  v23 = 0LL;
  if ( v9 )
    LOWORD(v22) = 23;
  LODWORD(v99) = v22;
  if ( !a4
    || ((v24 = *(_DWORD *)(a4 + 32) & 0x100000, v9)
      ? (!v24
       ? (v25 = 46LL)
       : (v25 = 50LL))
      : v24
      ? (v25 = 48LL)
      : (v25 = 44LL),
        (unsigned __int8)KfdIsLayerEmpty(v25)) )
  {
    v44 = a6;
    goto LABEL_58;
  }
  v94 = v6[1];
  v93 = *v6;
  v26 = (unsigned __int16)v93;
  LOBYTE(v26) = 0;
  v27 = (*(_DWORD *)(a4 + 32) & 0x40000800) == 0;
  LODWORD(v97) = 0;
  v91 = v26;
  if ( !v27 )
    goto LABEL_219;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 20LL) == 131
    && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v22, 6LL, a2) == 259 )
  {
    v12 = 3;
    goto LABEL_76;
  }
  if ( (*(_DWORD *)(a4 + 32) & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a4);
  v28 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v28, 0, *(_QWORD *)a2, *(_QWORD *)(a2 + 24), 0LL);
  else
    ProfileIdFromInterface = *(_DWORD *)(v28 + 56);
  v30 = *(unsigned __int16 *)(a4 + 400);
  v31 = 0;
  v96 = 0;
  LODWORD(v100) = ProfileIdFromInterface;
  KfdGetLayerCacheEpoch(v30, &v96);
  v33 = *(_DWORD *)(a4 + 376) != v96;
  if ( (*(_DWORD *)(a4 + 36) & 0x80000) != 0 )
  {
    v31 = 512;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFF7FFFF);
  }
  v34 = 85;
  v35 = v31 | 1;
  if ( !v33 )
    v35 = v31;
  v36 = 82;
  if ( *(_WORD *)(a4 + 40) != 2 )
  {
    v36 = 86;
    v34 = 89;
  }
  if ( v36 <= v34 )
  {
    while ( 1 )
    {
      v98 = 0;
      KfdGetLayerPreclassifyEpoch(v36, &v98);
      if ( v98 != *(_DWORD *)(a4 + 4LL * ((v36 - 82) % 4) + 384) )
        break;
      if ( ++v36 > v34 )
        goto LABEL_37;
    }
    v35 |= 0x8000u;
  }
LABEL_37:
  v37 = (_QWORD *)(a4 + 272);
  LOBYTE(v32) = (*(_BYTE *)(a4 + 296) & 1) != 0 && ProfileIdFromInterface != *(_DWORD *)(a4 + 300);
  if ( (*(_DWORD *)(a4 + 36) & 0x8000) != 0
    && ProfileIdFromInterface
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4 + 272, ProfileIdFromInterface, v32) )
  {
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFF7FFF);
  }
  if ( (_BYTE)v32 )
    v35 |= 8u;
  if ( (*(_DWORD *)(a4 + 32) & 0x100000) == 0 && (*(_DWORD *)(a4 + 36) & 0x800) != 0 )
  {
    v35 |= 0x80u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFFFF7FF);
  }
  v38 = *(_QWORD *)(a2 + 32);
  v39 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v40 = *(_QWORD *)(v38 + 16);
  if ( (*(_BYTE *)(a4 + 296) & 1) != 0 )
  {
    if ( *(_DWORD *)(a4 + 304) == v96 && *v37 == v40 && (v41 = *(_BYTE *)(a4 + 289)) != 0 )
    {
      v42 = v41;
      v43 = *(_DWORD *)(a4 + 304);
      v91 = v42;
      if ( v43 == v96 )
        goto LABEL_50;
    }
    else
    {
      LOBYTE(v42) = v91;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
    while ( *(_DWORD *)(a4 + 8) )
      ;
    if ( *(_DWORD *)(a4 + 304) != v96 )
      goto LABEL_134;
    if ( *v37 == v40 )
    {
      v27 = *(_BYTE *)(a4 + 289) == 0;
      v91 = *(unsigned __int8 *)(a4 + 289);
      v75 = (unsigned __int8)v42;
      v42 = v91;
      v39 = !v27;
      if ( !(_BYTE)v91 )
        v42 = v75;
      v91 = v42;
    }
    else
    {
      v76 = *(_QWORD **)(a4 + 280);
      if ( !v76 )
      {
LABEL_134:
        LOBYTE(v42) = v91;
        goto LABEL_135;
      }
      while ( *(v76 - 1) != v40 )
      {
        v76 = (_QWORD *)*v76;
        if ( !v76 )
          goto LABEL_134;
      }
      v77 = *(_BYTE *)(a4 + 289);
      v39 = v77 != 0;
      if ( !v77 )
        v77 = v42;
      LOBYTE(v42) = v77;
      v91 = v77;
    }
LABEL_135:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v39 )
      goto LABEL_50;
  }
  LOBYTE(v42) = v91;
  v35 |= 4u;
LABEL_50:
  if ( (*(_DWORD *)(a4 + 36) & 0x800000) != 0 )
  {
    v35 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFF7FFFFF);
  }
  if ( v35 )
  {
    v63 = v96;
  }
  else
  {
    if ( (_BYTE)v42 == 1 )
    {
      LOWORD(v22) = v99;
      v44 = a6;
LABEL_55:
      v12 = 0;
      goto LABEL_56;
    }
    v63 = v97;
  }
  LOWORD(v22) = v99;
  v87 = v42;
  v44 = a6;
  v64 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, v99, v93, v94, 0LL, a2, a6, v63, v35, v87);
  if ( v64 == 1 )
    goto LABEL_55;
  if ( !v64 )
    goto LABEL_217;
  v78 = v64 - 2;
  if ( !v78 )
  {
    v12 = 3;
    goto LABEL_56;
  }
  if ( v78 == 1 )
    v12 = 2;
  else
LABEL_217:
    v12 = 1;
LABEL_56:
  if ( v12 )
    goto LABEL_76;
  v9 = v89;
  v23 = &v100;
LABEL_58:
  if ( v9 )
    v45 = 71LL;
  else
    v45 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v45) )
  {
    v46 = v95;
    goto LABEL_62;
  }
  v86 = v44;
  v12 = 0;
  v46 = v95;
  v79 = WfpTlShimInspectStreamPacket(
          a4,
          (unsigned __int16)v22,
          (unsigned __int16)*v95,
          (unsigned __int16)v95[1],
          0,
          a2,
          v86);
  if ( !v79 )
  {
LABEL_219:
    v12 = 1;
    goto LABEL_76;
  }
  v80 = v79 - 1;
  if ( v80 )
  {
    v81 = v80 - 1;
    if ( v81 )
    {
      if ( v81 == 1 )
        v12 = 2;
      else
        v12 = 1;
      goto LABEL_76;
    }
    goto LABEL_254;
  }
LABEL_62:
  if ( v9 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_227;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_227;
  }
  if ( *(_BYTE *)(a2 + 44) )
  {
    if ( v9 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_227;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_227;
    }
  }
  if ( !gWfpIPSecDispatchTable || (int)gWfpIPSecDispatchTable() <= 0 )
  {
    if ( *(_BYTE *)(a2 + 44)
      && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v22, *(_QWORD *)(a2 + 48)) )
    {
      v12 = 1;
    }
    goto LABEL_68;
  }
LABEL_227:
  if ( !a4 )
  {
    v10 = v90;
LABEL_112:
    v57 = *(_QWORD *)a2;
    v58 = *(_QWORD *)(a2 + 8);
    v59 = *(_QWORD *)(a2 + 32);
    v60 = *(_DWORD *)(a2 + 40);
    if ( !a4 || *(_DWORD *)(*(_QWORD *)(v59 + 48) + 20LL) != 131 )
    {
LABEL_114:
      if ( v10 == 6 && (!a4 || (*(_DWORD *)(a4 + 32) & 0x10) == 0) )
      {
        if ( v9 && v9 != 4 )
        {
          if ( v9 == 41 )
          {
            v85 = 23;
            if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty(DpcTimeCount, 0LL, 2LL) )
            {
              v10 = v90;
              goto LABEL_116;
            }
LABEL_264:
            v62 = ProcessAleForTcpFastPath(
                    a4,
                    v89,
                    v85,
                    v57,
                    v58,
                    *v95,
                    v95[1],
                    1,
                    1,
                    0,
                    a6,
                    v59,
                    v60,
                    *(_QWORD *)(a2 + 24),
                    *(_QWORD *)(a2 + 48),
                    0LL,
                    0,
                    *(_BYTE *)(a2 + 44),
                    0LL);
LABEL_118:
            switch ( v62 )
            {
              case 1:
                v12 = 0;
                break;
              case 0:
                v12 = 1;
                *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
                goto LABEL_76;
              case 2:
                v12 = 3;
                break;
              case 3:
                v12 = 2;
                break;
              default:
                v12 = 1;
                break;
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
            goto LABEL_76;
          }
LABEL_128:
          if ( !v9 || v9 == 4 )
            v61 = 2;
          else
            v61 = 0;
          goto LABEL_117;
        }
        v85 = 2;
        if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty(DpcTimeCount, 0LL, 2LL, 23LL) )
          goto LABEL_264;
        v9 = v89;
        v10 = v90;
      }
      if ( v9 == 41 )
      {
LABEL_116:
        v61 = 23;
LABEL_117:
        v62 = WfpProcessOutTransportStackIndication(
                v10,
                v61,
                (unsigned __int16)*v95,
                (unsigned __int16)v95[1],
                a2,
                v57,
                v58,
                *(_BYTE *)(a2 + 16),
                v59,
                v60,
                *(_BYTE *)(a2 + 44),
                *(_QWORD *)(a2 + 24),
                *(_QWORD *)(a2 + 48),
                (__int64)v95,
                a6,
                a4,
                *(_QWORD *)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 72),
                *(_DWORD *)(a2 + 80),
                *(_QWORD *)(a2 + 88),
                *(_DWORD *)(a2 + 96),
                0);
        goto LABEL_118;
      }
      goto LABEL_128;
    }
    v84 = 2LL;
    if ( v9 )
      LOWORD(v84) = 23;
    if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v84, v10, a2) != 259 )
    {
      v10 = v90;
      goto LABEL_114;
    }
LABEL_254:
    v12 = 3;
    goto LABEL_76;
  }
  v12 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v23);
LABEL_68:
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
  if ( !v12 )
  {
    v47 = *(_QWORD *)(a2 + 32);
    if ( *(_DWORD *)(*(_QWORD *)(v47 + 48) + 20LL) == 131 && a4 )
      WfpAleCheckAndMarkTcpFlowEdgeTraversed(v47, a4);
    v12 = 1;
    v143 = 0LL;
    v102 = 0;
    v48 = a4;
    v103 = 0;
    v141 = 0LL;
    v106 = 0LL;
    v142 = 0LL;
    v111 = 0;
    if ( !a4 )
      v48 = 0LL;
    v113 = 0LL;
    LODWORD(v114) = 0;
    v115 = 0LL;
    v116 = 0;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v12 = 0;
    }
    else
    {
      v105 = v48;
      v102 = 0;
      v103 = 0;
      v106 = 0LL;
      v111 = 0;
      v113 = 0LL;
      v114 = 0LL;
      v115 = 0LL;
      v116 = 0;
      v104 = *(_QWORD *)(a2 + 48);
      v101 = 79;
      v112 = v90;
      v109 = *v46;
      v110 = v46[1];
      v107 = a2;
      if ( v9 )
        v108 = 23;
      else
        v108 = 2;
      if ( v48 )
      {
        if ( *(_DWORD *)(v48 + 24) != 6 || (*(_DWORD *)(v48 + 32) & 0x10) != 0 )
          v48 = *(_QWORD *)(v48 + 504);
        if ( v48 && *(_DWORD *)(v48 + 688) == 1 )
          HIDWORD(v114) = 2;
      }
      v56 = KfdClassify2(&v101, &v141);
      if ( !v56 )
      {
        if ( (_DWORD)v141 == 4097 )
        {
          if ( 2 * (BYTE12(v142) & 1) )
          {
            if ( 2 * (BYTE12(v142) & 1) == 2 )
            {
              v12 = 3;
            }
            else if ( 2 * (BYTE12(v142) & 1) == 3 )
            {
              v12 = 2;
            }
          }
        }
        else
        {
          v12 = 0;
        }
      }
      memset(&v138, 0, sizeof(v138));
      if ( v56 < 0 || (_DWORD)v141 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &v138);
        memset(&dword_1C0203EC8, 0, 0x320uLL);
        dword_1C0203EC8 = 1;
        qword_1C0203FE0 = v142 & 0xFFFFFFFFFFFFLL;
        qword_1C0203FD0 = v101;
        word_1C0204020 = 16;
        dword_1C0203FE8 = 5152;
        byte_1C0204188 = 1;
        if ( v101 == 78 )
        {
          MarshalInTransportLayerAuditV2(&v101, &dword_1C0203EC8);
        }
        else if ( v101 == 79 )
        {
          MarshalOutTransportLayerAuditV2(&v101, &dword_1C0203EC8);
        }
        KfdAuditEvent(&dword_1C0203EC8);
        KfdDiagnoseEvent(&dword_1C0203EC8);
        if ( gWfpPerProContext )
        {
          v82 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v82 == 4 )
            *v82 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v138);
      }
    }
  }
  if ( a4 )
  {
    v49 = *(_DWORD *)(a4 + 36);
    if ( (v49 & 0x200000) != 0 && (v49 & 0x400000) == 0 )
    {
      v83 = FamilyToLayerIdOutboundTransport((unsigned __int16)v22);
      WfpTagAppIdToNblForRio(v83, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 36), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 36), 0xFFDFFFFF);
    }
  }
LABEL_76:
  if ( v92 )
  {
    v50 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v51 = *v50;
    if ( *v50 == 1 )
    {
      memset(&v140, 0, sizeof(v140));
      KeQueryDpcWatchdogInformation(&v140);
      v52 = v140.DpcTimeCount;
      v53 = 26LL;
      v54 = 24LL;
    }
    else if ( v51 == 2 )
    {
      v53 = 22LL;
      v52 = MEMORY[0xFFFFF78000000008];
      v54 = 20LL;
    }
    else
    {
      if ( v51 != 3 )
        return v12;
      --v50[26];
      v52 = MEMORY[0xFFFFF78000000008];
      if ( !v50[26] )
        *v50 = 0;
      v53 = 8LL;
      v54 = 6LL;
    }
    v50[v53] += v52 - v50[v54];
  }
  return v12;
}
