/*
 * XREFs of PciType1_IoLimit @ 0x1C0005A1C
 * Callers:
 *     PciType1_GetRequirements @ 0x1C00056E0 (PciType1_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciType1_IoLimit(__int64 a1)
{
  int v1; // eax

  v1 = *(unsigned __int8 *)(a1 + 29) << 8;
  if ( (*(_BYTE *)(a1 + 29) & 1) != 0 )
    v1 |= *(unsigned __int16 *)(a1 + 50) << 16;
  return v1 | 0xFFFu;
}
