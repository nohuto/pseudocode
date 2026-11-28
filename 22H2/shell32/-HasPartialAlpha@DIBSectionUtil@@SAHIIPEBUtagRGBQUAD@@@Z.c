/*
 * XREFs of ?HasPartialAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x18052DDBC
 * Callers:
 *     ?RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z @ 0x18052DFEC (-RenderLayer@@YAJPEAUMATRIXDATA@@PEAUHBITMAP__@@PEAVGraphics@Gdiplus@@PEAVPen@4@3PEAUHDC__@@1@Z.c)
 * Callees:
 *     ?HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z @ 0x180289050 (-HasAlpha@DIBSectionUtil@@SAHIIPEBUtagRGBQUAD@@@Z.c)
 */

__int64 __fastcall DIBSectionUtil::HasPartialAlpha(unsigned int a1, unsigned int a2, const struct tagRGBQUAD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // r8
  unsigned int v6; // r11d
  unsigned __int64 v7; // rcx
  unsigned int v8; // eax
  _BYTE *v9; // rdx
  unsigned int v10; // r8d

  v3 = a2;
  if ( DIBSectionUtil::HasAlpha(a1, a2, a3) )
  {
    v7 = v3 * a1;
    if ( v7 <= 0xFFFFFFFF )
    {
      v8 = 0;
      if ( (_DWORD)v7 )
      {
        v9 = (_BYTE *)(v5 + 3);
        v10 = v6 + 1;
        do
        {
          if ( v6 )
            break;
          if ( *v9 != 0xFF )
            v6 = v10;
          v8 += v10;
          v9 += 4;
        }
        while ( v8 < (unsigned int)v7 );
      }
    }
  }
  return v6;
}
