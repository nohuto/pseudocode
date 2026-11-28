/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0240FE0
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C023F4D0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C023F630 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0241390 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0241460 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C004EF38 (IpSecGetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007CF38 (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C009C840 (memset.c)
 *     WPP_SF_sq @ 0x1C0132F5C (WPP_SF_sq.c)
 *     WfpErrorToNtStatus @ 0x1C014C508 (WfpErrorToNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C01801B0 (IpSecSetSecurityContext.c)
 *     IPsecIsSiteToSiteTunnelPolicy @ 0x1C018324C (IPsecIsSiteToSiteTunnelPolicy.c)
 *     IPSecFireDiagEvent @ 0x1C0184108 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C0184500 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0185E3C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecSetInboundContextSiteToSiteTunnel @ 0x1C0186284 (IPSecSetInboundContextSiteToSiteTunnel.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02377BC (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C023F140 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C023F790 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C02407E4 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0241528 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0242608 (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C02427F0 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C024282C (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0248CF0 (IPSecCreateOutboundSessionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0248F04 (IPSecDestroyOutboundSessionContextEx.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  int v9; // ebx
  PSLIST_ENTRY v14; // rdi
  __int128 v15; // xmm6
  __int64 TunnelEndpointsFromProviderContext; // r14
  int IsSiteToSiteTunnelPolicy; // eax
  __int64 v18; // rax
  _SLIST_ENTRY v19; // xmm0
  _SLIST_ENTRY v20; // xmm1
  _SLIST_ENTRY v21; // xmm0
  _SLIST_ENTRY v22; // xmm1
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v24; // r14d
  char v25; // al
  _SLIST_ENTRY *v26; // r11
  int *result; // rax
  PDEVICE_OBJECT v28; // rcx
  int v29; // eax
  __int16 *v30; // rdx
  _BYTE *v31; // r10
  _BYTE *v32; // rcx
  int v33; // [rsp+48h] [rbp-51h]
  PSLIST_ENTRY ListEntry; // [rsp+50h] [rbp-49h] BYREF
  _OWORD v35[5]; // [rsp+58h] [rbp-41h] BYREF
  int v36; // [rsp+E0h] [rbp+47h]

  v9 = 0;
  ListEntry = 0LL;
  v33 = 4098;
  a5 = 0;
  v14 = 0LL;
  v15 = 0LL;
  memset(v35, 0, 0x40uLL);
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
    v15 = *(_OWORD *)(a2 + 368);
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, a4, v15) )
    goto LABEL_44;
  v33 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v35);
  if ( (_QWORD)v15 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, *(_QWORD *)(a4 + 48), v35, a3, 0);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext(a3) + 424) = v15;
      goto LABEL_29;
    }
    goto LABEL_32;
  }
  v36 = 1;
  TunnelEndpointsFromProviderContext = IPSecCreateOutboundSessionContext(&ListEntry, 1LL);
  if ( TunnelEndpointsFromProviderContext )
  {
    v14 = ListEntry;
LABEL_32:
    v28 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x23u,
        (__int64)&WPP_32bfe074625c3edacbbee4136707d69a_Traceguids,
        *a8,
        a3);
    }
    IPSecLogWfpIncomingValues((__int64)v28, (__int64)a1);
    if ( v14 )
      IPSecDestroyOutboundSessionContextEx(v14);
    if ( a7 && *(_DWORD *)(a7 + 88) )
    {
      v29 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v30 = 0LL;
      v32 = v31;
    }
    else
    {
      v29 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v32 = 0LL;
      v30 = a1;
    }
    IPSecFireDiagEvent(v32, v30, *(_QWORD *)a4, 0, 0, v29, a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
LABEL_44:
    result = a9;
    *a9 = v33;
    return result;
  }
  IsSiteToSiteTunnelPolicy = IPsecIsSiteToSiteTunnelPolicy(*(_QWORD *)(a4 + 56));
  v14 = ListEntry;
  if ( IsSiteToSiteTunnelPolicy )
  {
    IPSecSetInboundContextSiteToSiteTunnel(ListEntry);
    LODWORD(v18) = *(_DWORD *)(v18 + 108);
    LODWORD(v14->Next) |= 0x18000000u;
    v36 = v18;
    *((_QWORD *)&v14[4].Next + 1) = *(_QWORD *)a4;
    if ( (*(_BYTE *)(a4 + 26) & 0x20) != 0 )
      LODWORD(v14->Next) |= 0x40000u;
  }
  v19 = (_SLIST_ENTRY)v35[0];
  v20 = (_SLIST_ENTRY)v35[1];
  LODWORD(v14[38].Next) = v36;
  *(PSLIST_ENTRY)((char *)v14 + 8) = v19;
  v21 = (_SLIST_ENTRY)v35[2];
  *(PSLIST_ENTRY)((char *)v14 + 24) = v20;
  v22 = (_SLIST_ENTRY)v35[3];
  *(PSLIST_ENTRY)((char *)v14 + 40) = v21;
  *(PSLIST_ENTRY)((char *)v14 + 56) = v22;
  *((_QWORD *)&v14[32].Next + 1) = *(_QWORD *)(a4 + 48);
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         *(_QWORD *)(a4 + 56),
                                         &v14->Next + 1,
                                         ((*a1 - 8) & 0xFFFD) == 0,
                                         &v14[33]);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_32;
  if ( ((*a1 - 8) & 0xFFFD) != 0 )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v24 = **(_DWORD **)(*(_QWORD *)(a4 + 56) + 72LL);
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      v25 = WfpAleIncrementWaitRefEx(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104, 1);
      v14 = ListEntry;
      if ( v25 )
        ListEntry[6].Next = v26;
    }
    if ( (v24 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
      goto LABEL_27;
    if ( (v24 & 0x800) == 0 )
      goto LABEL_28;
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v14, 0LL, 0LL) )
    {
LABEL_27:
      v9 = 1;
      IPSecDestroyOutboundSessionContextEx(v14);
      goto LABEL_29;
    }
    LODWORD(v14->Next) |= 0x20000u;
  }
  else
  {
    TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v14, a6, a7, &a5);
    if ( TunnelEndpointsFromProviderContext )
      goto LABEL_32;
  }
  if ( a5 )
    goto LABEL_27;
LABEL_28:
  TunnelEndpointsFromProviderContext = IpSecSetSecurityContext(a3, (__int64)v14);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_32;
LABEL_29:
  result = a9;
  *a9 = 4098;
  if ( v9 == 1 )
    *(_DWORD *)(a3 + 136) |= 0x8000000u;
  return result;
}
