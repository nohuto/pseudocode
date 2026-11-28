/*
 * XREFs of sub_1803D1E84 @ 0x1803D1E84
 * Callers:
 *     sub_1803D2868 @ 0x1803D2868 (sub_1803D2868.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DF678 @ 0x1801DF678 (sub_1801DF678.c)
 *     sub_1803D2470 @ 0x1803D2470 (sub_1803D2470.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803D1E84(HANDLE h, __int64 a2, LONG *a3, int *a4, int *a5, HBITMAP *a6)
{
  HDC CompatibleDC; // rax
  HDC v9; // rdi
  unsigned int v10; // r12d
  HDC v11; // rax
  HDC v12; // rbx
  HGDIOBJ v13; // r14
  __int64 v14; // r9
  HBITMAP v15; // rax
  HBITMAP v16; // rsi
  HGDIOBJ v17; // r15
  int v18; // r9d
  int v19; // r8d
  int v20; // r9d
  int v21; // r11d
  void *ppvBits; // [rsp+88h] [rbp-78h] BYREF
  int v25; // [rsp+90h] [rbp-70h]
  int v26; // [rsp+94h] [rbp-6Ch]
  int v27; // [rsp+98h] [rbp-68h]
  int v28; // [rsp+9Ch] [rbp-64h]
  BITMAPINFO pbmi; // [rsp+A0h] [rbp-60h] BYREF
  char pv[4]; // [rsp+D0h] [rbp-30h] BYREF
  int wSrc; // [rsp+D4h] [rbp-2Ch]
  int hSrc; // [rsp+D8h] [rbp-28h]
  _UNKNOWN *retaddr; // [rsp+148h] [rbp+48h]

  CompatibleDC = CreateCompatibleDC(0LL);
  v9 = CompatibleDC;
  v10 = 0;
  if ( CompatibleDC )
  {
    v11 = CreateCompatibleDC(CompatibleDC);
    v12 = v11;
    if ( v11 )
    {
      v13 = SelectObject(v11, h);
      if ( GetObjectW(h, 32, pv) )
      {
        pbmi.bmiHeader.biSize = 44;
        memset(&pbmi.bmiHeader.biWidth, 0, 40);
        pbmi.bmiHeader.biWidth = *a3;
        pbmi.bmiHeader.biHeight = a3[1];
        *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
        v15 = CreateDIBSection(v9, &pbmi, 0, &ppvBits, 0LL, 0);
        v16 = v15;
        if ( v15 )
        {
          v17 = SelectObject(v9, v15);
          v18 = *a4;
          v25 = (*a3 - *a4) / 2;
          v19 = a4[1];
          v26 = (a3[1] - v19) / 2;
          v27 = v18 + v25;
          v28 = v19 + v26;
          sub_1803D2470(v9);
          v20 = wSrc;
          if ( *a5 < wSrc )
            v20 = *a5;
          v21 = hSrc;
          if ( a5[1] < hSrc )
            v21 = a5[1];
          GdiAlphaBlend(
            v9,
            (*a3 - v20) / 2,
            (a3[1] - v21) / 2,
            v20,
            v21,
            v12,
            0,
            0,
            wSrc,
            hSrc,
            (BLENDFUNCTION)33488896);
          *a6 = v16;
          SelectObject(v9, v17);
        }
        else
        {
          v10 = -2147024882;
          sub_1800D1940((int)retaddr, 397, (int)"Shell\\inc\\GDIHelpers.h", -2147024882);
        }
      }
      else
      {
        v10 = sub_1801DF678((int)retaddr, 385, (int)"Shell\\inc\\GDIHelpers.h", v14);
      }
      SelectObject(v12, v13);
      DeleteDC(v12);
    }
    else
    {
      v10 = -2147024882;
      sub_1800D1940((int)retaddr, 379, (int)"Shell\\inc\\GDIHelpers.h", -2147024882);
    }
    DeleteDC(v9);
  }
  else
  {
    v10 = -2147024882;
    sub_1800D1940((int)retaddr, 376, (int)"Shell\\inc\\GDIHelpers.h", -2147024882);
  }
  return v10;
}
