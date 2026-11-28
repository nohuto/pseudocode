/*
 * XREFs of ?GetSize@CImageData@@UAGJPAUtagSIZE@@@Z @ 0x698A63E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHeight@Image@Gdiplus@@QAEIXZ @ 0x698A6427 (-GetHeight@Image@Gdiplus@@QAEIXZ.c)
 *     ?GetWidth@Image@Gdiplus@@QAEIXZ @ 0x698A6465 (-GetWidth@Image@Gdiplus@@QAEIXZ.c)
 */

int __stdcall CImageData::GetSize(CImageData *this, struct tagSIZE *a2)
{
  int v2; // edi
  Gdiplus::Image *v3; // ebx

  v2 = 0;
  if ( !*((_DWORD *)this + 12) || !*((_DWORD *)this + 16) )
    return -2147467259;
  v3 = (Gdiplus::Image *)*((_DWORD *)this + 17);
  if ( !v3 )
    v3 = (Gdiplus::Image *)*((_DWORD *)this + 16);
  a2->cx = Gdiplus::Image::GetWidth(v3);
  a2->cy = Gdiplus::Image::GetHeight(v3);
  return v2;
}
