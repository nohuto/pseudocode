/*
 * XREFs of sub_180269594 @ 0x180269594
 * Callers:
 *     sub_1802712BC @ 0x1802712BC (sub_1802712BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805336F0 @ 0x1805336F0 (sub_1805336F0.c)
 */

__int64 __fastcall sub_180269594(__int64 a1, _OWORD *a2, UINT a3, UINT a4, unsigned int a5, __int64 a6)
{
  WCHAR Buffer[264]; // [rsp+40h] [rbp-448h] BYREF
  WCHAR v10[264]; // [rsp+250h] [rbp-238h] BYREF

  *(_OWORD *)(a1 + 72) = *a2;
  LoadStringW(hInstance, a3, Buffer, 260);
  LoadStringW(hInstance, a4, v10, 260);
  return sub_1805336F0(a1, a5, 0LL, Buffer, Buffer, v10, a6);
}
