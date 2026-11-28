/*
 * XREFs of sub_1803A8F20 @ 0x1803A8F20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013C5C @ 0x180013C5C (sub_180013C5C.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803992D8 @ 0x1803992D8 (sub_1803992D8.c)
 */

__int64 __fastcall sub_1803A8F20(LPVOID a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A080, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1803992D8((__int64)a1);
  sub_180013C5C(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064BAB0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
