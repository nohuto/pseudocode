/*
 * XREFs of IdpIsQosDisabled @ 0x1C0254AB0
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0254D00 (IdpQosCreateOrRefFlow.c)
 *     IdpQosDerefStaticFlow @ 0x1C02550CC (IdpQosDerefStaticFlow.c)
 *     IdpQosSetFlowOnInboundPkt @ 0x1C02552A8 (IdpQosSetFlowOnInboundPkt.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IdpIsQosDisabled(__int64 a1)
{
  return *(_BYTE *)a1 == 0xFF && !*(_DWORD *)(a1 + 4);
}
