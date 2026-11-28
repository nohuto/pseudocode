/*
 * XREFs of WfpTraceEnterFunction @ 0x1C014CF9C
 * Callers:
 *     IPSecResponderNegotiateSa @ 0x1C018671C (IPSecResponderNegotiateSa.c)
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1C0186DE0 (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0247984 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecLookupSaByIPAddresesAndFilter @ 0x1C0247EA0 (IPSecLookupSaByIPAddresesAndFilter.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C02480EC (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecNegotiateSa @ 0x1C024BFA0 (IPSecNegotiateSa.c)
 *     IPSecRekeyInboundSa @ 0x1C024C098 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024C3C8 (IPSecRekeyOutboundSa.c)
 *     IPSecRekeySa @ 0x1C024C734 (IPSecRekeySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02506F8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecDeleteInboundOutboundSaPairHndlr @ 0x1C02509B8 (IPSecDeleteInboundOutboundSaPairHndlr.c)
 *     IPSecNotifyStatusHndlr @ 0x1C0250AA4 (IPSecNotifyStatusHndlr.c)
 *     IPSecQueryGlobalStatisticsHndlr @ 0x1C0250B70 (IPSecQueryGlobalStatisticsHndlr.c)
 *     IPSecQuerySaPropertiesHndlr @ 0x1C0250C5C (IPSecQuerySaPropertiesHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C0250DF0 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C025118C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecUpdateSaInfoHndlr @ 0x1C0251460 (IPSecUpdateSaInfoHndlr.c)
 *     IPsecQueryOffloadDone @ 0x1C02515C0 (IPsecQueryOffloadDone.c)
 * Callees:
 *     WPP_SF_s @ 0x1C014CF38 (WPP_SF_s_ea_1C014CF38.c)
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
