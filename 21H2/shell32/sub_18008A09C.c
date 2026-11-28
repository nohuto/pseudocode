/*
 * XREFs of sub_18008A09C @ 0x18008A09C
 * Callers:
 *     sub_18000FCF4 @ 0x18000FCF4 (sub_18000FCF4.c)
 *     sub_180046018 @ 0x180046018 (sub_180046018.c)
 *     sub_1800899D0 @ 0x1800899D0 (sub_1800899D0.c)
 *     sub_18008F520 @ 0x18008F520 (sub_18008F520.c)
 *     sub_18029BCB0 @ 0x18029BCB0 (sub_18029BCB0.c)
 *     sub_18029E230 @ 0x18029E230 (sub_18029E230.c)
 * Callees:
 *     sub_18008AC28 @ 0x18008AC28 (sub_18008AC28.c)
 *     sub_180091210 @ 0x180091210 (sub_180091210.c)
 *     sub_1800914A0 @ 0x1800914A0 (sub_1800914A0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18008A09C(__int64 a1, _WORD *a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  if ( !a2 || !*a2 )
  {
    v7 = a1;
    return sub_18008AC28(a1, a3);
  }
  v7 = 0LL;
  v5 = sub_1800914A0(a1, a2);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 8);
    if ( (int)sub_180091210((int)v5 + 8, 0, (unsigned int)a2 + (unsigned __int16)*a2, (unsigned int)&v7, 0LL) >= 0 )
    {
      a1 = v7;
      return sub_18008AC28(a1, a3);
    }
  }
  return 2147549183LL;
}
