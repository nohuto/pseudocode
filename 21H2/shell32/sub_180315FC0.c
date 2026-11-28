/*
 * XREFs of sub_180315FC0 @ 0x180315FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180278B74 @ 0x180278B74 (sub_180278B74.c)
 */

__int64 __fastcall sub_180315FC0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BD30, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
  sub_180278B74(a1, a2);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v3, &stru_18064AD80, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
