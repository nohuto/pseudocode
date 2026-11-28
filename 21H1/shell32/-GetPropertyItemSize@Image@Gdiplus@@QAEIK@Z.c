/*
 * XREFs of ?GetPropertyItemSize@Image@Gdiplus@@QAEIK@Z @ 0x69AF64CF
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 *     ?_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z @ 0x69AF7095 (-_CopyImageProperties@CImageData@@AAEXPAVImage@Gdiplus@@0@Z.c)
 *     ?_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z @ 0x69AF72AB (-_GetProperty@CImageData@@AAEJKPAUtagVARIANT@@G@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall Gdiplus::Image::GetPropertyItemSize(Gdiplus::Image *this, unsigned int a2)
{
  int PropertyItemSize; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  PropertyItemSize = GdipGetPropertyItemSize(*((_DWORD *)this + 1), a2, &v5);
  if ( PropertyItemSize )
    *((_DWORD *)this + 2) = PropertyItemSize;
  return v5;
}
