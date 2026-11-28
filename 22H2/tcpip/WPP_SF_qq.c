/*
 * XREFs of WPP_SF_qq @ 0x1C0130DD4
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C012FDE0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0131B20 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013220C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01B3970 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01B3B10 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B3BDC (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B5FB0 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B6120 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01B6448 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B7050 (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B72FC (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E1C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C02478E8 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qq(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+78h] [rbp+20h]
  va_list va1; // [rsp+80h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           (__int64 *)va,
           8LL,
           va1,
           8LL,
           0LL);
}
