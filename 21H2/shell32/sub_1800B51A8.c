/*
 * XREFs of sub_1800B51A8 @ 0x1800B51A8
 * Callers:
 *     sub_18000BBD4 @ 0x18000BBD4 (sub_18000BBD4.c)
 *     sub_18001081C @ 0x18001081C (sub_18001081C.c)
 *     sub_18002A470 @ 0x18002A470 (sub_18002A470.c)
 *     sub_1800B5290 @ 0x1800B5290 (sub_1800B5290.c)
 *     sub_18027416C @ 0x18027416C (sub_18027416C.c)
 *     sub_1802747C0 @ 0x1802747C0 (sub_1802747C0.c)
 *     sub_180276874 @ 0x180276874 (sub_180276874.c)
 *     ?getZName@UnDecorator@@CA?AVDName@@_N0@Z_0 @ 0x180277570 (-getZName@UnDecorator@@CA-AVDName@@_N0@Z_0.c)
 *     sub_1804A7580 @ 0x1804A7580 (sub_1804A7580.c)
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 *     sub_1804A98A4 @ 0x1804A98A4 (sub_1804A98A4.c)
 *     sub_180504344 @ 0x180504344 (sub_180504344.c)
 *     sub_1805079D0 @ 0x1805079D0 (sub_1805079D0.c)
 *     sub_18052ED30 @ 0x18052ED30 (sub_18052ED30.c)
 *     sub_18052F780 @ 0x18052F780 (sub_18052F780.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B51A8(HDC hDC, LONG *a2, void **a3, HBITMAP *a4)
{
  HDC DC; // rbx
  __int64 result; // rax
  BITMAPINFO pbmi; // [rsp+30h] [rbp-68h] BYREF

  pbmi.bmiHeader.biSize = 40;
  *a4 = 0LL;
  pbmi.bmiHeader.biWidth = *a2;
  pbmi.bmiHeader.biHeight = a2[1];
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  if ( hDC )
    DC = hDC;
  else
    DC = GetDC(0LL);
  if ( DC )
  {
    *a4 = CreateDIBSection(DC, &pbmi, 0, a3, 0LL, 0);
    if ( hDC != DC )
      ReleaseDC(0LL, DC);
  }
  result = 2147942414LL;
  if ( *a4 )
    return 0LL;
  return result;
}
