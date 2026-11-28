/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C023D22C
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0182F5C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
