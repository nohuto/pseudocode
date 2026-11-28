/*
 * XREFs of IPSecNlSendTunnelDatagram @ 0x1C02492A8
 * Callers:
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C023C06C (IpSecOutboundPktTunnelProcessingCommon.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0077108 (IpSecGetSecurityContext.c)
 *     NetioExpandKernelStackAndCallout @ 0x1C00793F0 (NetioExpandKernelStackAndCallout.c)
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     memset @ 0x1C00AAA40 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014C22C (WfpAllocFromNPagedLookasideList.c)
 *     WfpErrorToNtStatus @ 0x1C014C4C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014C4D0 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014C4E8 (WfpReportErrorIPSec.c)
 *     IPSecFireDiagEvent @ 0x1C0184268 (IPSecFireDiagEvent.c)
 *     IPSecAddSendDatagramToTunnelPacketQueue @ 0x1C0185A94 (IPSecAddSendDatagramToTunnelPacketQueue.c)
 *     IPSecCleanupSendTunnelDatagramContext @ 0x1C0185C70 (IPSecCleanupSendTunnelDatagramContext.c)
 *     IPSecGetProviderContextFromClientInfo @ 0x1C0185D00 (IPSecGetProviderContextFromClientInfo.c)
 *     IPSecGetReferenceObjectFromClientInfo @ 0x1C0185D1C (IPSecGetReferenceObjectFromClientInfo.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0185F0C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecCalculateIPHeaderChecksumBeforeTunneling @ 0x1C0248BBC (IPSecCalculateIPHeaderChecksumBeforeTunneling.c)
 *     IPSecSetUpSendDatagram @ 0x1C02497B8 (IPSecSetUpSendDatagram.c)
 *     IPSecSetupSendSessionInfo @ 0x1C024999C (IPSecSetupSendSessionInfo.c)
 */

__int64 __fastcall IPSecNlSendTunnelDatagram(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        int a9)
{
  int v12; // r15d
  __int64 v13; // rax
  _QWORD *v14; // rdi
  __int64 v15; // rbx
  volatile signed __int32 *ReferenceObjectFromClientInfo; // rax
  __int64 v17; // rcx
  __int64 *v18; // r13
  __int64 v19; // rcx
  _DWORD *SecurityContext; // rax
  _DWORD *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  int v27; // eax
  PVOID Parameter; // [rsp+58h] [rbp-41h] BYREF
  void *v30; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v31[4]; // [rsp+68h] [rbp-31h] BYREF

  Parameter = 0LL;
  v30 = 0LL;
  v12 = 0;
  v13 = WfpAllocFromNPagedLookasideList(&stru_1C020BB00, &Parameter);
  v14 = Parameter;
  v15 = v13;
  if ( !v13 )
  {
    memset(Parameter, 0, 0x170uLL);
    v14[2] = 0LL;
    ReferenceObjectFromClientInfo = (volatile signed __int32 *)IPSecGetReferenceObjectFromClientInfo(a1, a6);
    if ( !RoReferenceEx(ReferenceObjectFromClientInfo) )
    {
      v15 = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecNlSendTunnelDatagram", -1073741823);
      goto LABEL_11;
    }
    v14[1] = v17;
    v14[2] = IPSecGetProviderContextFromClientInfo(a1, *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0);
    v15 = WfpAllocFromNPagedLookasideList(&stru_1C020BA80, &v30);
    if ( v15 )
    {
      v12 = 1;
    }
    else
    {
      v18 = (__int64 *)v30;
      v14[3] = v30;
      v15 = IPSecSetupSendSessionInfo(
              *(_DWORD *)(a3 + 120) != 4 ? 0x29 : 0,
              v14[2],
              a8,
              a3,
              a2,
              (__int64)(v14 + 18),
              v18);
      if ( v15
        || (IPSecSetUpSendDatagram(a2, 0, a5, a6, v18[6], a3, a9, (__int64)(v14 + 10), v14 + 20, (__int64)(v14 + 4)),
            IPSecCalculateIPHeaderChecksumBeforeTunneling(v19, a6, v14[2], a2),
            *(_DWORD *)(a2 + 140) = 0,
            (v15 = IPSecSetupTunnelSendInjectionContext(a3, *(_QWORD *)(a3 + 208), a4, a2, a9)) != 0) )
      {
        v12 = 1;
      }
      else
      {
        SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
        *SecurityContext |= 0x80u;
        v21 = (_DWORD *)IpSecGetSecurityContext(a2);
        *v21 |= 0x40000u;
        NetioReferenceNetBufferList(a2, v22);
        *(_QWORD *)(a2 + 144) = 0LL;
        *(_QWORD *)(a2 + 208) = 0LL;
        if ( !a9 )
        {
          v14 = Parameter;
          NetioExpandKernelStackAndCallout(
            gTunnelStackBlock,
            (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramExpandStack,
            Parameter,
            v23,
            HIDWORD(KeGetPcr()[1].LockArray),
            KeGetCurrentIrql());
          v12 = 1;
          goto LABEL_16;
        }
        v12 = 1;
        v15 = IPSecAddSendDatagramToTunnelPacketQueue(v14);
        if ( !v15 )
        {
          v14 = 0LL;
LABEL_11:
          if ( !v15 )
            goto LABEL_16;
        }
      }
    }
  }
  v24 = *(_OWORD *)(a3 + 1032);
  v31[0] = *(_OWORD *)(a3 + 1016);
  v25 = *(_OWORD *)(a3 + 1048);
  v31[1] = v24;
  v26 = *(_OWORD *)(a3 + 1064);
  v31[2] = v25;
  v31[3] = v26;
  v27 = WfpErrorToNtStatus(v15);
  IPSecFireDiagEvent(v31, 0LL, 0LL, 0, *(_DWORD *)(a3 + 216), v27, a2);
LABEL_16:
  if ( v14 )
    IPSecCleanupSendTunnelDatagramContext(v14, v12);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecNlSendTunnelDatagram");
  return v15;
}
