/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C023E274
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017F66C (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018308C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
