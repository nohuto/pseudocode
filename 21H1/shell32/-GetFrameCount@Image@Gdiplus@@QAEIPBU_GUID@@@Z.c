/*
 * XREFs of ?GetFrameCount@Image@Gdiplus@@QAEIPBU_GUID@@@Z @ 0x698A67E5
 * Callers:
 *     ?Decode@CImageData@@UAGJKKK@Z @ 0x698A64B0 (-Decode@CImageData@@UAGJKKK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall Gdiplus::Image::GetFrameCount(Gdiplus::Image *this, const struct _GUID *a2)
{
  int FrameCount; // eax
  int v5; // [esp+4h] [ebp-8h] BYREF

  v5 = 0;
  FrameCount = GdipImageGetFrameCount(*((_DWORD *)this + 1), a2, &v5);
  if ( FrameCount )
    *((_DWORD *)this + 2) = FrameCount;
  return v5;
}
