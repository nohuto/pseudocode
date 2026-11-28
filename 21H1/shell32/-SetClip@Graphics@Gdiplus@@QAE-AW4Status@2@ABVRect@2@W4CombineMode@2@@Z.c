/*
 * XREFs of ?SetClip@Graphics@Gdiplus@@QAE?AW4Status@2@ABVRect@2@W4CombineMode@2@@Z @ 0x69C25C04
 * Callers:
 *     ?_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z @ 0x69C25C34 (-_DrawPie@@YGXPAVGraphics@Gdiplus@@PBUtagRECT@@IIMPBK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Gdiplus::Graphics::SetClip(_DWORD *this, _DWORD *a2, int a3)
{
  int result; // eax

  result = GdipSetClipRectI(*this, *a2, a2[1], a2[2], a2[3], 0);
  if ( !result )
    return 0;
  this[1] = result;
  return result;
}
