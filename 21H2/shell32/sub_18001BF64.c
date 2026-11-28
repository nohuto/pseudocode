/*
 * XREFs of sub_18001BF64 @ 0x18001BF64
 * Callers:
 *     sub_1800163E8 @ 0x1800163E8 (sub_1800163E8.c)
 *     SHELL32_203 @ 0x18023BAB0 (SHELL32_203.c)
 *     sub_1802D72CC @ 0x1802D72CC (sub_1802D72CC.c)
 *     sub_180339B50 @ 0x180339B50 (sub_180339B50.c)
 *     sub_18033A5E8 @ 0x18033A5E8 (sub_18033A5E8.c)
 *     sub_18033AB6C @ 0x18033AB6C (sub_18033AB6C.c)
 *     sub_18033B640 @ 0x18033B640 (sub_18033B640.c)
 *     sub_1803A83A4 @ 0x1803A83A4 (sub_1803A83A4.c)
 *     sub_1803A85A4 @ 0x1803A85A4 (sub_1803A85A4.c)
 *     sub_1803F6604 @ 0x1803F6604 (sub_1803F6604.c)
 *     sub_1803F9B04 @ 0x1803F9B04 (sub_1803F9B04.c)
 *     sub_1803F9EE8 @ 0x1803F9EE8 (sub_1803F9EE8.c)
 *     sub_18040C500 @ 0x18040C500 (sub_18040C500.c)
 *     sub_18040EE68 @ 0x18040EE68 (sub_18040EE68.c)
 *     sub_180411AC4 @ 0x180411AC4 (sub_180411AC4.c)
 *     sub_180430F64 @ 0x180430F64 (sub_180430F64.c)
 *     sub_180455068 @ 0x180455068 (sub_180455068.c)
 *     sub_1804887AC @ 0x1804887AC (sub_1804887AC.c)
 * Callees:
 *     sub_18001C044 @ 0x18001C044 (sub_18001C044.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

WCHAR *__fastcall sub_18001BF64(__int64 a1, WCHAR *a2, unsigned int a3)
{
  __int64 cchNumber; // rsi
  NUMBERFMTW Format; // [rsp+30h] [rbp-59h] BYREF
  WCHAR LCData[12]; // [rsp+58h] [rbp-31h] BYREF
  WCHAR Value[40]; // [rsp+70h] [rbp-19h] BYREF

  *(_QWORD *)&Format.NumDigits = 0LL;
  *(&Format.Grouping + 1) = 0;
  *(_QWORD *)&Format.NegativeOrder = 0LL;
  cchNumber = a3;
  Format.Grouping = sub_18001C044();
  Format.lpThousandSep = LCData;
  Format.lpDecimalSep = LCData;
  GetLocaleInfoW(0x400u, 0xFu, LCData, 5);
  sub_180093F10(Value, 40LL, L"%I64d", a1);
  if ( !GetNumberFormatW(0x400u, 0, Value, &Format, a2, cchNumber) )
    sub_180092E30(a2, cchNumber, Value);
  return a2;
}
