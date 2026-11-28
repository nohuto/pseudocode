/*
 * XREFs of ?GetResolution@CImageData@@UAGJPAK0@Z @ 0x69AF6540
 * Callers:
 *     <none>
 * Callees:
 *     ?GetFlags@Image@Gdiplus@@QAEIXZ @ 0x698A6F1A (-GetFlags@Image@Gdiplus@@QAEIXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     __ftol2 @ 0x699A8400 (__ftol2.c)
 *     ?GetHorizontalResolution@Image@Gdiplus@@QAEMXZ @ 0x69AF642D (-GetHorizontalResolution@Image@Gdiplus@@QAEMXZ.c)
 *     ?GetVerticalResolution@Image@Gdiplus@@QAEMXZ @ 0x69AF66CA (-GetVerticalResolution@Image@Gdiplus@@QAEMXZ.c)
 */

int __userpurge CImageData::GetResolution@<eax>(
        const struct _GUID *a1@<ebx>,
        CImageData *this,
        unsigned int *a3,
        unsigned int *a4)
{
  int v5; // ebx
  unsigned int v6; // eax
  unsigned int v7; // ecx
  HDC DC; // eax
  const struct _GUID *v10; // [esp+0h] [ebp-14h]
  __int16 hdc; // [esp+8h] [ebp-Ch]
  HDC hdca; // [esp+8h] [ebp-Ch]
  int VerticalResolution; // [esp+Ch] [ebp-8h]
  int HorizontalResolution; // [esp+10h] [ebp-4h]

  if ( !a3 && !a4 )
    return -2147024809;
  if ( !*((_DWORD *)this + 12) || (v5 = 0, !*((_DWORD *)this + 16)) )
    v5 = -2147467259;
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  if ( v5 >= 0 )
  {
    hdc = Gdiplus::Image::GetFlags(*((Gdiplus::Image **)this + 16));
    HorizontalResolution = (unsigned __int64)Gdiplus::Image::GetHorizontalResolution((Gdiplus::Image *)*((_DWORD *)this + 16));
    VerticalResolution = (unsigned __int64)Gdiplus::Image::GetVerticalResolution(*((Gdiplus::Image **)this + 16));
    if ( !IsEqualGUID(a1, v10)
      || (hdc & 0x1000) == 0
      || (v6 = HorizontalResolution, v7 = VerticalResolution, HorizontalResolution == VerticalResolution) )
    {
      DC = GetDC(0);
      hdca = DC;
      if ( DC )
      {
        HorizontalResolution = GetDeviceCaps(DC, 88);
        VerticalResolution = GetDeviceCaps(hdca, 90);
        ReleaseDC(0, hdca);
      }
      v7 = VerticalResolution;
      v6 = HorizontalResolution;
    }
    if ( a3 )
      *a3 = v6;
    if ( a4 )
      *a4 = v7;
    if ( a3 && !*a3 || a4 && !*a4 )
      return -2147467259;
  }
  return v5;
}
