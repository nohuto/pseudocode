/*
 * XREFs of ?MakeOpaque@DIBSectionUtil@@SGXIIPAUtagRGBQUAD@@@Z @ 0x69C447D6
 * Callers:
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 *     ?RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z @ 0x69CB0E69 (-RenderLayer@@YGJPAUMATRIXDATA@@PAUHBITMAP__@@PAVGraphics@Gdiplus@@PAVPen@4@3PAUHDC__@@1@Z.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

void __userpurge DIBSectionUtil::MakeOpaque(
        unsigned int a1@<edx>,
        unsigned int a2@<ecx>,
        unsigned int a3,
        unsigned int a4,
        struct tagRGBQUAD *a5)
{
  unsigned int v5; // ecx
  _BYTE *v6; // eax
  unsigned int v7; // [esp+0h] [ebp-4h] BYREF

  v7 = a2;
  if ( ULongLongToULong(a1 * (unsigned __int64)a2, &v7) >= 0 )
  {
    v5 = v7;
    if ( v7 )
    {
      v6 = (_BYTE *)(a3 + 3);
      do
      {
        *v6 = -1;
        v6 += 4;
        --v5;
      }
      while ( v5 );
    }
  }
}
