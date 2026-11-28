/*
 * XREFs of sub_180261118 @ 0x180261118
 * Callers:
 *     sub_1802657E4 @ 0x1802657E4 (sub_1802657E4.c)
 *     sub_18034555C @ 0x18034555C (sub_18034555C.c)
 * Callees:
 *     sub_180044E20 @ 0x180044E20 (sub_180044E20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180261118(__int64 a1, unsigned __int8 *a2, __int64 a3)
{
  __int64 v3; // rax
  int v5; // [rsp+30h] [rbp-28h]
  size_t v6; // [rsp+38h] [rbp-20h]
  __int64 Src; // [rsp+40h] [rbp-18h] BYREF

  v3 = -1LL;
  Src = a3;
  do
    ++v3;
  while ( *(_WORD *)&a2[2 * v3] );
  LODWORD(v6) = 0;
  return sub_180044E20(a1, 1, a2, 2 * (int)v3 + 2, &Src, 8, v5, v6);
}
