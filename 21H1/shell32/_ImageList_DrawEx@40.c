/*
 * XREFs of _ImageList_DrawEx@40 @ 0x69CEE46E
 * Callers:
 *     ?SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z @ 0x69AA0EC8 (-SimulateDocIcon@@YGPAUHICON__@@PAUIImageList2@@PAU1@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

BOOL __stdcall ImageList_DrawEx(
        HIMAGELIST himl,
        int i,
        HDC hdcDst,
        int x,
        int y,
        int dx,
        int dy,
        COLORREF rgbBk,
        COLORREF rgbFg,
        UINT fStyle)
{
  int (__thiscall *v10)(_DWORD, HIMAGELIST, int, HDC, int, int, int, int, COLORREF, COLORREF, UINT); // esi

  v10 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HDC, int, int, int, int, COLORREF, COLORREF, UINT))dword_69D42D90;
  if ( dword_69D42D90 == -1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D42D90, "ImageList_DrawEx");
    v10 = (int (__thiscall *)(_DWORD, HIMAGELIST, int, HDC, int, int, int, int, COLORREF, COLORREF, UINT))dword_69D42D90;
  }
  if ( v10 )
    return v10(v10, himl, i, hdcDst, x, y, dx, dy, rgbBk, rgbFg, fStyle);
  else
    return 0;
}
