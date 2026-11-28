/*
 * XREFs of sub_18055FE40 @ 0x18055FE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068590 @ 0x180068590 (sub_180068590.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055FAD0 @ 0x18055FAD0 (sub_18055FAD0.c)
 */

__int64 __fastcall sub_18055FE40(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064ACC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_18055FAD0((__int64)a1);
  sub_180068590(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B150, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
