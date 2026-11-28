/*
 * XREFs of sub_1802652CC @ 0x1802652CC
 * Callers:
 *     sub_180265380 @ 0x180265380 (sub_180265380.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E4908 @ 0x1801E4908 (sub_1801E4908.c)
 */

__int64 __fastcall sub_1802652CC(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // r8
  _SYSTEMTIME SystemTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-28h] BYREF

  GetLocalTime(&SystemTime);
  if ( (qword_180705B40 & 0x10000000) != 0 )
    sub_180085790(v5, &stru_18064A1C0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  v9 = sub_1801E4908(a1, 0, (__int64)&SystemTime, v7, a3);
  if ( (qword_180705B40 & 0x10000000) != 0 )
    sub_180085790(v8, &stru_18064B7A0, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return v9;
}
