/*
 * XREFs of sub_180265618 @ 0x180265618
 * Callers:
 *     sub_180265680 @ 0x180265680 (sub_180265680.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180265618(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-28h]
  size_t v6; // [rsp+38h] [rbp-20h]
  __int64 Src; // [rsp+40h] [rbp-18h] BYREF

  Src = a3;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  LODWORD(v6) = 8;
  return sub_180044E20(a1, 0, a2, 2 * (int)v3 + 2, &Src, 8, v5, v6);
}
