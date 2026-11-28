/*
 * XREFs of ?_IndentRect@@YGXPBU_MARGINS@@PAUtagRECT@@@Z @ 0x69BE7DED
 * Callers:
 *     ?_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z @ 0x69BE8104 (-_OnBaseNotify@CPropertyControlBase@@AAEJPAUHWND__@@HPAUtagNMHDR@@PAH@Z.c)
 *     ?v_DrawBorderAndAdjustRect@CPropertyControlBase@@MAEXPAUHDC__@@PAUtagRECT@@H@Z @ 0x69BE8A40 (-v_DrawBorderAndAdjustRect@CPropertyControlBase@@MAEXPAUHDC__@@PAUtagRECT@@H@Z.c)
 *     ?v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z @ 0x69BE8B50 (-v_GetDrawClientRect@CPropertyControlBase@@MAEXPAUHWND__@@PAUHDC__@@PAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _IndentRect(int *a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // ecx
  int v4; // eax
  int v5; // [esp+8h] [ebp-20h]
  int v6; // [esp+10h] [ebp-18h]
  int v7; // [esp+14h] [ebp-14h]
  int v8; // [esp+1Ch] [ebp-Ch]

  v5 = *a1;
  v6 = a1[2];
  v7 = a1[3];
  v8 = a2[1];
  v2 = a2[2] - a1[1];
  v3 = v8 + v6;
  v4 = a2[3] - v7;
  if ( v5 + *a2 > v2 )
    v2 = v5 + *a2;
  if ( v3 > v4 )
    v4 = v8 + v6;
  *a2 += v5;
  a2[1] = v3;
  a2[2] = v2;
  a2[3] = v4;
}
