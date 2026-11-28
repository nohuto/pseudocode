/*
 * XREFs of sub_18058D164 @ 0x18058D164
 * Callers:
 *     sub_18058C0F8 @ 0x18058C0F8 (sub_18058C0F8.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18058D1DC @ 0x18058D1DC (sub_18058D1DC.c)
 */

__int64 __fastcall sub_18058D164(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  char v7[32]; // [rsp+30h] [rbp-38h] BYREF

  result = sub_180093F10(v7, 16LL, (const char *)L"%s%u", L"Item", a3);
  if ( (int)result >= 0 )
    return sub_18058D1DC(a1, v7, a2);
  return result;
}
