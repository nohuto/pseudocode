/*
 * XREFs of sub_18043DEA0 @ 0x18043DEA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA39C @ 0x1800AA39C (sub_1800AA39C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18043DEA0(__int64 a1, __int64 a2, BSTR *a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(hInstance, 0x8006u, Buffer, 260);
  return sub_1800AA39C(Buffer, a3);
}
