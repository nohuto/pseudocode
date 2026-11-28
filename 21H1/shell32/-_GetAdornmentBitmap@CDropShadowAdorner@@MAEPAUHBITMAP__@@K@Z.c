/*
 * XREFs of ?_GetAdornmentBitmap@CDropShadowAdorner@@MAEPAUHBITMAP__@@K@Z @ 0x698CCB30
 * Callers:
 *     <none>
 * Callees:
 *     _LoadImageRes@0 @ 0x698CCBA9 (_LoadImageRes@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HBITMAP __thiscall CDropShadowAdorner::_GetAdornmentBitmap(CDropShadowAdorner *this, int cy)
{
  HICON ImageW; // esi
  ICONINFO piconinfo; // [esp+Ch] [ebp-18h] BYREF

  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( LoadImageRes() )
  {
    ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 22), 1u, cy, cy, 0);
    if ( ImageW )
    {
      GetIconInfo(ImageW, &piconinfo);
      DestroyIcon(ImageW);
      DeleteObject(piconinfo.hbmMask);
    }
  }
  return piconinfo.hbmColor;
}
