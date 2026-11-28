/*
 * XREFs of IPSecIsSaTSIPRangesOnly @ 0x1C0181F08
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaTSIPRangesOnly(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x200;
}
