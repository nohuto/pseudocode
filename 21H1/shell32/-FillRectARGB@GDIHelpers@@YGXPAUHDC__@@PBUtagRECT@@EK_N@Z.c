/*
 * XREFs of ?FillRectARGB@GDIHelpers@@YGXPAUHDC__@@PBUtagRECT@@EK_N@Z @ 0x69BA4357
 * Callers:
 *     ?AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z @ 0x69BA3E9E (-AddBackgroundForIcon@GDIHelpers@@YGJPAUHBITMAP__@@ABKABUtagSIZE@@22PAPAU2@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __userpurge GDIHelpers::FillRectARGB(
        const RECT *a1@<edx>,
        HDC a2@<ecx>,
        GDIHelpers *this,
        HDC a4,
        const struct tagRECT *a5,
        unsigned __int8 a6,
        unsigned int a7,
        bool a8)
{
  BITMAPINFO bmi; // [esp+10h] [ebp-50h] BYREF
  tagRECT rcDst; // [esp+3Ch] [ebp-24h] BYREF
  _BYTE Bits[20]; // [esp+4Ch] [ebp-14h] BYREF

  bmi.bmiHeader.biSize = 40;
  bmi.bmiHeader.biBitCount = 32;
  bmi.bmiHeader.biWidth = 1;
  bmi.bmiHeader.biHeight = 1;
  bmi.bmiHeader.biPlanes = 1;
  memset(&bmi.bmiHeader.biCompression, 0, 28);
  memset(&rcDst, 0, sizeof(rcDst));
  CopyRect(&rcDst, a1);
  Bits[1] = BYTE1(a4);
  Bits[2] = (_BYTE)a4;
  Bits[3] = -1;
  Bits[0] = BYTE2(a4);
  StretchDIBits(
    a2,
    rcDst.left,
    rcDst.top,
    rcDst.right - rcDst.left,
    rcDst.bottom - rcDst.top,
    0,
    0,
    1,
    1,
    Bits,
    &bmi,
    0,
    0xCC0020u);
}
