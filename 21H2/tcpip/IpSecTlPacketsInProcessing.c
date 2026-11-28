/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C0082130
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C004FEF0 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0121444 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00867A0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WPP_SF_d @ 0x1C00F0088 (WPP_SF_d.c)
 *     IPSecGetIPsecIPAddrFromPointer @ 0x1C017DF64 (IPSecGetIPsecIPAddrFromPointer.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017DF88 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C017E520 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C017FC90 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0183B1C (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C01862DC (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C01863F4 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C023E2D8 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0248A20 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0249134 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C0249CFC (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C024A318 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C024A3E8 (IPSecReleaseInboundTunnelState.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  unsigned int v12; // edi
  __int64 v13; // rsi
  _QWORD *v14; // rbx
  __int64 v15; // rbx
  int v16; // ecx
  BOOL v18; // ecx
  int v19; // eax
  __int64 v20; // rdx
  PDEVICE_OBJECT v21; // rcx
  __int64 v22; // r8
  __int64 SecurityContext; // rax
  int v24; // r9d
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r14
  __int64 v30; // rax
  unsigned int v31; // edx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // r8d
  int v37; // eax
  __int64 v38; // rcx
  __int64 v39; // r14
  _OWORD **v40; // rax
  __int64 v41; // rax
  int v42; // ecx
  __int128 v43; // [rsp+50h] [rbp-51h] BYREF
  int v44; // [rsp+60h] [rbp-41h]
  _DWORD v45[16]; // [rsp+68h] [rbp-39h] BYREF

  v12 = 1;
  v13 = 0LL;
  v14 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v14 || v14 == MmBadPointer )
    v15 = 0LL;
  else
    v15 = v14[3];
  if ( v15 )
  {
    if ( a7 && !a1 )
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136, 0LL, 6LL);
    SecurityContext = IpSecGetSecurityContext(a9);
    v24 = 0;
    if ( SecurityContext && (v25 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v25 + 508) & 0x20) != 0
      || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
      && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v15 + 8), v26, v27, 0LL) )
    {
      v28 = 4LL;
      v29 = *(_QWORD *)(v15 + 8);
      if ( a1 )
        v28 = 6LL;
      v30 = IPSecInboundVerifyPacketOnDetunneling(
              v28,
              **(_QWORD **)(a2 + 16),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a3,
              a4,
              v24,
              *(_QWORD *)(v15 + 8));
      LODWORD(v13) = v30;
      if ( !v30 )
      {
        IPSecReleaseInboundTunnelState(v15, 0LL);
        v33 = a4;
        if ( a4 != 41 )
          v33 = v31;
        v13 = IPSecNlReceiveDeTunneledDatagram(v32, a9, v29, v33, a2);
        if ( !v13 )
          return 2;
        goto LABEL_57;
      }
LABEL_58:
      memset(v45, 0, sizeof(v45));
      if ( a1 )
      {
        v45[0] = 6;
        v40 = *(_OWORD ***)(a2 + 16);
        *(_OWORD *)&v45[1] = *(_OWORD *)a3;
        *(_OWORD *)&v45[5] = **v40;
      }
      else
      {
        v45[0] = 4;
        v45[1] = _byteswap_ulong(*a3);
        v45[2] = _byteswap_ulong(***(_DWORD ***)(a2 + 16));
      }
      LOWORD(v45[13]) = __ROR2__(a5, 8);
      HIWORD(v45[13]) = __ROR2__(a6, 8);
      LOBYTE(v45[14]) = a4;
      if ( v15 )
        v41 = *(_QWORD *)(v15 + 8);
      else
        v41 = 0LL;
      if ( v41 )
        v42 = *(_DWORD *)(v41 + 216);
      else
        v42 = 0;
      IPSecFireDiagEvent((unsigned int)v45, 0, 0, 1, v42, v13, a9);
      return 0;
    }
    v34 = IpSecGetSecurityContext(a9);
    v36 = 0;
    if ( v34 && (unsigned int)IPSecCheckInboundContextVerified(v34, v35, 0LL)
      || ((_InterlockedAdd(&dword_1C0203C80, 1u), !a7) ? (v37 = v36) : (v37 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v37) )
    {
      if ( (*(_DWORD *)v15 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v15) )
      {
        v13 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v38, a7);
        if ( v13 )
          goto LABEL_58;
      }
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v15)
        || (v39 = *(_QWORD *)(v15 + 560),
            (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                            v15 + 496,
                            1LL,
                            v39 + 376,
                            *(_DWORD *)(v39 + 508) & 0x200)) )
      {
LABEL_57:
        if ( !v13 )
          return v12;
        goto LABEL_58;
      }
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_f6d61a967b5a399c2afc7a85c067e8cc_Traceguids,
          *(unsigned int *)(v39 + 216));
      }
    }
    else
    {
      _InterlockedAdd(&dword_1C0203C7C, 1u);
    }
    v22 = 3224764419LL;
LABEL_56:
    v13 = WfpReportSysErrorAsNtStatus(v21, "IpSecTlPacketsInProcessing", v22);
    goto LABEL_57;
  }
  if ( a7 )
    v16 = (*(_DWORD *)(a7 + 168) >> 2) & 1;
  else
    v16 = 0;
  if ( v16 && !a8 )
  {
    v18 = a7 && (*(_DWORD *)(a7 + 168) >> 11) & 1;
    if ( !v18 || (!a7 ? (v19 = 0) : (v19 = (*(_DWORD *)(a7 + 168) >> 12) & 1), !v19) )
    {
      v44 = 0;
      v43 = 0LL;
      v20 = 4LL;
      if ( a1 )
        v20 = 6LL;
      IPSecGetIPsecIPAddrFromPointer(a3, v20, &v43, 6LL);
      IPSecAuditEvent(&v43, 0LL, 4963LL);
      v22 = 3224764423LL;
      goto LABEL_56;
    }
  }
  return v12;
}
