/*
 * XREFs of ?HasPartialAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69CB0C25
 * Callers:
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?HasAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z @ 0x69AA0D30 (-HasAlpha@DIBSectionUtil@@SGHIIPBUtagRGBQUAD@@@Z.c)
 */

BOOL __userpurge DIBSectionUtil::HasPartialAlpha@<eax>(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        const struct tagRGBQUAD *a5)
{
  BOOL v6; // esi
  unsigned int v7; // ecx
  _BYTE *v8; // eax
  unsigned int v10; // [esp+0h] [ebp-14h]
  const struct tagRGBQUAD *v11; // [esp+4h] [ebp-10h]
  unsigned int v13; // [esp+10h] [ebp-4h] BYREF

  v6 = 0;
  if ( DIBSectionUtil::HasAlpha(a1, a2, a3, v10, v11) )
  {
    if ( ULongLongToULong(a1 * (unsigned __int64)a2, &v13) >= 0 )
    {
      v7 = 0;
      if ( v13 )
      {
        v8 = (_BYTE *)(a3 + 3);
        do
        {
          if ( v6 )
            break;
          v6 = *v8 != 0xFF;
          ++v7;
          v8 += 4;
        }
        while ( v7 < v13 );
      }
    }
  }
  return v6;
}
