/*
 * XREFs of sub_1802694BC @ 0x1802694BC
 * Callers:
 *     sub_1802711C0 @ 0x1802711C0 (sub_1802711C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805336F0 @ 0x1805336F0 (sub_1805336F0.c)
 */

__int64 __fastcall sub_1802694BC(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR v9[264]; // [rsp+250h] [rbp-228h] BYREF

  *(_QWORD *)(a1 + 72) = a2;
  LoadStringW(hInstance, 0x5B39u, Buffer, 260);
  LoadStringW(hInstance, 0x5B3Au, v9, 260);
  return sub_1805336F0(a1, 5LL, a4, Buffer, Buffer, v9, a3);
}
