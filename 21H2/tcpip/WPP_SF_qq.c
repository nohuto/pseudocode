/*
 * XREFs of WPP_SF_qq @ 0x1C01326D4
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C01316E0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C0133420 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133B0C (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01B5460 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01B5600 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B56CC (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7B60 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B7CD0 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01B7FF8 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B8DCC (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B9078 (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0242E2C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C0248968 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00AA760 (_guard_dispatch_icall_nop.c)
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
