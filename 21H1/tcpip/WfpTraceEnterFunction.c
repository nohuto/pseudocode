/*
 * XREFs of WfpTraceEnterFunction @ 0x1C014D22C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C018664C (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186D10 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0246904 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0246E20 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNegotiateSa @ 0x1C024AEF0 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C024AFE8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024B318 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C024B684 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C024F648 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C024F908 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C024F9F4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C024FAC0 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C024FBAC (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C024FD40 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C02500DC (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C02503B0 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C0250510 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C014D1C8 (WPP_SF_s_ea_1C014D1C8.c)
 */

PDEVICE_OBJECT *__fastcall WfpTraceEnterFunction(const char *a1)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_s(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_258e9968d8133aa81ee8a6b5a5da3324_Traceguids,
                               a1);
  }
  return result;
}
