/*
 * XREFs of sub_180544174 @ 0x180544174
 * Callers:
 *     sub_18052DAC8 @ 0x18052DAC8 (sub_18052DAC8.c)
 *     sub_18052DFE4 @ 0x18052DFE4 (sub_18052DFE4.c)
 *     sub_1805441E8 @ 0x1805441E8 (sub_1805441E8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180544120 @ 0x180544120 (sub_180544120.c)
 */

signed int __fastcall sub_180544174(char *a1)
{
  signed int result; // eax
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  result = sub_180544120(Dst);
  if ( result >= 0 )
    return sub_180093F10(a1, 260LL, (const char *)L"%s\\%s", Dst, L"Microsoft\\User Account Pictures");
  return result;
}
