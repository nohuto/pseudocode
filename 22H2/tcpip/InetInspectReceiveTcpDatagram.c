/*
 * XREFs of InetInspectReceiveTcpDatagram @ 0x1C00720B0
 * Callers:
 *     TcpListenerReceive @ 0x1C0013430 (TcpListenerReceive.c)
 *     TcpTcbReceive @ 0x1C006FA00 (TcpTcbReceive.c)
 *     TcpTimeWaitTcbReceive @ 0x1C00A2C90 (TcpTimeWaitTcbReceive.c)
 *     TcpInspectListenerReceive @ 0x1C01134C4 (TcpInspectListenerReceive.c)
 *     TcpSynTcbReceive @ 0x1C0113A90 (TcpSynTcbReceive.c)
 * Callees:
 *     AleReleaseEndpointLock @ 0x1C0045764 (AleReleaseEndpointLock.c)
 *     AleInspectTcpDatagram @ 0x1C004BAD4 (AleInspectTcpDatagram.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C007F6EC (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0085FB4 (WfpGetProfileIdFromInterface.c)
 *     __security_check_cookie @ 0x1C00A5030 (__security_check_cookie.c)
 *     WPP_SF_qIDDd @ 0x1C00A5E3C (WPP_SF_qIDDd.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C00EFD6C (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     AleAcquireEndpointLock @ 0x1C011EB6C (AleAcquireEndpointLock.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C01233F0 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C0127010 (WfpTlShimInspectStreamPacket.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0130E24 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C013CA48 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

__int64 __fastcall InetInspectReceiveTcpDatagram(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        unsigned __int16 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        int a9,
        _BYTE *a10)
{
  unsigned int v11; // esi
  __int128 *v12; // r15
  char v13; // bl
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 DpcTimeCount; // rcx
  int *v16; // r14
  int v17; // eax
  int *v18; // rax
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  char v23; // r14
  _DWORD *v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // edx
  int v30; // eax
  unsigned int v31; // ecx
  char v32; // r15
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // esi
  bool v36; // dl
  __int64 v37; // r12
  int v38; // r15d
  unsigned __int16 v39; // r14
  unsigned __int16 v40; // si
  char v41; // r14
  bool v42; // zf
  __int64 v43; // r8
  __int64 v44; // rcx
  __int64 *v45; // rax
  int v46; // r9d
  int v47; // ecx
  int v48; // esi
  bool v49; // r14
  char v50; // r12
  int v51; // ecx
  _QWORD *v52; // rax
  char v53; // cl
  __int64 v54; // rcx
  int *v55; // rbx
  int v56; // eax
  ULONG v57; // eax
  __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v61; // [rsp+38h] [rbp-C8h]
  char v62; // [rsp+60h] [rbp-A0h]
  unsigned int ProfileIdFromInterface; // [rsp+68h] [rbp-98h]
  unsigned int v66; // [rsp+6Ch] [rbp-94h]
  unsigned int v67; // [rsp+70h] [rbp-90h]
  unsigned int v68; // [rsp+74h] [rbp-8Ch] BYREF
  int v69; // [rsp+78h] [rbp-88h] BYREF
  __int64 v70; // [rsp+80h] [rbp-80h]
  __int64 v71; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+90h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v74; // [rsp+C0h] [rbp-40h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+D0h] [rbp-30h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v76; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v77[2]; // [rsp+100h] [rbp+0h] BYREF

  v11 = 1;
  v71 = a1;
  v12 = 0LL;
  v13 = *(_BYTE *)(a7 + 17);
  v70 = a6;
  v74 = 0LL;
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  DpcTimeCount = 0xFFFFF78000000008uLL;
  v16 = *(int **)(gWfpPerProContext + 72 * CurrentProcessorNumber);
  v17 = *v16;
  if ( *v16 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v18 = v16 + 8;
    goto LABEL_9;
  }
  switch ( v17 )
  {
    case 0:
      *v16 = 3;
      v18 = v16 + 14;
      *(_OWORD *)(v16 + 14) = 0LL;
      *(_OWORD *)(v16 + 18) = 0LL;
      *(_OWORD *)(v16 + 22) = 0LL;
      *(_OWORD *)(v16 + 2) = 0LL;
      *(_OWORD *)(v16 + 6) = 0LL;
      *(_OWORD *)(v16 + 10) = 0LL;
      v16[26] = 1;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      goto LABEL_9;
    case 2:
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v18 = v16 + 4;
      goto LABEL_9;
    case 3:
      ++v16[26];
      v18 = v16 + 14;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
LABEL_9:
      *((_QWORD *)v18 + 2) = DpcTimeCount;
      break;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) & 0x400000) != 0
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable(DpcTimeCount) > 0 )
  {
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(a7 + 16) & 1) != 0 )
  {
    if ( a3 == 2 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
        goto LABEL_16;
LABEL_31:
      if ( !(unsigned int)KfdIsLayerEmpty(12LL) )
        goto LABEL_16;
      goto LABEL_34;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
      goto LABEL_16;
  }
  if ( a3 == 2 )
    goto LABEL_31;
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
    goto LABEL_16;
LABEL_34:
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    if ( !a2 || a8 )
      goto LABEL_136;
    v27 = *(_DWORD *)(a2 + 32) & 0x100000;
    if ( a3 == 2 )
    {
      v28 = v27 ? 48LL : 44LL;
    }
    else
    {
      v28 = 50LL;
      if ( !v27 )
        v28 = 46LL;
    }
    if ( (unsigned __int8)KfdIsLayerEmpty(v28) )
      goto LABEL_136;
    v19 = v70;
LABEL_46:
    if ( a10 && *a10 )
    {
      v11 = 1;
      goto LABEL_136;
    }
    if ( a7 == v19
      && a2
      && v12
      && !*((_BYTE *)v12 + 1)
      && (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a2, v20, v19) )
    {
      *a10 = 1;
      v11 = 1;
      goto LABEL_136;
    }
    LODWORD(v70) = 0;
    v67 = 0;
    v62 = 0;
    if ( v12 )
    {
      v29 = *((_DWORD *)v12 + 1);
      v30 = *((_DWORD *)v12 + 2);
      v31 = *((_DWORD *)v12 + 3);
      v32 = *((_BYTE *)v12 + 2);
      goto LABEL_122;
    }
    v33 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v33 + 48) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v33, v20, *(_QWORD *)(a7 + 32), 0, *(_QWORD *)(a7 + 8));
    else
      ProfileIdFromInterface = *(_DWORD *)(v33 + 56);
    v34 = *(unsigned __int16 *)(a2 + 400);
    v35 = 0;
    v68 = 0;
    KfdGetLayerCacheEpoch(v34, &v68);
    v36 = *(_DWORD *)(a2 + 376) != v68;
    v66 = v68;
    v37 = *(_QWORD *)(*(_QWORD *)(a7 + 56) + 16LL);
    if ( (*(_DWORD *)(a2 + 36) & 0x80000) != 0 )
    {
      v35 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFF7FFFF);
    }
    v38 = v35 | 1;
    v39 = 85;
    if ( !v36 )
      v38 = v35;
    v40 = 82;
    if ( *(_WORD *)(a2 + 40) != 2 )
    {
      v40 = 86;
      v39 = 89;
    }
    if ( v40 <= v39 )
    {
      while ( 1 )
      {
        v69 = 0;
        KfdGetLayerPreclassifyEpoch(v40, &v69);
        if ( v69 != *(_DWORD *)(a2 + 4LL * ((v40 - 82) % 4) + 384) )
          break;
        if ( ++v40 > v39 )
          goto LABEL_71;
      }
      v38 |= 0x8000u;
    }
LABEL_71:
    v41 = 0;
    v42 = (*(_BYTE *)(a2 + 296) & 1) == 0;
    memset(&v72, 0, sizeof(v72));
    if ( !v42 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        AleAcquireEndpointLock(a2, &v72);
        v45 = (__int64 *)(a2 + 280);
        if ( a2 != -280 )
        {
          while ( 1 )
          {
            v44 = *(v45 - 1);
            if ( v44 == v37 )
              break;
            v45 = (__int64 *)*v45;
            if ( !v45 )
              goto LABEL_87;
          }
          v46 = *((_DWORD *)v45 + 3);
          if ( v46 != ProfileIdFromInterface )
          {
            v41 = 1;
            *((_WORD *)v45 + 4) = 0;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                11LL,
                WPP_GLOBAL_Control,
                a2,
                v44,
                v46,
                ProfileIdFromInterface);
            }
          }
        }
LABEL_87:
        AleReleaseEndpointLock(v44, &v72);
      }
      else
      {
        v43 = *(unsigned int *)(a2 + 300);
        if ( ProfileIdFromInterface != (_DWORD)v43 )
        {
          v41 = 1;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v43, a2, 0LL, v43, ProfileIdFromInterface);
          }
        }
      }
    }
    if ( (*(_DWORD *)(a2 + 36) & 0x8000) != 0
      && ProfileIdFromInterface
      && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a2, ProfileIdFromInterface) )
    {
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFF7FFF);
    }
    v47 = v38 | 8;
    if ( !v41 )
      v47 = v38;
    v48 = v47;
    if ( (*(_DWORD *)(a2 + 32) & 0x100000) == 0 && (*(_DWORD *)(a2 + 36) & 0x800) != 0 )
    {
      v48 = v47 | 0x80;
      _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFFFFF7FF);
    }
    if ( gCachePerInterfaceProfileCrossing && v41 )
      goto LABEL_116;
    v49 = 0;
    v42 = (*(_BYTE *)(a2 + 296) & 1) == 0;
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( v42 )
    {
LABEL_115:
      v48 |= 2u;
LABEL_116:
      v32 = v62;
      goto LABEL_117;
    }
    v31 = v66;
    if ( *(_DWORD *)(a2 + 304) == v66 && *(_QWORD *)(a2 + 272) == v37 && *(_BYTE *)(a2 + 288) )
    {
      v32 = *(_BYTE *)(a2 + 288);
      v62 = v32;
      if ( *(_DWORD *)(a2 + 304) == v66 )
      {
LABEL_118:
        if ( (*(_DWORD *)(a2 + 36) & 0x800000) != 0 )
        {
          v48 |= 0x4000u;
          _InterlockedAnd((volatile signed __int32 *)(a2 + 36), 0xFF7FFFFF);
        }
        v30 = ProfileIdFromInterface;
        if ( !v48 )
        {
          v29 = v70;
          goto LABEL_132;
        }
        v29 = v48;
LABEL_122:
        v67 = v31;
        if ( v29 )
        {
          v51 = 0;
          goto LABEL_135;
        }
LABEL_132:
        if ( v32 == 1 )
        {
          v11 = 1;
          goto LABEL_136;
        }
        v51 = 1;
LABEL_135:
        v11 = AleInspectTcpDatagram((_DWORD *)a2, a3, a4, a5, a7, 0LL, a9, v67, v29, v32, v30, v51);
        goto LABEL_136;
      }
    }
    else
    {
      v32 = 0;
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( *(_DWORD *)(a2 + 304) == v66 )
    {
      if ( *(_QWORD *)(a2 + 272) == v37 )
      {
        v50 = *(_BYTE *)(a2 + 288);
        v49 = v50 != 0;
        if ( !v50 )
          v50 = v32;
        v62 = v50;
      }
      else
      {
        v52 = *(_QWORD **)(a2 + 280);
        if ( v52 )
        {
          while ( *(v52 - 1) != v37 )
          {
            v52 = (_QWORD *)*v52;
            if ( !v52 )
              goto LABEL_113;
          }
          v53 = *(_BYTE *)(a2 + 288);
          v49 = v53 != 0;
          if ( !v53 )
            v53 = v32;
          v32 = v53;
          v62 = v53;
LABEL_114:
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( v49 )
          {
LABEL_117:
            v31 = v66;
            goto LABEL_118;
          }
          goto LABEL_115;
        }
      }
    }
LABEL_113:
    v32 = v62;
    goto LABEL_114;
  }
LABEL_16:
  v19 = v70;
  v11 = WfpTlShimInspectRecvTcpDatagram(a2, a3, a4, a5, v70, a7, a8, a9, (__int64)a10, (__int64)&v74);
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) |= 0x2000000u;
  if ( v11 != 1 )
  {
    v13 |= 8u;
    goto LABEL_18;
  }
  v12 = &v74;
  if ( !(_BYTE)v74 )
    goto LABEL_46;
LABEL_136:
  v54 = 70LL;
  if ( a3 != 2 )
    v54 = 71LL;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v54) )
    v11 = WfpTlShimInspectStreamPacket(a2, a3, a4, a5, a7, 0LL, a9);
LABEL_18:
  *(_DWORD *)(*(_QWORD *)(a7 + 8) + 136LL) &= ~0x800000u;
  if ( v11 == 1 )
  {
    v21 = *(_QWORD *)(a7 + 56);
    if ( *(_DWORD *)(*(_QWORD *)(v21 + 48) + 20LL) == 131 )
    {
      if ( a2 )
        WfpAleCheckAndMarkTcpFlowEdgeTraversed(v21, a2);
    }
  }
  v22 = *(_QWORD *)(a7 + 8);
  v23 = v13 | 1;
  if ( (*(_DWORD *)(v22 + 136) & 0x2000000) == 0 )
    v23 = v13;
  v24 = (_DWORD *)WfpNblInfoGet(v22);
  if ( v24 && (*v24 & 1) != 0 )
    v23 |= 4u;
  *(_BYTE *)(a7 + 17) = v23;
  if ( v11 == 2 )
  {
    v26 = *(_QWORD *)(a7 + 8);
    LOBYTE(v25) = 1;
    *(_QWORD *)(a7 + 72) = 0LL;
    NetioDereferenceNetBufferList(v26, v25);
    *(_QWORD *)(a7 + 8) = 0LL;
  }
  else if ( v11 == 3 )
  {
    *(_DWORD *)(*(_QWORD *)(a7 + 8) + 140LL) = -1073741790;
  }
  v55 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
  v56 = *v55;
  if ( *v55 == 1 )
  {
    memset(&v76, 0, sizeof(v76));
    KeQueryDpcWatchdogInformation(&v76);
    v57 = v76.DpcTimeCount;
    v58 = 14LL;
    v59 = 12LL;
    goto LABEL_150;
  }
  if ( v56 == 2 )
  {
    v58 = 10LL;
    v57 = MEMORY[0xFFFFF78000000008];
    v59 = 8LL;
LABEL_150:
    v55[v58] += v57 - v55[v59];
    goto LABEL_151;
  }
  if ( v56 == 3 )
  {
    --v55[26];
    v57 = MEMORY[0xFFFFF78000000008];
    if ( !v55[26] )
      *v55 = 0;
    v58 = 20LL;
    v59 = 18LL;
    goto LABEL_150;
  }
LABEL_151:
  if ( dword_1C01FED64 == 1 && (byte_1C0206DAB & 0x10) != 0 )
  {
    LODWORD(v61) = 0;
    v77[1] = 0LL;
    v77[0] = v71;
    McTemplateK0ppqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&INET_INSPECT,
      (unsigned int)v77,
      v71,
      a2,
      4,
      v11,
      v61);
  }
  return v11;
}
