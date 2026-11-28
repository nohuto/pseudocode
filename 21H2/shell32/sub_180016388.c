/*
 * XREFs of sub_180016388 @ 0x180016388
 * Callers:
 *     sub_1800161C0 @ 0x1800161C0 (sub_1800161C0.c)
 * Callees:
 *     sub_1800163E8 @ 0x1800163E8 (sub_1800163E8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180016388(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int128 v4; // [rsp+30h] [rbp-28h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v2 = *(unsigned int *)(a1 + 40);
  v5 = 0LL;
  v4 = 0LL;
  return sub_1800163E8(0LL, (unsigned int)((_DWORD)v2 != 1) + 38208, v2, &v4, a2);
}
