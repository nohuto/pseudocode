/*
 * XREFs of sub_18045A090 @ 0x18045A090
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045670C @ 0x18045670C (sub_18045670C.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_180459F28 @ 0x180459F28 (sub_180459F28.c)
 */

__int64 __fastcall sub_18045A090(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064C0A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  if ( a1 )
  {
    if ( (int)sub_180459F28((__int64)a1) >= 0 )
      sub_1804582B0((__int64)a1, v4, v5);
    sub_18045670C(a1);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064BE50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
