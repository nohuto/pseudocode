/*
 * XREFs of IPSecTraceSaV6 @ 0x1C024DBFC
 * Callers:
 *     IPSecDeleteInboundSa @ 0x1C023D488 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C023D5D4 (IPSecDeleteOutboundSa.c)
 *     IPSecDeleteSaPair @ 0x1C023D6BC (IPSecDeleteSaPair.c)
 *     IPSecExpireInboundSa @ 0x1C023DAE0 (IPSecExpireInboundSa.c)
 *     IPSecUpdateSaPair @ 0x1C023EFA4 (IPSecUpdateSaPair.c)
 *     IPSecRekeyInboundSa @ 0x1C024C098 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C024C3C8 (IPSecRekeyOutboundSa.c)
 *     IPSecDeleteSaOffload @ 0x1C024E714 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C024ECB0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C024EF44 (IPSecPlumbSa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02506F8 (IPSecAddOutboundSaHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C025118C (IPSecUpdateLarvalInboundSaHndlr.c)
 *     IPSecCanOffloadV1 @ 0x1C02526E0 (IPSecCanOffloadV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0252E34 (IPSecCanOffloadV2.c)
 * Callees:
 *     WPP_SF__IPV6__IPV6_Di @ 0x1C0186A28 (WPP_SF__IPV6__IPV6_Di.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceSaV6(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax
  int v2; // [rsp+28h] [rbp-20h]

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v2 = *(_DWORD *)(a1 + 216);
    return (PDEVICE_OBJECT *)WPP_SF__IPV6__IPV6_Di(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               a1 + 1036,
                               a1,
                               a1 + 1020,
                               a1 + 1036,
                               v2,
                               *(_QWORD *)(a1 + 208));
  }
  return result;
}
