/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MAEPAUHBITMAP__@@K@Z @ 0x698CCE00
 * Callers:
 *     <none>
 * Callees:
 *     ?IndexForSize@@YGKKH@Z @ 0x698CC779 (-IndexForSize@@YGKKH@Z.c)
 *     _LoadImageRes@0 @ 0x698CCBA9 (_LoadImageRes@0.c)
 */

HBITMAP __thiscall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, int cy)
{
  ICONINFO *v3; // edi
  HICON ImageW; // eax
  HICON v5; // esi

  v3 = (ICONINFO *)((char *)this + 20 * IndexForSize(cy) + (*((_DWORD *)this + 11) == 193 ? 188 : 288));
  if ( !v3->hbmColor )
  {
    if ( LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 22), 1u, cy, cy, 0);
      v5 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v3);
        DestroyIcon(v5);
      }
    }
  }
  return v3->hbmColor;
}
