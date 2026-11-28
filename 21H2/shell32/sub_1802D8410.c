/*
 * XREFs of sub_1802D8410 @ 0x1802D8410
 * Callers:
 *     sub_180049114 @ 0x180049114 (sub_180049114.c)
 * Callees:
 *     sub_180082228 @ 0x180082228 (sub_180082228.c)
 *     sub_1800828D8 @ 0x1800828D8 (sub_1800828D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802D8410(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax
  int v5; // eax
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h]
  __int128 v8; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v2 = a2 + 40;
  result = sub_1800828D8(a2 + 40, *(_DWORD *)(a2 + 24), 2u);
  if ( (_DWORD)result == -1 )
  {
    v7 = 0LL;
    v9 = 0LL;
    v5 = *(_DWORD *)(a2 + 24);
    v8 = 0LL;
    DWORD2(v7) = v5;
    v6 = 0LL;
    *(_QWORD *)&v7 = v2;
    LODWORD(v8) = 2;
    return sub_180082228((__int64)&v6);
  }
  return result;
}
