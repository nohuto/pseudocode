/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C023E24C
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018308C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
