/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C023D264
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017DC4C (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018163C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
