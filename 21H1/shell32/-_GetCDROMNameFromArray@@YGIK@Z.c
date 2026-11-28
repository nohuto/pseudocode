/*
 * XREFs of ?_GetCDROMNameFromArray@@YGIK@Z @ 0x69B584C0
 * Callers:
 *     ?_GetCDROMName@CMtPtLocal@@AAEHPAGK@Z @ 0x69B58482 (-_GetCDROMName@CMtPtLocal@@AAEHPAGK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetCDROMNameFromArray(int a1)
{
  int v1; // esi
  int v3; // ecx
  unsigned int v4; // edi

  v1 = 0;
  v3 = 9317;
  v4 = 0;
  while ( (a1 & dword_69888700[v4]) != dword_69888700[v4] )
  {
    v4 += 3;
    ++v1;
    if ( v4 >= 42 )
      return v3;
  }
  return dword_69888708[3 * v1];
}
