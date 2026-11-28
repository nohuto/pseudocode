/*
 * XREFs of sub_1803EF620 @ 0x1803EF620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803EF804 @ 0x1803EF804 (sub_1803EF804.c)
 */

__int64 __fastcall sub_1803EF620(__int64 a1, HDC a2, __int64 a3, int a4)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  _BYTE v10[16]; // [rsp+30h] [rbp-38h] BYREF

  v6 = a1;
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_180649C80, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  sub_1803EF804(v6 - 56, a2, a4);
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v7, &stru_18064A510, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
