/*
 * XREFs of sub_180474F80 @ 0x180474F80
 * Callers:
 *     sub_1804753E0 @ 0x1804753E0 (sub_1804753E0.c)
 * Callees:
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_180475714 @ 0x180475714 (sub_180475714.c)
 */

// Hidden C++ exception states: #wind=2
HBITMAP __fastcall sub_180474F80(DirectUI::Element *a1)
{
  HBITMAP v2; // rdi
  int v3; // r15d
  HDC DC; // rax
  HDC v5; // r14
  HDC CompatibleDC; // rsi
  __int64 v7; // rbx
  HBITMAP v8; // rax
  HGDIOBJ v9; // r12
  __int64 v11; // [rsp+40h] [rbp-31h] BYREF
  void *ppvBits; // [rsp+48h] [rbp-29h] BYREF
  struct DirectUI::Value *v13; // [rsp+50h] [rbp-21h] BYREF
  RECT rc; // [rsp+58h] [rbp-19h] BYREF
  BITMAPINFO pbmi; // [rsp+68h] [rbp-9h] BYREF

  v2 = 0LL;
  v3 = -2147467259;
  DC = GetDC(0LL);
  v5 = DC;
  if ( DC )
  {
    CompatibleDC = CreateCompatibleDC(DC);
    if ( CompatibleDC )
    {
      v13 = 0LL;
      v7 = (__int64)*DirectUI::Element::GetExtent(a1, &v13);
      memset(&pbmi.bmiHeader.biXPelsPerMeter, 0, 20);
      pbmi.bmiHeader.biSize = 40;
      *(_QWORD *)&pbmi.bmiHeader.biWidth = v7;
      pbmi.bmiHeader.biPlanes = 1;
      pbmi.bmiHeader.biBitCount = GetDeviceCaps(CompatibleDC, 12);
      pbmi.bmiHeader.biCompression = 0;
      pbmi.bmiHeader.biSizeImage = 4 * v7 * HIDWORD(v7);
      ppvBits = 0LL;
      v8 = CreateDIBSection(CompatibleDC, &pbmi, 0, &ppvBits, 0LL, 0);
      v2 = v8;
      if ( v8 )
      {
        v9 = SelectObject(CompatibleDC, v8);
        if ( v9 )
        {
          v11 = 0LL;
          *(_QWORD *)&rc.left = 0LL;
          *(_QWORD *)&rc.right = v7;
          FillRect(CompatibleDC, &rc, (HBRUSH)6);
          v3 = sub_180475714((_DWORD)CompatibleDC, (unsigned int)&v11, (unsigned int)&rc, (_DWORD)a1, (__int64)a1);
          SelectObject(CompatibleDC, v9);
        }
      }
      DeleteDC(CompatibleDC);
      sub_18006A184(&v13);
    }
    ReleaseDC(0LL, v5);
    if ( v3 < 0 && v2 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
        sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 2), 0xAu, (__int64)&unk_18066D670);
      DeleteObject(v2);
      return 0LL;
    }
  }
  return v2;
}
