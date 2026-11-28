/*
 * XREFs of sub_180522B90 @ 0x180522B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1805223B0 @ 0x1805223B0 (sub_1805223B0.c)
 *     sub_180522844 @ 0x180522844 (sub_180522844.c)
 */

__int64 __fastcall sub_180522B90(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064C180, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_180522844(a1, a2);
  if ( a1 )
    sub_1805223B0(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AAA0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
