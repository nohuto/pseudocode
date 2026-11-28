/*
 * XREFs of CommonPrefixLength @ 0x1C0097940
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C002B800 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C00974F4 (IppFillSortingElement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CommonPrefixLength(__int64 a1, __int64 a2, int a3)
{
  int v3; // r10d
  unsigned int v4; // r9d
  int v5; // eax
  int v7; // r8d

  v3 = 0;
  v4 = 0;
  if ( !a3 )
    return 8 * v4;
  while ( 1 )
  {
    v5 = *(unsigned __int8 *)(v4 + a2);
    if ( *(_BYTE *)(v4 + a1) != (_BYTE)v5 )
      break;
    if ( ++v4 == a3 )
      return 8 * v4;
  }
  v7 = *(unsigned __int8 *)(v4 + a1);
  if ( ((v7 ^ v5) & 0x80u) == 0 )
  {
    do
      ++v3;
    while ( ((1 << (7 - v3)) & v7) == ((1 << (7 - v3)) & v5) );
  }
  return v3 + 8 * v4;
}
