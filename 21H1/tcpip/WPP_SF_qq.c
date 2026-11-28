/*
 * XREFs of WPP_SF_qq @ 0x1C0132894
 * Callers:
 *     AlepAllocateCloneConnectRedirectLayerData @ 0x1C01318A0 (AlepAllocateCloneConnectRedirectLayerData.c)
 *     WfpAleOnProxyHandleChanged @ 0x1C01335E0 (WfpAleOnProxyHandleChanged.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0133E38 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     FseWskOpCloseListeningSocket @ 0x1C01B5050 (FseWskOpCloseListeningSocket.c)
 *     FseWskOpStopListen @ 0x1C01B51F0 (FseWskOpStopListen.c)
 *     FseWskSetupListeningSocket @ 0x1C01B52BC (FseWskSetupListeningSocket.c)
 *     FseWskOpCloseConnectionSocket @ 0x1C01B7690 (FseWskOpCloseConnectionSocket.c)
 *     FseWskOpDisconnect @ 0x1C01B7800 (FseWskOpDisconnect.c)
 *     FseWskOpSendCommon @ 0x1C01B7B28 (FseWskOpSendCommon.c)
 *     FseProcessPortReleaseRequest @ 0x1C01B8730 (FseProcessPortReleaseRequest.c)
 *     FseProcessRequestMessageCommon @ 0x1C01B89DC (FseProcessRequestMessageCommon.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0241E0C (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 *     IPsecCompareExplicitCred @ 0x1C02478C8 (IPsecCompareExplicitCred.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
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
