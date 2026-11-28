/*
 * XREFs of ShimIndicateDiscardNoClassify @ 0x1C0087A2C
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x1C002277C (WfpInTransportShimV6Discard.c)
 *     ShimIpDiscardV4 @ 0x1C007F370 (ShimIpDiscardV4.c)
 *     ShimIpDiscardV6 @ 0x1C007F410 (ShimIpDiscardV6.c)
 *     ShimIpForwardDiscard @ 0x1C01244D4 (ShimIpForwardDiscard.c)
 *     NlShimFwLayerDirectClassify @ 0x1C012B390 (NlShimFwLayerDirectClassify.c)
 *     WfpNlShimInspectvSwitchForwardDatagram @ 0x1C012C58C (WfpNlShimInspectvSwitchForwardDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C001E510 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0129F48 (IndicateVetoAudit.c)
 */

__int64 __fastcall ShimIndicateDiscardNoClassify(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // eax
  __int64 v11; // r10
  __int64 result; // rax
  unsigned int v13[2]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+38h] [rbp-10h]

  v7 = 0;
  v11 = 0LL;
  if ( a4 )
    v11 = *(_QWORD *)(a4 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  v13[0] = 2;
  if ( a7 == 4 )
    v7 = 4;
  v13[1] = v7;
  v14 = a6;
  result = IndicateDropAudit(a1, a2, a3, v13, v11);
  if ( (a5 & 0x10000000) != 0 )
    return IndicateVetoAudit(a1, a2, a3, v13);
  return result;
}
