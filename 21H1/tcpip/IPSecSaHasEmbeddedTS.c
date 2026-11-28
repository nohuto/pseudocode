/*
 * XREFs of IPSecSaHasEmbeddedTS @ 0x1C0181F1C
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C024706C (IPSecSACommonHashLookupComparisonCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSaHasEmbeddedTS(__int64 a1)
{
  return *(_DWORD *)(a1 + 508) & 0x100;
}
