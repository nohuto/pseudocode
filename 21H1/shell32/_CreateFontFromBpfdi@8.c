/*
 * XREFs of _CreateFontFromBpfdi@8 @ 0x69A14AE6
 * Callers:
 *     _PreviewUpdate@8 @ 0x69A15A7E (_PreviewUpdate@8.c)
 * Callees:
 *     <none>
 */

HFONT __fastcall CreateFontFromBpfdi(int *a1, int a2)
{
  __int16 v4; // ax
  DWORD v5; // ecx
  DWORD v6; // edx
  DWORD v7; // ecx

  v4 = *(_WORD *)(a2 + 84);
  if ( v4 == 932 )
  {
    v5 = 254;
LABEL_3:
    v6 = 0;
    goto LABEL_4;
  }
  v5 = v4 == 949 ? 129 : 255;
  if ( v4 != 437 || g_uCodePage != 949 )
    goto LABEL_3;
  v6 = 64;
LABEL_4:
  if ( a1[1] )
    return CreateFontA(a1[1], *a1, 0, 0, 0, 0, 0, 0, v5, 4u, v6, 0, 1u, (LPCSTR)(a2 + 52));
  if ( v4 == 932 )
    v7 = 128;
  else
    v7 = v4 == 949 ? 129 : 255;
  return CreateFontA(a1[3], a1[2], 0, 0, 0, 0, 0, 0, v7, 6u, v6, 0, 1u, (LPCSTR)(a2 + 20));
}
