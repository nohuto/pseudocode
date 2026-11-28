/*
 * XREFs of PciGetLengthFromBar @ 0x1C0011144
 * Callers:
 *     PciRequirementFromRomBar @ 0x1C0005270 (PciRequirementFromRomBar.c)
 *     PciRequirementFromBar @ 0x1C0006280 (PciRequirementFromBar.c)
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // rdx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    i = -v2;
  }
  else
  {
    i = (unsigned int)-(int)v2;
  }
  if ( ((i - 1) & i) != 0 )
  {
    for ( i = 4LL; (i | v2) != v2; i *= 2LL )
      ;
  }
  return i;
}
