/*
 * XREFs of sub_180218FE0 @ 0x180218FE0
 * Callers:
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020D0D8 @ 0x18020D0D8 (sub_18020D0D8.c)
 *     sub_180224788 @ 0x180224788 (sub_180224788.c)
 */

__int64 __fastcall sub_180218FE0(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int16 v4; // ax
  int v5; // [rsp+20h] [rbp-18h] BYREF

  result = sub_180224788(a1, 515LL, 6157LL);
  if ( (_DWORD)result )
  {
    v5 = 6157;
    v4 = sub_18020D0D8();
    return sub_180005BB0(a2, v4, &v5, 4u);
  }
  return result;
}
