/*
 * XREFs of ?_GetSize@CDCompWindowThumbnail@@AAEJPBUtagSIZE@@PBUtagRECT@@PAU2@@Z @ 0x1022F290
 * Callers:
 *     ?WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z @ 0x1022ED70 (-WindowChanged@CDCompWindowThumbnail@@UAGJPAUHWND__@@PAUtagSIZE@@PAUtagRECT@@@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDCompWindowThumbnail::_GetSize(
        CDCompWindowThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  int v4; // ebx
  LONG cy; // eax

  v4 = 0;
  if ( a2 )
  {
    a4->cx = a2->cx;
    cy = a2->cy;
  }
  else
  {
    if ( !a3 )
      return DwmpQueryWindowThumbnailSourceSize(*((_DWORD *)this + 96), (*((_DWORD *)this + 99) >> 4) & 1, a4);
    cy = a3->bottom - a3->top;
    a4->cx = a3->right - a3->left;
  }
  a4->cy = cy;
  return v4;
}
