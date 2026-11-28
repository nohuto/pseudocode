/*
 * XREFs of IPSecGetSaNapContext @ 0x1C023E034
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018308C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
