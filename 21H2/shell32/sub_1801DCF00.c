/*
 * XREFs of sub_1801DCF00 @ 0x1801DCF00
 * Callers:
 *     sub_18014A800 @ 0x18014A800 (sub_18014A800.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     WindowsCreateString @ 0x1801162A7 (WindowsCreateString.c)
 *     sub_1801E06CC @ 0x1801E06CC (sub_1801E06CC.c)
 */

HSTRING *__fastcall sub_1801DCF00(HSTRING *a1, const WCHAR *a2, UINT32 a3)
{
  HRESULT v4; // eax
  HSTRING *result; // rax
  HSTRING string; // [rsp+20h] [rbp-18h] BYREF

  string = 0LL;
  v4 = WindowsCreateString(a2, a3, &string);
  if ( v4 < 0 )
    sub_1801E06CC((unsigned int)v4);
  result = a1;
  *a1 = string;
  return result;
}
