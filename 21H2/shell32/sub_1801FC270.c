/*
 * XREFs of sub_1801FC270 @ 0x1801FC270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800DA280 @ 0x1800DA280 (sub_1800DA280.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FC12C @ 0x1801FC12C (sub_1801FC12C.c)
 */

__int64 __fastcall sub_1801FC270(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064AA70, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1801FC12C((unsigned __int64)a1);
  sub_1800DA280(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064A6B0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
