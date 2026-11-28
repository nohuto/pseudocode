/*
 * XREFs of IPsecComparePeerTokens @ 0x1C023F2F4
 * Callers:
 *     IPsecCompareTokens @ 0x1C023F364 (IPsecCompareTokens.c)
 * Callees:
 *     IPsecArePeerTokensIdentical @ 0x1C023F19C (IPsecArePeerTokensIdentical.c)
 *     IPsecComparePeerImpTokens @ 0x1C023F1D8 (IPsecComparePeerImpTokens.c)
 */

__int64 __fastcall IPsecComparePeerTokens(char a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v8; // ebx

  v8 = 1;
  if ( !IPsecArePeerTokensIdentical(a2, a3) )
    return (unsigned int)IPsecComparePeerImpTokens(a1, a2, a3, a4);
  return v8;
}
