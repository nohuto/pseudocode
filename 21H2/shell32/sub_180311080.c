/*
 * XREFs of sub_180311080 @ 0x180311080
 * Callers:
 *     sub_180313204 @ 0x180313204 (sub_180313204.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180311080(__int64 a1, HDC a2, const WCHAR *a3, unsigned int a4, tagRECT *lprc, int a6, int a7)
{
  UINT format; // ebx
  COLORREF TextColor; // eax
  COLORREF v12; // edx

  format = a6 | 0x8000;
  if ( (*(_DWORD *)(a1 - 184) & 0x100) != 0 )
  {
    if ( a7 )
    {
      TextColor = GetTextColor(a2);
    }
    else
    {
      TextColor = *(_DWORD *)(a1 - 136);
      if ( TextColor == -1879048193 )
        TextColor = 0;
    }
    DUIDrawShadowText(a2, a3, a4, lprc, format, TextColor);
  }
  else
  {
    if ( !a7 )
    {
      v12 = *(_DWORD *)(a1 - 136);
      if ( v12 == -1879048193 )
        v12 = 0;
      SetTextColor(a2, v12);
    }
    DrawTextW(a2, a3, a4, lprc, format);
  }
  return 0LL;
}
