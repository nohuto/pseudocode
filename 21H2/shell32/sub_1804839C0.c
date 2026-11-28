/*
 * XREFs of sub_1804839C0 @ 0x1804839C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054D80 @ 0x180054D80 (sub_180054D80.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18047F9C0 @ 0x18047F9C0 (sub_18047F9C0.c)
 */

__int64 __fastcall sub_1804839C0(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AAD0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
  if ( a1 )
  {
    sub_18047F9C0((__int64)a1);
    sub_180054D80(a1);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BF60, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
  return 0LL;
}
