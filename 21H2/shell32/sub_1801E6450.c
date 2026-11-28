/*
 * XREFs of sub_1801E6450 @ 0x1801E6450
 * Callers:
 *     sub_1801E528C @ 0x1801E528C (sub_1801E528C.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800E5BCC @ 0x1800E5BCC (sub_1800E5BCC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801E6450(__int64 a1, int a2, char *a3)
{
  __int64 result; // rax
  __int128 v6; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0LL;
  result = sub_1800E5BCC((_OWORD *)(a1 + 8), 257LL, &v6, 0x202u);
  if ( (int)result >= 0 )
  {
    if ( a2 )
      return sub_180093F10(
               a3,
               1024LL,
               (const char *)L"N00K%dK%dK%dUUUUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6));
    else
      return sub_180093F10(
               a3,
               1024LL,
               (const char *)L"N00K%dK%dK%dK%dK%dK%dUUZZNNU",
               (unsigned __int16)v6,
               WORD1(v6),
               WORD3(v6),
               WORD4(v6),
               WORD5(v6),
               WORD6(v6));
  }
  return result;
}
