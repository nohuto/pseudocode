/*
 * XREFs of sub_180331B54 @ 0x180331B54
 * Callers:
 *     sub_180331BF8 @ 0x180331BF8 (sub_180331BF8.c)
 *     sub_180331DDC @ 0x180331DDC (sub_180331DDC.c)
 * Callees:
 *     sub_180013100 @ 0x180013100 (sub_180013100.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180331B54(__int64 a1, HDC a2)
{
  double v3; // xmm0_8
  double v4; // xmm0_8
  int DPI; // eax
  tagTEXTMETRICW tm; // [rsp+20h] [rbp-58h] BYREF

  if ( GetTextMetricsW(a2, &tm) )
  {
    v3 = sub_180013100(*(_QWORD *)(a1 + 24));
    v4 = v3 * (double)tm.tmHeight;
  }
  else
  {
    DPI = DirectUI::Element::GetDPI(*(DirectUI::Element **)(a1 + 8));
    v4 = (double)MulDiv(9, DPI, 72) * 1.25;
  }
  return (unsigned int)(int)v4;
}
