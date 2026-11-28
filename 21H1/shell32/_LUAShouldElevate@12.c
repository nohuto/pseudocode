/*
 * XREFs of _LUAShouldElevate@12 @ 0x69CF349C
 * Callers:
 *     _IsElevationRequired@4 @ 0x69A658B0 (_IsElevationRequired@4.c)
 *     ?_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z @ 0x69A7F36D (-_HandleUnmarkedLegacyCPL@@YGHPAUHWND__@@PBUCPLEXECINFO@@PBGHPAH@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall LUAShouldElevate(unsigned int a1, unsigned int a2, BOOL *a3)
{
  int v3; // esi
  unsigned int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // ecx
  BOOL v7; // eax
  unsigned int v9; // [esp+Ch] [ebp-4h]

  v3 = 0;
  v4 = a1 - 16;
  v9 = a1 - 16;
  v5 = a2 - 16;
  if ( a2 >= 3 )
    a2 -= 16;
  if ( a1 >= 3 )
    a1 -= 16;
  if ( !a1 )
  {
    *a3 = 0;
    goto LABEL_16;
  }
  v6 = a1 - 1;
  if ( !v6 )
  {
    v7 = a2 == 1 || a2 == 2;
    goto LABEL_14;
  }
  if ( v6 == 1 )
  {
    v7 = a2 == 2;
LABEL_14:
    *a3 = v7;
    v4 = v9;
    goto LABEL_16;
  }
  v3 = -1073741637;
LABEL_16:
  if ( v5 <= 2 && v4 > 2 )
    *a3 = 1;
  return v3;
}
