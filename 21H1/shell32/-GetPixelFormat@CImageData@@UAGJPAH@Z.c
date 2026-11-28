/*
 * XREFs of ?GetPixelFormat@CImageData@@UAGJPAH@Z @ 0x69AF64A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPixelFormat@Image@Gdiplus@@QAEHXZ @ 0x698A68D3 (-GetPixelFormat@Image@Gdiplus@@QAEHXZ.c)
 */

int __stdcall CImageData::GetPixelFormat(CImageData *this, int *a2)
{
  int v2; // esi
  Gdiplus::Image *v3; // ecx

  v2 = 0;
  if ( !*((_DWORD *)this + 12) )
    return -2147467259;
  v3 = (Gdiplus::Image *)*((_DWORD *)this + 16);
  if ( !v3 )
    return -2147467259;
  *a2 = Gdiplus::Image::GetPixelFormat(v3);
  return v2;
}
