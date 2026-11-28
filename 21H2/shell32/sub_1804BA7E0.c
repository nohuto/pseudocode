/*
 * XREFs of sub_1804BA7E0 @ 0x1804BA7E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804B9AF8 @ 0x1804B9AF8 (sub_1804B9AF8.c)
 *     sub_1804BA888 @ 0x1804BA888 (sub_1804BA888.c)
 */

__int64 __fastcall sub_1804BA7E0(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064B790, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  sub_1804BA888((LPCWSTR)a1 + 8);
  SetEvent((HANDLE)a1[1]);
  sub_1804B9AF8(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064BC20, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
