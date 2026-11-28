/*
 * XREFs of PciRequirementFromRomBar @ 0x1C0005270
 * Callers:
 *     PciType1_GetRequirements @ 0x1C00056E0 (PciType1_GetRequirements.c)
 *     PciType0_GetRequirements @ 0x1C000AE70 (PciType0_GetRequirements.c)
 * Callees:
 *     PciGetLengthFromBar @ 0x1C0011144 (PciGetLengthFromBar.c)
 */

__int64 __fastcall PciRequirementFromRomBar(unsigned int a1, char a2, _WORD *a3)
{
  int LengthFromBar; // eax
  __int64 v6; // r10
  unsigned int v7; // r11d

  if ( (a1 & 0xFFFFF800) != 0 )
  {
    *(_WORD *)((char *)a3 + 1) = 259;
    a3[2] = 129;
    LengthFromBar = PciGetLengthFromBar(0LL, a1);
    *(_DWORD *)(v6 + 8) = LengthFromBar;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_DWORD *)(v6 + 12) = LengthFromBar;
    *(_QWORD *)(v6 + 24) = v7 | (unsigned __int64)(unsigned int)(LengthFromBar - 1);
    if ( (a2 & 1) == 0 )
      *(_WORD *)(v6 + 4) = 4225;
  }
  else
  {
    *a3 = 0;
    a3[2] = 0;
  }
  return 0LL;
}
