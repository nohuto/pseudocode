/*
 * XREFs of ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x103CDCA4
 * Callers:
 *     _CreateBitmapFromIcon@20 @ 0x103CDD37 (_CreateBitmapFromIcon@20.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge Create32BitHBITMAP@<eax>(LONG *a1@<edx>, HDC a2, const struct tagSIZE *a3, void **a4, HBITMAP *a5)
{
  int v5; // esi
  HDC DC; // ebx
  BITMAPINFO pbmi; // [esp+Ch] [ebp-30h] BYREF

  v5 = 0;
  pbmi.bmiHeader.biSizeImage = 0;
  pbmi.bmiHeader.biXPelsPerMeter = 0;
  a3->cx = 0;
  pbmi.bmiHeader.biWidth = *a1;
  pbmi.bmiHeader.biHeight = a1[1];
  memset(&pbmi.bmiHeader.biYPelsPerMeter, 0, 16);
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  pbmi.bmiHeader.biBitCount = 32;
  pbmi.bmiHeader.biCompression = 0;
  DC = GetDC(0);
  if ( DC )
  {
    a3->cx = (LONG)CreateDIBSection(DC, &pbmi, 0, 0, 0, 0);
    ReleaseDC(0, DC);
  }
  if ( !a3->cx )
    return -2147024882;
  return v5;
}
