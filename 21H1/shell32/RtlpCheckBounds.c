/*
 * XREFs of RtlpCheckBounds @ 0x69A938DE
 * Callers:
 *     ?RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z @ 0x69A93458 (-RtlGetVersionResource@@YGXPAXIKPAU_RTL_VERSION_RESOURCE@@@Z.c)
 *     RtlpDetermineVersionResourceValueLengthInBytes @ 0x69A9391C (RtlpDetermineVersionResourceValueLengthInBytes.c)
 *     RtlpFindVersionResource @ 0x69A939EB (RtlpFindVersionResource.c)
 *     RtlpGetFirstVerChild @ 0x69A93C61 (RtlpGetFirstVerChild.c)
 *     RtlpGetNextVerSibling @ 0x69A93CC7 (RtlpGetNextVerSibling.c)
 *     RtlpGetVerValue @ 0x69A93D14 (RtlpGetVerValue.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall RtlpCheckBounds(unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // eax
  unsigned int v5; // esi

  v4 = a1 + a2;
  v5 = a3 + a4;
  return a1 >= a3 && a1 <= v5 && v4 >= a3 && v4 <= v5 && a3 <= v5 && a1 <= v4 && a2 <= a4;
}
