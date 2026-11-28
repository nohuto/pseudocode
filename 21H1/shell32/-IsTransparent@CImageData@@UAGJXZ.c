/*
 * XREFs of ?IsTransparent@CImageData@@UAGJXZ @ 0x698A6DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QAEIXZ @ 0x698A6F1A (-GetFlags@Image@Gdiplus@@QAEIXZ.c)
 */

int __stdcall CImageData::IsTransparent(CImageData *this)
{
  Gdiplus::Image *v1; // ecx

  if ( *((_DWORD *)this + 12) && (v1 = (Gdiplus::Image *)*((_DWORD *)this + 16)) != 0 )
    return (Gdiplus::Image::GetFlags(v1) & 2) == 0;
  else
    return -2147467259;
}
