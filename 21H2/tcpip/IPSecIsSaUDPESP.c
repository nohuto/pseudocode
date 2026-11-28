/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C023E2B0
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017F66C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 1030) || *(_WORD *)(a1 + 1028)) )
    return 1LL;
  return result;
}
